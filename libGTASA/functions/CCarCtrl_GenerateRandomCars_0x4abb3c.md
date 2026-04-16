# Function: `GenerateRandomCars`

> **Qualified Name:** `CCarCtrl::GenerateRandomCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abb3c` |
| **Signature** | `void GenerateRandomCars(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x4abb3c` .. `0x4abc93` |

## Function Metadata

**Comment:**

carctrl.cpp:637
DWARF DIE: 4e9009
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4abb3c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GenerateRandomCars(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DontCreateCivilians @ 0x325d30 | CGangWars
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GenerateOneRandomCar @ 0x4abc94 | CCarCtrl
 * CALLEE: DoTrainGenerationAndRemoval @ 0x322360 | CTrain
 * CALLEE: DoPlaneGenerationAndRemoval @ 0x319810 | CPlane
 * CALLEE: GenerateEmergencyServicesCar @ 0x4ada7c | CCarCtrl
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: CCarCtrl * | CCarCtrl
 */

/* carctrl.cpp:637
   DWARF DIE: 4e9009
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::GenerateRandomCars(void)

{
  UInt8 UVar1;
  bool bVar2;
  int iVar3;
  CCarCtrl *this;
  short sVar4;
  
                    /* Unresolved local var: Int16 Tries@[???] */
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if (CCutsceneMgr::ms_running) {
    CountDownToCarsAtStart = '\x02';
  }
  else {
    bVar2 = CGangWars::DontCreateCivilians();
    if ((CGame::currArea == AREA_MAIN_MAP) && (!bVar2)) {
      bVar2 = CGameLogic::LaRiotsActiveHere();
      if ((bVar2) && (480.0 < TimeNextMadDriverChaseCreated)) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar3 = rand();
        TimeNextMadDriverChaseCreated = (float)iVar3 * 4.656613e-10 * 240.0 + 240.0;
      }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
      TimeNextMadDriverChaseCreated = TimeNextMadDriverChaseCreated + CTimer::ms_fTimeStep / -50.0;
      if (NumRandomCars < 0x2d) {
        if (CountDownToCarsAtStart == '\0') {
          GenerateOneRandomCar();
          GenerateOneRandomCar();
        }
        else {
          UVar1 = CountDownToCarsAtStart + 0xff;
          bVar2 = CountDownToCarsAtStart == '\x01';
          CountDownToCarsAtStart = UVar1;
          if (bVar2) {
            sVar4 = 0;
            do {
              GenerateOneRandomCar();
              bVar2 = sVar4 < 99;
              sVar4 = sVar4 + 1;
            } while (bVar2);
            CTheCarGenerators::GenerateEvenIfPlayerIsCloseCounter = '\x14';
          }
        }
      }
      CTrain::DoTrainGenerationAndRemoval();
      CPlane::DoPlaneGenerationAndRemoval();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
      if (0xfff < (CTimer::m_snPreviousTimeInMilliseconds ^ CTimer::m_snTimeInMilliseconds)) {
        GenerateEmergencyServicesCar(this);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4abb54` | **CBRANCH** | `` | `(ram, 0x4abb74, 1), (ram, 0xca8925, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4abb64` | **COPY** | `(ram, 0xa7684c, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4abb68` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4abb70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x4abb70` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 13 | `0x4abb70` | **COPY** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4)` | Direct copy/assignment of a value |
| 14 | `0x4abb70` | **COPY** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 15 | `0x4abb70` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 16 | `0x4abb70` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 17 | `0x4abb70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x4abb70` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 19 | `0x4abb70` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 20 | `0x4abb70` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 21 | `0x4abb74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325d30, 8)` | Direct function call |
| 22 | `0x4abb74` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4abb74` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4abb74` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4abb74` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4abb74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4abb74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4abb74` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4abb74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4abb74` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4abb84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x4abb84` | **CBRANCH** | `` | `(ram, 0x4abb68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4abb88` | **CBRANCH** | `` | `(ram, 0x4abb68, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4abb88` | **BOOL_NEGATE** | `(unique, 0x10000064, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 35 | `0x4abb8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 36 | `0x4abb8c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4abb8c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4abb8c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4abb8c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4abb8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4abb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4abb8c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4abb8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4abb8c` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4abb9c` | **CBRANCH** | `` | `(ram, 0x4abbd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4abbac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43f00000, 4), (ram, 0xa76848, 4)` | Floating-point less-than |
| 47 | `0x4abbac` | **CBRANCH** | `` | `(ram, 0x4abbd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4abbb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 49 | `0x4abbb0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4abbb0` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4abbb0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4abbb0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4abbb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4abbb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4abbb0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4abbb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4abbb0` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4abbc4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 59 | `0x4abbc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 60 | `0x4abbcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 61 | `0x4abbcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x43700000, 4)` | Floating-point addition |
| 62 | `0x4abbd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0xa76848, 4), (ram, 0xa76848, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4abbd4` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4abbf0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 72 | `0x4abbf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 73 | `0x4abc04` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xa76820, 4), (const, 0x2d, 4)` | Signed integer less-than (<) |
| 74 | `0x4abc04` | **CBRANCH** | `` | `(ram, 0x4abc5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4abc04` | **COPY** | `(unique, 0x10000072, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 76 | `0x4abc14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7684c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x4abc14` | **CBRANCH** | `` | `(ram, 0x4abc54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4abc18` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(ram, 0xa7684c, 1), (const, 0xff, 1)` | Integer addition |
| 79 | `0x4abc24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa7684c, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 80 | `0x4abc24` | **CBRANCH** | `` | `(ram, 0x4abc5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4abc24` | **COPY** | `(unique, 0x10000073, 1)` | `(unique, 0x78c00, 1)` | Direct copy/assignment of a value |
| 82 | `0x4abc28` | **COPY** | `(register, 0x4098, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 83 | `0x4abc28` | **COPY** | `(unique, 0x1000006d, 2)` | `(register, 0x4098, 2)` | Direct copy/assignment of a value |
| 84 | `0x4abc2c` | **CALL** | `` | `(ram, 0x4abc94, 8)` | Direct function call |
| 85 | `0x4abc2c` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(unique, 0x1000006d, 2), (unique, 0x1000006f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4abc2c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4abc2c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(register, 0x5000, 4), (ram, 0xa76848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4abc2c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(unique, 0x10000073, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4abc2c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4abc2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4abc2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4abc2c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4abc2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4abc2c` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4abc2c` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4abc34` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4098, 2), (const, 0x1, 2)` | Integer addition |
| 105 | `0x4abc3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 2), (const, 0x63, 2)` | Signed integer less-than (<) |
| 106 | `0x4abc3c` | **CBRANCH** | `` | `(ram, 0x4abc2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4abc3c` | **COPY** | `(unique, 0x1000006f, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 108 | `0x4abc4c` | **COPY** | `(ram, 0xda6635, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 109 | `0x4abc50` | **BRANCH** | `` | `(ram, 0x4abc5c, 1)` | Unconditional jump to target address |
| 110 | `0x4abc54` | **CALL** | `` | `(ram, 0x4abc94, 8)` | Direct function call |
| 111 | `0x4abc54` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4abc54` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(register, 0x5000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4abc54` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4abc54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4abc54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4abc54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4abc54` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4abc54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4abc54` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4abc58` | **CALL** | `` | `(ram, 0x4abc94, 8)` | Direct function call |
| 121 | `0x4abc58` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4abc58` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4abc58` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4abc58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4abc58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4abc58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4abc58` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4abc58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4abc58` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4abc5c` | **CALL** | `` | `(ram, 0x322360, 8)` | Direct function call |
| 131 | `0x4abc5c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4abc5c` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xa76848, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xa76848, 4), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4abc5c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000073, 1), (ram, 0xa7684c, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4abc5c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4abc5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4abc5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4abc5c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4abc5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4abc5c` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4abc5c` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4abc60` | **CALL** | `` | `(ram, 0x319810, 8)` | Direct function call |
| 150 | `0x4abc60` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4abc60` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4abc60` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4abc60` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4abc60` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4abc60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4abc60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4abc60` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4abc60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4abc60` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4abc7c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc558, 4)` | Bitwise exclusive OR |
| 161 | `0x4abc80` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfff, 4), (unique, 0x3fe00, 4)` | Unsigned integer less-than (<) |
| 162 | `0x4abc84` | **CBRANCH** | `` | `(ram, 0x4abb68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4abc90` | **CALL** | `` | `(ram, 0x4ada7c, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x4abc90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x4abc90` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4abc90` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 167 | `0x4abc90` | **INDIRECT** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4abc90` | **COPY** | `(ram, 0xa76848, 4)` | `(ram, 0xa76848, 4)` | Direct copy/assignment of a value |
| 169 | `0x4abc90` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4abc90` | **COPY** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 171 | `0x4abc90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4abc90` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 173 | `0x4abc90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4abc90` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 175 | `0x4abc90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4abc90` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 177 | `0x4abc90` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4abc90` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 179 | `0x4abc90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4abc90` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 181 | `0x4abc90` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4abc90` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x78c00, 1) | ? | — | 853 | 999 | 146 |
| iVar3 | (register, 0x4000, 4) | ? | — | 96 | 111 | 15 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 214 | 215 | 1 |
| bVar2 | (unique, 0x31300, 1) | ? | — | 188 | 189 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 43 | 845 | 802 |
| bVar2 | (register, 0x4000, 1) | ? | — | 58 | 72 | 14 |
| sVar4 | (unique, 0x1000006d, 2) | ? | — | 856 | 995 | 139 |
| sVar4 | (unique, 0x1000006f, 2) | ? | — | 856 | 996 | 140 |
| sVar4 | (register, 0x4098, 2) | ? | — | 214 | 857 | 643 |
| this | (register, 0x4000, 8) | ? | — | 264 | 503 | 239 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x4098, 2) | 0x4abc2c | INT_ADD@0x4abc34, INT_SLESS@0x4abc3c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 384 | Edges: 383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4abb3c | — |
| block_1 | BlockNode | B1 | 0x4abb74 | — |
| block_2 | BlockNode | B2 | 0x4abb88 | — |
| block_3 | BlockNode | B3 | 0x4abb8c | — |
| block_4 | BlockNode | B4 | 0x4abba0 | — |
| block_5 | BlockNode | B5 | 0x4abbb0 | — |
| block_6 | BlockNode | B6 | 0x4abbd4 | — |
| block_7 | BlockNode | B7 | 0x4abc08 | — |
| block_8 | BlockNode | B8 | 0x4abc54 | — |
| block_9 | BlockNode | B9 | 0x4abc18 | — |
| block_10 | BlockNode | B10 | 0x4abc28 | — |
| block_11 | BlockNode | B11 | 0x4abc2c | — |
| block_12 | BlockNode | B12 | 0x4abc40 | — |
| block_13 | BlockNode | B13 | 0x4abc5c | — |
| block_14 | BlockNode | B14 | 0x4abc88 | — |
| block_15 | BlockNode | B15 | 0x4abb58 | — |
| block_16 | BlockNode | B16 | 0x4abb68 | — |
| stmt_0 | StmtNode | branch | 0x4abb54 | 0 |
| expr_1 | ExprNode | None (ram, 0x4abb74, 1), (ram, 0xca8925, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4abb64 | 1 |
| expr_3 | ExprNode | (ram, 0xa7684c, 1) (const, 0x2, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4abb68 | 2 |
| expr_5 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)... | — | — |
| stmt_6 | StmtNode | assignment | 0x4abb68 | 3 |
| expr_7 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4)... | — | — |
| stmt_8 | StmtNode | assignment | 0x4abb68 | 4 |
| expr_9 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)... | — | — |
| stmt_10 | StmtNode | assignment | 0x4abb68 | 5 |
| expr_11 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_12 | StmtNode | assignment | 0x4abb68 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_14 | StmtNode | assignment | 0x4abb68 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_16 | StmtNode | assignment | 0x4abb68 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_18 | StmtNode | assignment | 0x4abb68 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_20 | StmtNode | assignment | 0x4abb68 | 10 |
| expr_21 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)... | — | — |
| stmt_22 | StmtNode | return | 0x4abb70 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4abb70 | 12 |
| expr_25 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4abb70 | 13 |
| expr_27 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4abb70 | 14 |
| expr_29 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4abb70 | 15 |
| expr_31 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4abb70 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4abb70 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4abb70 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4abb70 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4abb70 | 20 |
| expr_41 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4abb74 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x325d30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4abb74 | 22 |
| expr_45 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4abb74 | 23 |
| expr_47 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4abb74 | 24 |
| expr_49 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x2b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4abb74 | 25 |
| expr_51 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x2b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4abb74 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4abb74 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4abb74 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x2b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4abb74 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4abb74 | 30 |
| expr_61 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x2b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4abb84 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4abb84 | 32 |
| expr_65 | ExprNode | None (ram, 0x4abb68, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4abb88 | 33 |
| expr_67 | ExprNode | None (ram, 0x4abb68, 1), (unique, 0x10000064, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4abb88 | 34 |
| expr_69 | ExprNode | (unique, 0x10000064, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4abb8c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4abb8c | 36 |
| expr_73 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4abb8c | 37 |
| expr_75 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4abb8c | 38 |
| expr_77 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4abb8c | 39 |
| expr_79 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4abb8c | 40 |
| expr_81 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4abb8c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4abb8c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4abb8c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4abb8c | 44 |
| expr_89 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4abb9c | 45 |
| expr_91 | ExprNode | None (ram, 0x4abbd4, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4abbac | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (const, 0x43f00000, 4), (ram, 0xa76848, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4abbac | 47 |
| expr_95 | ExprNode | None (ram, 0x4abbd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4abbb0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4abbb0 | 49 |
| expr_99 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4abbb0 | 50 |
| expr_101 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4abbb0 | 51 |
| expr_103 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4abbb0 | 52 |
| expr_105 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4abbb0 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4abbb0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4abbb0 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4abbb0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4abbb0 | 57 |
| expr_115 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x60, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4abbc4 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4abbc8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4abbcc | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43700000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4abbcc | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x43700000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4abbd4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0xa76848, 4), (ram, 0xa76848, 4), (register, 0x50... | — | — |
| stmt_126 | StmtNode | assignment | 0x4abbd4 | 63 |
| expr_127 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4abbd4 | 64 |
| expr_129 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4abbd4 | 65 |
| expr_131 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4abbd4 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4abbd4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4abbd4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4abbd4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4abbd4 | 70 |
| expr_141 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4abbf0 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4abbf4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4abc04 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (ram, 0xa76820, 4), (const, 0x2d, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4abc04 | 74 |
| expr_149 | ExprNode | None (ram, 0x4abc5c, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4abc04 | 75 |
| expr_151 | ExprNode | (unique, 0x10000072, 1) (ram, 0xa7684c, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4abc14 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7684c, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x4abc14 | 77 |
| expr_155 | ExprNode | None (ram, 0x4abc54, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4abc18 | 78 |
| expr_157 | ExprNode | (unique, 0x78c00, 1) (ram, 0xa7684c, 1), (const, 0xff, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4abc24 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (ram, 0xa7684c, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x4abc24 | 80 |
| expr_161 | ExprNode | None (ram, 0x4abc5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4abc24 | 81 |
| expr_163 | ExprNode | (unique, 0x10000073, 1) (unique, 0x78c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4abc28 | 82 |
| expr_165 | ExprNode | (register, 0x4098, 2) (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4abc28 | 83 |
| expr_167 | ExprNode | (unique, 0x1000006d, 2) (register, 0x4098, 2) | — | — |
| stmt_168 | StmtNode | call | 0x4abc2c | 84 |
| expr_169 | ExprNode | None (ram, 0x4abc94, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4abc2c | 85 |
| expr_171 | ExprNode | (register, 0x4098, 2) (unique, 0x1000006d, 2), (unique, 0x1000006f, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4abc2c | 86 |
| expr_173 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xc1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4abc2c | 87 |
| expr_175 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (ram, 0xa76820, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4abc2c | 88 |
| expr_177 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xc1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4abc2c | 89 |
| expr_179 | ExprNode | (ram, 0xa76848, 4) (register, 0x5000, 4), (ram, 0xa76848, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4abc2c | 90 |
| expr_181 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xc1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4abc2c | 91 |
| expr_183 | ExprNode | (ram, 0xa7684c, 1) (unique, 0x10000073, 1), (ram, 0xa7684c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4abc2c | 92 |
| expr_185 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xc1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4abc2c | 93 |
| expr_187 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4abc2c | 94 |
| expr_189 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4abc2c | 95 |
| expr_191 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4abc2c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4abc2c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4abc2c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xc1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4abc2c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4abc2c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4abc2c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4abc2c | 102 |
| expr_205 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xc1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4abc2c | 103 |
| expr_207 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4abc34 | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 2) (register, 0x4098, 2), (const, 0x1, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4abc3c | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 2), (const, 0x63, 2) | — | — |
| stmt_212 | StmtNode | branch | 0x4abc3c | 106 |
| expr_213 | ExprNode | None (ram, 0x4abc2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4abc3c | 107 |
| expr_215 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x22f00, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4abc4c | 108 |
| expr_217 | ExprNode | (ram, 0xda6635, 1) (const, 0x14, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x4abc50 | 109 |
| expr_219 | ExprNode | None (ram, 0x4abc5c, 1) | — | — |
| stmt_220 | StmtNode | call | 0x4abc54 | 110 |
| expr_221 | ExprNode | None (ram, 0x4abc94, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4abc54 | 111 |
| expr_223 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x10b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4abc54 | 112 |
| expr_225 | ExprNode | (ram, 0xa76848, 4) (register, 0x5000, 4), (const, 0x10b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4abc54 | 113 |
| expr_227 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x10b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4abc54 | 114 |
| expr_229 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x10b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4abc54 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x10b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4abc54 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4abc54 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x10b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4abc54 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4abc54 | 119 |
| expr_239 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x10b, 4) | — | — |
| stmt_240 | StmtNode | call | 0x4abc58 | 120 |
| expr_241 | ExprNode | None (ram, 0x4abc94, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4abc58 | 121 |
| expr_243 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x10d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4abc58 | 122 |
| expr_245 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0x10d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4abc58 | 123 |
| expr_247 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x10d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4abc58 | 124 |
| expr_249 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x10d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4abc58 | 125 |
| expr_251 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x10d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4abc58 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4abc58 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x10d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4abc58 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4abc58 | 129 |
| expr_259 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x10d, 4) | — | — |
| stmt_260 | StmtNode | call | 0x4abc5c | 130 |
| expr_261 | ExprNode | None (ram, 0x322360, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4abc5c | 131 |
| expr_263 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xe1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4abc5c | 132 |
| expr_265 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)... | — | — |
| stmt_266 | StmtNode | assignment | 0x4abc5c | 133 |
| expr_267 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xe1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4abc5c | 134 |
| expr_269 | ExprNode | (ram, 0xa76848, 4) (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xa768... | — | — |
| stmt_270 | StmtNode | assignment | 0x4abc5c | 135 |
| expr_271 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xe1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4abc5c | 136 |
| expr_273 | ExprNode | (ram, 0xa7684c, 1) (unique, 0x10000072, 1), (unique, 0x10000073, 1), (ram, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x4abc5c | 137 |
| expr_275 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xe1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4abc5c | 138 |
| expr_277 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_278 | StmtNode | assignment | 0x4abc5c | 139 |
| expr_279 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4abc5c | 140 |
| expr_281 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_282 | StmtNode | assignment | 0x4abc5c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4abc5c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_286 | StmtNode | assignment | 0x4abc5c | 143 |
| expr_287 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xe1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4abc5c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x4abc5c | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4abc5c | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x4abc5c | 147 |
| expr_295 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xe1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4abc5c | 148 |
| expr_297 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)... | — | — |
| stmt_298 | StmtNode | call | 0x4abc60 | 149 |
| expr_299 | ExprNode | None (ram, 0x319810, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4abc60 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xe3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4abc60 | 151 |
| expr_303 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xe3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4abc60 | 152 |
| expr_305 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0xe3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4abc60 | 153 |
| expr_307 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xe3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4abc60 | 154 |
| expr_309 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xe3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4abc60 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4abc60 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4abc60 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xe3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4abc60 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4abc60 | 159 |
| expr_319 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0xe3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4abc7c | 160 |
| expr_321 | ExprNode | (unique, 0x3fe00, 4) (ram, 0xcdc564, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4abc80 | 161 |
| expr_323 | ExprNode | (register, 0x105, 1) (const, 0xfff, 4), (unique, 0x3fe00, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4abc84 | 162 |
| expr_325 | ExprNode | None (ram, 0x4abb68, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | call | 0x4abc90 | 163 |
| expr_327 | ExprNode | None (ram, 0x4ada7c, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | return | 0x4abc90 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4abc90 | 165 |
| expr_331 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x108, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4abc90 | 166 |
| expr_333 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4abc90 | 167 |
| expr_335 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4), (const, 0x108, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4abc90 | 168 |
| expr_337 | ExprNode | (ram, 0xa76848, 4) (ram, 0xa76848, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4abc90 | 169 |
| expr_339 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x108, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4abc90 | 170 |
| expr_341 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4abc90 | 171 |
| expr_343 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x108, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4abc90 | 172 |
| expr_345 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4abc90 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x108, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4abc90 | 174 |
| expr_349 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4abc90 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4abc90 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4abc90 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x108, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4abc90 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4abc90 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x108, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4abc90 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4abc90 | 181 |
| expr_363 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x108, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4abc90 | 182 |
| expr_365 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4abb54 | if ((ram, 0xca8925, 1)) goto (ram, 0x4abb74, 1) |  | (ram, 0x4abb74, 1), (ram, 0xca8925, 1) | inferred |
| 1 | 0x4abb64 | (ram, 0xa7684c, 1) = copy((const, 0x2, 1)) | (ram, 0xa7684c, 1) | (const, 0x2, 1) | inferred |
| 2 | 0x4abb68 | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0... | inferred |
| 3 | 0x4abb68 | (ram, 0xa76848, 4) = phi((ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4), (ram, 0... | inferred |
| 4 | 0x4abb68 | (ram, 0xa7684c, 1) = phi((ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0... | inferred |
| 5 | 0x4abb68 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 6 | 0x4abb68 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 7 | 0x4abb68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 8 | 0x4abb68 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 9 | 0x4abb68 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 10 | 0x4abb68 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0... | inferred |
| 11 | 0x4abb70 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x4abb70 | (ram, 0xa76820, 4) = copy((ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4) | inferred |
| 13 | 0x4abb70 | (ram, 0xa76848, 4) = copy((ram, 0xa76848, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4) | inferred |
| 14 | 0x4abb70 | (ram, 0xa7684c, 1) = copy((ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1) | inferred |
| 15 | 0x4abb70 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 16 | 0x4abb70 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 17 | 0x4abb70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x4abb70 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 19 | 0x4abb70 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 20 | 0x4abb70 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 21 | 0x4abb74 | (register, 0x4000, 1) = (ram, 0x325d30, 8)() | (register, 0x4000, 1) | (ram, 0x325d30, 8) | inferred |
| 22 | 0x4abb74 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x2b, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x2b, 4) | inferred |
| 23 | 0x4abb74 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x2b, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x2b, 4) | inferred |
| 24 | 0x4abb74 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x2b, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x2b, 4) | inferred |
| 25 | 0x4abb74 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x2b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x2b, 4) | inferred |
| 26 | 0x4abb74 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2b, 4) | inferred |
| 27 | 0x4abb74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 28 | 0x4abb74 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2b, 4) | inferred |
| 29 | 0x4abb74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 30 | 0x4abb74 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x2b, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x2b, 4) | inferred |
| 31 | 0x4abb84 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 32 | 0x4abb84 | if ((unique, 0x31300, 1)) goto (ram, 0x4abb68, 1) |  | (ram, 0x4abb68, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x4abb88 | if ((unique, 0x10000064, 1)) goto (ram, 0x4abb68, 1) |  | (ram, 0x4abb68, 1), (unique, 0x10000064, 1) | inferred |
| 34 | 0x4abb88 | (unique, 0x10000064, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000064, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x4abb8c | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 36 | 0x4abb8c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x3a, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x3a, 4) | inferred |
| 37 | 0x4abb8c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x3a, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x3a, 4) | inferred |
| 38 | 0x4abb8c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x3a, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x3a, 4) | inferred |
| 39 | 0x4abb8c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3a, 4) | inferred |
| 40 | 0x4abb8c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a, 4) | inferred |
| 41 | 0x4abb8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 42 | 0x4abb8c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3a, 4) | inferred |
| 43 | 0x4abb8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 44 | 0x4abb8c | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x3a, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x3a, 4) | inferred |
| 45 | 0x4abb9c | if ((register, 0x4000, 1)) goto (ram, 0x4abbd4, 1) |  | (ram, 0x4abbd4, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x4abbac | (unique, 0x2b00, 1) = float_less((const, 0x43f00000, 4), (ram, 0xa76848, 4)) | (unique, 0x2b00, 1) | (const, 0x43f00000, 4), (ram, 0xa76848, 4) | inferred |
| 47 | 0x4abbac | if ((unique, 0x2b00, 1)) goto (ram, 0x4abbd4, 1) |  | (ram, 0x4abbd4, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x4abbb0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 49 | 0x4abbb0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x60, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x60, 4) | inferred |
| 50 | 0x4abbb0 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x60, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x60, 4) | inferred |
| 51 | 0x4abbb0 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x60, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x60, 4) | inferred |
| 52 | 0x4abbb0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x60, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x60, 4) | inferred |
| 53 | 0x4abbb0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x60, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x60, 4) | inferred |
| 54 | 0x4abbb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 55 | 0x4abbb0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x60, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x60, 4) | inferred |
| 56 | 0x4abbb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60, 4) | inferred |
| 57 | 0x4abbb0 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x60, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x60, 4) | inferred |
| 58 | 0x4abbc4 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 59 | 0x4abbc8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 60 | 0x4abbcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43700000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43700000, 4) | inferred |
| 61 | 0x4abbcc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x43700000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x43700000, 4) | inferred |
| 62 | 0x4abbd4 | (register, 0x5000, 4) = phi((ram, 0xa76848, 4), (ram, 0xa76848, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xa76848, 4), (ram, 0xa76848, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x4abbd4 | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4) | inferred |
| 64 | 0x4abbd4 | (ram, 0xa7684c, 1) = phi((ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1) | inferred |
| 65 | 0x4abbd4 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 66 | 0x4abbd4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 67 | 0x4abbd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x4abbd4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 69 | 0x4abbd4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 70 | 0x4abbd4 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1) | inferred |
| 71 | 0x4abbf0 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0xc2480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | inferred |
| 72 | 0x4abbf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x4abc04 | (unique, 0x2800, 1) = int_sless((ram, 0xa76820, 4), (const, 0x2d, 4)) | (unique, 0x2800, 1) | (ram, 0xa76820, 4), (const, 0x2d, 4) | inferred |
| 74 | 0x4abc04 | if ((unique, 0x2800, 1)) goto (ram, 0x4abc5c, 1) |  | (ram, 0x4abc5c, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x4abc04 | (unique, 0x10000072, 1) = copy((ram, 0xa7684c, 1)) | (unique, 0x10000072, 1) | (ram, 0xa7684c, 1) | inferred |
| 76 | 0x4abc14 | (unique, 0x31500, 1) = int_equal((ram, 0xa7684c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7684c, 1), (const, 0x0, 1) | inferred |
| 77 | 0x4abc14 | if ((unique, 0x31500, 1)) goto (ram, 0x4abc54, 1) |  | (ram, 0x4abc54, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x4abc18 | (unique, 0x78c00, 1) = (ram, 0xa7684c, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (ram, 0xa7684c, 1), (const, 0xff, 1) | exact |
| 79 | 0x4abc24 | (unique, 0x31300, 1) = int_equal((ram, 0xa7684c, 1), (const, 0x1, 1)) | (unique, 0x31300, 1) | (ram, 0xa7684c, 1), (const, 0x1, 1) | inferred |
| 80 | 0x4abc24 | if ((unique, 0x31300, 1)) goto (ram, 0x4abc5c, 1) |  | (ram, 0x4abc5c, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x4abc24 | (unique, 0x10000073, 1) = copy((unique, 0x78c00, 1)) | (unique, 0x10000073, 1) | (unique, 0x78c00, 1) | inferred |
| 82 | 0x4abc28 | (register, 0x4098, 2) = copy((const, 0x0, 2)) | (register, 0x4098, 2) | (const, 0x0, 2) | inferred |
| 83 | 0x4abc28 | (unique, 0x1000006d, 2) = copy((register, 0x4098, 2)) | (unique, 0x1000006d, 2) | (register, 0x4098, 2) | inferred |
| 84 | 0x4abc2c | (ram, 0x4abc94, 8)() |  | (ram, 0x4abc94, 8) | inferred |
| 85 | 0x4abc2c | (register, 0x4098, 2) = phi((unique, 0x1000006d, 2), (unique, 0x1000006f, 2)) | (register, 0x4098, 2) | (unique, 0x1000006d, 2), (unique, 0x1000006f, 2) | inferred |
| 86 | 0x4abc2c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xc1, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xc1, 4) | inferred |
| 87 | 0x4abc2c | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4) | inferred |
| 88 | 0x4abc2c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xc1, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xc1, 4) | inferred |
| 89 | 0x4abc2c | (ram, 0xa76848, 4) = phi((register, 0x5000, 4), (ram, 0xa76848, 4)) | (ram, 0xa76848, 4) | (register, 0x5000, 4), (ram, 0xa76848, 4) | inferred |
| 90 | 0x4abc2c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xc1, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xc1, 4) | inferred |
| 91 | 0x4abc2c | (ram, 0xa7684c, 1) = phi((unique, 0x10000073, 1), (ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (unique, 0x10000073, 1), (ram, 0xa7684c, 1) | inferred |
| 92 | 0x4abc2c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xc1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xc1, 4) | inferred |
| 93 | 0x4abc2c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 94 | 0x4abc2c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc1, 4) | inferred |
| 95 | 0x4abc2c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 96 | 0x4abc2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 97 | 0x4abc2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x4abc2c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xc1, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xc1, 4) | inferred |
| 99 | 0x4abc2c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 100 | 0x4abc2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc1, 4) | inferred |
| 101 | 0x4abc2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 102 | 0x4abc2c | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xc1, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xc1, 4) | inferred |
| 103 | 0x4abc2c | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1) | inferred |
| 104 | 0x4abc34 | (unique, 0x22f00, 2) = (register, 0x4098, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4098, 2), (const, 0x1, 2) | exact |
| 105 | 0x4abc3c | (unique, 0x2400, 1) = int_sless((register, 0x4098, 2), (const, 0x63, 2)) | (unique, 0x2400, 1) | (register, 0x4098, 2), (const, 0x63, 2) | inferred |
| 106 | 0x4abc3c | if ((unique, 0x2400, 1)) goto (ram, 0x4abc2c, 1) |  | (ram, 0x4abc2c, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x4abc3c | (unique, 0x1000006f, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x1000006f, 2) | (unique, 0x22f00, 2) | inferred |
| 108 | 0x4abc4c | (ram, 0xda6635, 1) = copy((const, 0x14, 1)) | (ram, 0xda6635, 1) | (const, 0x14, 1) | inferred |
| 109 | 0x4abc50 | branch((ram, 0x4abc5c, 1)) |  | (ram, 0x4abc5c, 1) | inferred |
| 110 | 0x4abc54 | (ram, 0x4abc94, 8)() |  | (ram, 0x4abc94, 8) | inferred |
| 111 | 0x4abc54 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x10b, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x10b, 4) | inferred |
| 112 | 0x4abc54 | (ram, 0xa76848, 4) = indirect((register, 0x5000, 4), (const, 0x10b, 4)) | (ram, 0xa76848, 4) | (register, 0x5000, 4), (const, 0x10b, 4) | inferred |
| 113 | 0x4abc54 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x10b, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x10b, 4) | inferred |
| 114 | 0x4abc54 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x10b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x10b, 4) | inferred |
| 115 | 0x4abc54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10b, 4) | inferred |
| 116 | 0x4abc54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 117 | 0x4abc54 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x10b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x10b, 4) | inferred |
| 118 | 0x4abc54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10b, 4) | inferred |
| 119 | 0x4abc54 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x10b, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x10b, 4) | inferred |
| 120 | 0x4abc58 | (ram, 0x4abc94, 8)() |  | (ram, 0x4abc94, 8) | inferred |
| 121 | 0x4abc58 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x10d, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x10d, 4) | inferred |
| 122 | 0x4abc58 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x10d, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x10d, 4) | inferred |
| 123 | 0x4abc58 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x10d, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x10d, 4) | inferred |
| 124 | 0x4abc58 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x10d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x10d, 4) | inferred |
| 125 | 0x4abc58 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10d, 4) | inferred |
| 126 | 0x4abc58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 127 | 0x4abc58 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x10d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x10d, 4) | inferred |
| 128 | 0x4abc58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10d, 4) | inferred |
| 129 | 0x4abc58 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x10d, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x10d, 4) | inferred |
| 130 | 0x4abc5c | (ram, 0x322360, 8)() |  | (ram, 0x322360, 8) | inferred |
| 131 | 0x4abc5c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xe1, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xe1, 4) | inferred |
| 132 | 0x4abc5c | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0... | inferred |
| 133 | 0x4abc5c | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xe1, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xe1, 4) | inferred |
| 134 | 0x4abc5c | (ram, 0xa76848, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xa76848, 4), (ram, 0xa76848, 4)) | (ram, 0xa76848, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xa76848, 4), (... | inferred |
| 135 | 0x4abc5c | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xe1, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xe1, 4) | inferred |
| 136 | 0x4abc5c | (ram, 0xa7684c, 1) = phi((unique, 0x10000072, 1), (unique, 0x10000073, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (unique, 0x10000072, 1), (unique, 0x10000073, 1), (ram, 0xa7684c, 1... | inferred |
| 137 | 0x4abc5c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xe1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xe1, 4) | inferred |
| 138 | 0x4abc5c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 139 | 0x4abc5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe1, 4) | inferred |
| 140 | 0x4abc5c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 141 | 0x4abc5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 142 | 0x4abc5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 143 | 0x4abc5c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xe1, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xe1, 4) | inferred |
| 144 | 0x4abc5c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 145 | 0x4abc5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 146 | 0x4abc5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 147 | 0x4abc5c | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xe1, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xe1, 4) | inferred |
| 148 | 0x4abc5c | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0... | inferred |
| 149 | 0x4abc60 | (ram, 0x319810, 8)() |  | (ram, 0x319810, 8) | inferred |
| 150 | 0x4abc60 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xe3, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xe3, 4) | inferred |
| 151 | 0x4abc60 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xe3, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xe3, 4) | inferred |
| 152 | 0x4abc60 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0xe3, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0xe3, 4) | inferred |
| 153 | 0x4abc60 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xe3, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xe3, 4) | inferred |
| 154 | 0x4abc60 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xe3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xe3, 4) | inferred |
| 155 | 0x4abc60 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe3, 4) | inferred |
| 156 | 0x4abc60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 157 | 0x4abc60 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xe3, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xe3, 4) | inferred |
| 158 | 0x4abc60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe3, 4) | inferred |
| 159 | 0x4abc60 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0xe3, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0xe3, 4) | inferred |
| 160 | 0x4abc7c | (unique, 0x3fe00, 4) = int_xor((ram, 0xcdc564, 4), (ram, 0xcdc558, 4)) | (unique, 0x3fe00, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc558, 4) | inferred |
| 161 | 0x4abc80 | (register, 0x105, 1) = int_less((const, 0xfff, 4), (unique, 0x3fe00, 4)) | (register, 0x105, 1) | (const, 0xfff, 4), (unique, 0x3fe00, 4) | inferred |
| 162 | 0x4abc84 | if ((register, 0x105, 1)) goto (ram, 0x4abb68, 1) |  | (ram, 0x4abb68, 1), (register, 0x105, 1) | inferred |
| 163 | 0x4abc90 | (ram, 0x4ada7c, 8)((register, 0x4000, 8)) |  | (ram, 0x4ada7c, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x4abc90 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x4abc90 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x108, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x108, 4) | inferred |
| 166 | 0x4abc90 | (ram, 0xa76820, 4) = copy((ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4) | inferred |
| 167 | 0x4abc90 | (ram, 0xa76848, 4) = indirect((ram, 0xa76848, 4), (const, 0x108, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4), (const, 0x108, 4) | inferred |
| 168 | 0x4abc90 | (ram, 0xa76848, 4) = copy((ram, 0xa76848, 4)) | (ram, 0xa76848, 4) | (ram, 0xa76848, 4) | inferred |
| 169 | 0x4abc90 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x108, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x108, 4) | inferred |
| 170 | 0x4abc90 | (ram, 0xa7684c, 1) = copy((ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1) | inferred |
| 171 | 0x4abc90 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x108, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x108, 4) | inferred |
| 172 | 0x4abc90 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 173 | 0x4abc90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x108, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x108, 4) | inferred |
| 174 | 0x4abc90 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 175 | 0x4abc90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 176 | 0x4abc90 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 177 | 0x4abc90 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x108, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x108, 4) | inferred |
| 178 | 0x4abc90 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 179 | 0x4abc90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x108, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x108, 4) | inferred |
| 180 | 0x4abc90 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 181 | 0x4abc90 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x108, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x108, 4) | inferred |
| 182 | 0x4abc90 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4abb3c\n0x4abb54"]
    BB1["Block 1\n0x4abb74\n0x4abb84"]
    BB2["Block 2\n0x4abb88\n0x4abb88"]
    BB3["Block 3\n0x4abb8c\n0x4abb9c"]
    BB4["Block 4\n0x4abba0\n0x4abbac"]
    BB5["Block 5\n0x4abbb0\n0x4abbd0"]
    BB6["Block 6\n0x4abbd4\n0x4abc04"]
    BB7["Block 7\n0x4abc08\n0x4abc14"]
    BB8["Block 8\n0x4abc54\n0x4abc58"]
    BB9["Block 9\n0x4abc18\n0x4abc24"]
    BB10["Block 10\n0x4abc28\n0x4abc28"]
    BB11["Block 11\n0x4abc2c\n0x4abc3c"]
    BB12["Block 12\n0x4abc40\n0x4abc50"]
    BB13["Block 13\n0x4abc5c\n0x4abc84"]
    BB14["Block 14\n0x4abc88\n0x4abc90"]
    BB15["Block 15\n0x4abb58\n0x4abb64"]
    BB16["Block 16\n0x4abb68\n0x4abb70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abb3c | 0x4abb54 | 0 | 2 |
| 1 | 0x4abb74 | 0x4abb84 | 1 | 2 |
| 2 | 0x4abb88 | 0x4abb88 | 1 | 2 |
| 3 | 0x4abb8c | 0x4abb9c | 1 | 2 |
| 4 | 0x4abba0 | 0x4abbac | 1 | 2 |
| 5 | 0x4abbb0 | 0x4abbd0 | 1 | 1 |
| 6 | 0x4abbd4 | 0x4abc04 | 3 | 2 |
| 7 | 0x4abc08 | 0x4abc14 | 1 | 2 |
| 8 | 0x4abc54 | 0x4abc58 | 1 | 1 |
| 9 | 0x4abc18 | 0x4abc24 | 1 | 2 |
| 10 | 0x4abc28 | 0x4abc28 | 1 | 1 |
| 11 | 0x4abc2c | 0x4abc3c | 2 | 2 |
| 12 | 0x4abc40 | 0x4abc50 | 1 | 1 |
| 13 | 0x4abc5c | 0x4abc84 | 4 | 2 |
| 14 | 0x4abc88 | 0x4abc90 | 1 | 0 |
| 15 | 0x4abb58 | 0x4abb64 | 1 | 1 |
| 16 | 0x4abb68 | 0x4abb70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4abb3c\n0x4abb57"]
    BB1["Block 1\n0x4abb58\n0x4abb67"]
    BB2["Block 2\n0x4abb68\n0x4abb73"]
    BB3["Block 3\n0x4abb74\n0x4abb87"]
    BB4["Block 4\n0x4abb88\n0x4abb8b"]
    BB5["Block 5\n0x4abb8c\n0x4abb9f"]
    BB6["Block 6\n0x4abba0\n0x4abbaf"]
    BB7["Block 7\n0x4abbb0\n0x4abbd3"]
    BB8["Block 8\n0x4abbd4\n0x4abc07"]
    BB9["Block 9\n0x4abc08\n0x4abc17"]
    BB10["Block 10\n0x4abc18\n0x4abc27"]
    BB11["Block 11\n0x4abc28\n0x4abc2b"]
    BB12["Block 12\n0x4abc2c\n0x4abc3f"]
    BB13["Block 13\n0x4abc40\n0x4abc53"]
    BB14["Block 14\n0x4abc54\n0x4abc5b"]
    BB15["Block 15\n0x4abc5c\n0x4abc87"]
    BB16["Block 16\n0x4abc88\n0x4abc93"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4abb3c | 0x4abb57 | 7 |
| 1 | 0x4abb58 | 0x4abb67 | 4 |
| 2 | 0x4abb68 | 0x4abb73 | 3 |
| 3 | 0x4abb74 | 0x4abb87 | 5 |
| 4 | 0x4abb88 | 0x4abb8b | 1 |
| 5 | 0x4abb8c | 0x4abb9f | 5 |
| 6 | 0x4abba0 | 0x4abbaf | 4 |
| 7 | 0x4abbb0 | 0x4abbd3 | 9 |
| 8 | 0x4abbd4 | 0x4abc07 | 13 |
| 9 | 0x4abc08 | 0x4abc17 | 4 |
| 10 | 0x4abc18 | 0x4abc27 | 4 |
| 11 | 0x4abc28 | 0x4abc2b | 1 |
| 12 | 0x4abc2c | 0x4abc3f | 5 |
| 13 | 0x4abc40 | 0x4abc53 | 5 |
| 14 | 0x4abc54 | 0x4abc5b | 2 |
| 15 | 0x4abc5c | 0x4abc87 | 11 |
| 16 | 0x4abc88 | 0x4abc93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 6 | 13 |
| 13 | 14 |
| 0 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325d30, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4abc94, 8) |
| call_arg | callee: (ram, 0x4abc94, 8) |
| call_arg | callee: (ram, 0x4abc94, 8) |
| call_arg | callee: (ram, 0x322360, 8) |
| call_arg | callee: (ram, 0x319810, 8) |
| call_arg | callee: (ram, 0x4ada7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateRandomCars["GenerateRandomCars"]
    GenerateRandomCars_caller["GenerateRandomCars"]
    GenerateRandomCars_caller --> GenerateRandomCars
    DontCreateCivilians_callee["DontCreateCivilians"]
    GenerateRandomCars -->|"call"| DontCreateCivilians_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    GenerateRandomCars -->|"call"| LaRiotsActiveHere_callee
    rand_callee["rand"]
    GenerateRandomCars -->|"call"| rand_callee
    GenerateOneRandomCar_callee["GenerateOneRandomCar"]
    GenerateRandomCars -->|"call"| GenerateOneRandomCar_callee
    GenerateOneRandomCar_callee["GenerateOneRandomCar"]
    GenerateRandomCars -->|"call"| GenerateOneRandomCar_callee
    GenerateOneRandomCar_callee["GenerateOneRandomCar"]
    GenerateRandomCars -->|"call"| GenerateOneRandomCar_callee
    DoTrainGenerationAndRemoval_callee["DoTrainGenerationAndRemoval"]
    GenerateRandomCars -->|"call"| DoTrainGenerationAndRemoval_callee
    DoPlaneGenerationAndRemoval_callee["DoPlaneGenerationAndRemoval"]
    GenerateRandomCars -->|"call"| DoPlaneGenerationAndRemoval_callee
    GenerateEmergencyServicesCar_callee["GenerateEmergencyServicesCar"]
    GenerateRandomCars -->|"call"| GenerateEmergencyServicesCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRandomCars` | `CCarCtrl` | `0x31be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DontCreateCivilians` | `CGangWars` | `0x325d30` | `0x4abb74` | No | Yes | DontCreateCivilians |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x4abb8c` | No | Yes | LaRiotsActiveHere |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4abbb0` | No | Yes | rand |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` | `0x4abc2c` | No | No |  |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` | `0x4abc54` | No | No |  |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` | `0x4abc58` | No | No |  |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x322360` | `0x4abc5c` | No | Yes | DoTrainGenerationAndRemoval |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x319810` | `0x4abc60` | No | Yes | DoPlaneGenerationAndRemoval |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` | `0x4abc90` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efd0` | — | — | DATA | No | Yes |
| `0x31be4c` | CCarCtrl::GenerateRandomCars | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871280` | — | — | INDIRECTION | No | Yes |
| `0x8b23b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::GenerateRandomCars | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```


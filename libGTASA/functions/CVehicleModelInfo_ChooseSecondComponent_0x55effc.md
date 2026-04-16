# Function: `ChooseSecondComponent`

> **Qualified Name:** `CVehicleModelInfo::ChooseSecondComponent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55effc` |
| **Signature** | `int32 ChooseSecondComponent(CVehicleModelInfo * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x55effc` .. `0x55f163` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1781
DWARF DIE: 819b99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ChooseSecondComponent(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55effc
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: int32 ChooseSecondComponent(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChooseComponent @ 0x55fea4 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetListOfComponentsNotUsedByRules @ 0x55fce0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:1781
   DWARF DIE: 819b99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ChooseSecondComponent(CVehicleModelInfo * this) */

int32 __thiscall CVehicleModelInfo::ChooseSecondComponent(CVehicleModelInfo *this)

{
  uint rule;
  int32 iVar1;
  uint uVar2;
  int32 aiStack_48 [6];
  
                    /* Unresolved local var: int32[6] compArray@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 number@[???] */
  iVar1 = (int32)ms_compsToUse[1];
  if (ms_compsToUse[1] == -2) {
    uVar2 = this->m_compRules;
    rule = uVar2 >> 0x1c;
                    /* Begin: inline bool IsValidCompRule(int32 rule) */
    if ((rule == 0) ||
       ((((rule == 2 && (CWeather::OldWeatherType != 8)) && (CWeather::OldWeatherType != 0x10)) &&
        ((CWeather::NewWeatherType != 0x10 && (CWeather::NewWeatherType != 8)))))) {
      uVar2 = uVar2 >> 0xc & 0xf;
                    /* Begin: inline bool IsValidCompRule(int32 rule) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      if ((uVar2 != 0) &&
         ((((uVar2 != 2 || (CWeather::OldWeatherType == 8)) ||
           ((CWeather::OldWeatherType == 0x10 ||
            ((CWeather::NewWeatherType == 0x10 || (CWeather::NewWeatherType == 8)))))) &&
          (uVar2 = rand(), (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3.0) < 2)))) {
        iVar1 = GetListOfComponentsNotUsedByRules
                          (this->m_compRules,(int)this->m_pStructure->m_numXtraAtomics,aiStack_48);
        if (iVar1 != 0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar2 = rand();
          return aiStack_48[(int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)iVar1)];
        }
      }
      iVar1 = -1;
    }
    else {
      iVar1 = ::ChooseComponent(rule,uVar2 >> 0x10 & 0xfff);
    }
  }
  else {
    ms_compsToUse[1] = -2;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f01c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0x95fba1, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55f020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95fba1, 1), (const, 0xfe, 1)` | Integer equality comparison (==) |
| 2 | `0x55f024` | **CBRANCH** | `` | `(ram, 0x55f084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x55f028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x55f028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55f02c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x55f030` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x55f030` | **CBRANCH** | `` | `(ram, 0x55f090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55f034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x55f038` | **CBRANCH** | `` | `(ram, 0x55f074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55f048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 11 | `0x55f04c` | **CBRANCH** | `` | `(ram, 0x55f074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55f050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 13 | `0x55f054` | **CBRANCH** | `` | `(ram, 0x55f074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55f064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 15 | `0x55f068` | **CBRANCH** | `` | `(ram, 0x55f074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55f06c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 17 | `0x55f070` | **CBRANCH** | `` | `(ram, 0x55f090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x55f074` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x55f074` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xfff, 4)` | Bitwise AND |
| 20 | `0x55f078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x55fea4, 8), (unique, 0x50c00, 4), (unique, 0x81f00, 4)` | Direct function call |
| 21 | `0x55f078` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x55f078` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55f078` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x55f080` | **BRANCH** | `` | `(ram, 0x55f14c, 1)` | Unconditional jump to target address |
| 25 | `0x55f088` | **COPY** | `(ram, 0x95fba1, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| 26 | `0x55f08c` | **BRANCH** | `` | `(ram, 0x55f14c, 1)` | Unconditional jump to target address |
| 27 | `0x55f090` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x55f090` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 29 | `0x55f094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x55f094` | **CBRANCH** | `` | `(ram, 0x55f148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x55f098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 32 | `0x55f09c` | **CBRANCH** | `` | `(ram, 0x55f0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x55f0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 34 | `0x55f0b0` | **CBRANCH** | `` | `(ram, 0x55f0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x55f0b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 36 | `0x55f0b8` | **CBRANCH** | `` | `(ram, 0x55f0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x55f0c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 38 | `0x55f0cc` | **CBRANCH** | `` | `(ram, 0x55f0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x55f0d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 40 | `0x55f0d4` | **CBRANCH** | `` | `(ram, 0x55f148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x55f0d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 42 | `0x55f0d8` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x55f0d8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x55f0d8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x55f0e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 46 | `0x55f0e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 47 | `0x55f0f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 48 | `0x55f0f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 49 | `0x55f0f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x55f100` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 51 | `0x55f100` | **CBRANCH** | `` | `(ram, 0x55f148, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x55f104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x55f104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55f108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x55f108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x55f10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55f114` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x55f114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55f118` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x55fce0, 8), (unique, 0x48f00, 4), (register, 0x4008, 4), (uni...` | Direct function call |
| 60 | `0x55f118` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x55f118` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x55f118` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x55f118` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x55f120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x55f120` | **CBRANCH** | `` | `(ram, 0x55f148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x55f124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 67 | `0x55f124` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55f124` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x55f124` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x55f128` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 71 | `0x55f12c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 72 | `0x55f130` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 73 | `0x55f134` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 74 | `0x55f138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x55f13c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x55f140` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x55f140` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x55f140` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x55f140` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x55f148` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x55f148` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x55f148` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x55f148` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x55f14c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x55f14c` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x55f14c` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x55f14c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x55f158` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 89 | `0x55f158` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 90 | `0x55f160` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x55f160` | **COPY** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1)` | Direct copy/assignment of a value |
| 92 | `0x55f160` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 93 | `0x55f160` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 94 | `0x55f160` | **COPY** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1)` | Direct copy/assignment of a value |
| 95 | `0x55f160` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 96 | `0x55f160` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 97 | `0x55f160` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 42 | 157 | 115 |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 162 | 171 | 9 |
| uVar2 | (register, 0x4000, 4) | ? | — | 236 | 244 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 310 | 311 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 126 | 758 | 632 |
| iVar1 | (register, 0x4000, 4) | ? | — | 305 | 323 | 18 |
| iVar1 | (register, 0x4040, 4) | ? | — | 146 | 758 | 612 |
| iVar1 | (register, 0x4040, 4) | ? | — | 756 | 758 | 2 |
| iVar1 | (register, 0x4040, 4) | ? | — | 757 | 758 | 1 |
| this | (register, 0x4000, 8) | ? | — | 842 | 844 | 2 |
| rule | (unique, 0x50c00, 4) | ? | — | 44 | 126 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x55f14c | COPY@0x55f158 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55effc | — |
| block_1 | BlockNode | B1 | 0x55f084 | — |
| block_2 | BlockNode | B2 | 0x55f028 | — |
| block_3 | BlockNode | B3 | 0x55f034 | — |
| block_4 | BlockNode | B4 | 0x55f03c | — |
| block_5 | BlockNode | B5 | 0x55f050 | — |
| block_6 | BlockNode | B6 | 0x55f058 | — |
| block_7 | BlockNode | B7 | 0x55f06c | — |
| block_8 | BlockNode | B8 | 0x55f090 | — |
| block_9 | BlockNode | B9 | 0x55f098 | — |
| block_10 | BlockNode | B10 | 0x55f0a0 | — |
| block_11 | BlockNode | B11 | 0x55f0b4 | — |
| block_12 | BlockNode | B12 | 0x55f0bc | — |
| block_13 | BlockNode | B13 | 0x55f0d0 | — |
| block_14 | BlockNode | B14 | 0x55f0d8 | — |
| block_15 | BlockNode | B15 | 0x55f104 | — |
| block_16 | BlockNode | B16 | 0x55f124 | — |
| block_17 | BlockNode | B17 | 0x55f148 | — |
| block_18 | BlockNode | B18 | 0x55f074 | — |
| block_19 | BlockNode | B19 | 0x55f14c | — |
| stmt_0 | StmtNode | assignment | 0x55f01c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (ram, 0x95fba1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f020 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x95fba1, 1), (const, 0xfe, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x55f024 | 2 |
| expr_5 | ExprNode | None (ram, 0x55f084, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x55f028 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55f028 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f02c | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55f030 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x55f030 | 7 |
| expr_15 | ExprNode | None (ram, 0x55f090, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f034 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x55f038 | 9 |
| expr_19 | ExprNode | None (ram, 0x55f074, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55f048 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x8, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x55f04c | 11 |
| expr_23 | ExprNode | None (ram, 0x55f074, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55f050 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x10, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x55f054 | 13 |
| expr_27 | ExprNode | None (ram, 0x55f074, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x55f064 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x10, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x55f068 | 15 |
| expr_31 | ExprNode | None (ram, 0x55f074, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x55f06c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x8, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x55f070 | 17 |
| expr_35 | ExprNode | None (ram, 0x55f090, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x55f074 | 18 |
| expr_37 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f074 | 19 |
| expr_39 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xfff, 4) | — | — |
| stmt_40 | StmtNode | call | 0x55f078 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x55fea4, 8), (unique, 0x50c00, 4), (unique, 0x81... | — | — |
| stmt_42 | StmtNode | assignment | 0x55f078 | 21 |
| expr_43 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1), (const, 0x7e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55f078 | 22 |
| expr_45 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x7e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55f078 | 23 |
| expr_47 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x7e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x55f080 | 24 |
| expr_49 | ExprNode | None (ram, 0x55f14c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x55f088 | 25 |
| expr_51 | ExprNode | (ram, 0x95fba1, 1) (const, 0xfe, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x55f08c | 26 |
| expr_53 | ExprNode | None (ram, 0x55f14c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x55f090 | 27 |
| expr_55 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x55f090 | 28 |
| expr_57 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55f094 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x55f094 | 30 |
| expr_61 | ExprNode | None (ram, 0x55f148, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x55f098 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x55f09c | 32 |
| expr_65 | ExprNode | None (ram, 0x55f0d8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x55f0ac | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x8, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x55f0b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x55f0d8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x55f0b4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x10, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x55f0b8 | 36 |
| expr_73 | ExprNode | None (ram, 0x55f0d8, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x55f0c8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x10, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x55f0cc | 38 |
| expr_77 | ExprNode | None (ram, 0x55f0d8, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x55f0d0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x8, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x55f0d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x55f148, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x55f0d8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55f0d8 | 42 |
| expr_85 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1), (const, 0xec, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55f0d8 | 43 |
| expr_87 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0xec, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x55f0d8 | 44 |
| expr_89 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0xec, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55f0e4 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55f0e8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55f0f0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55f0f4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55f0f8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55f100 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x55f100 | 51 |
| expr_103 | ExprNode | None (ram, 0x55f148, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | load | 0x55f104 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55f104 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_108 | StmtNode | load | 0x55f108 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55f108 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55f10c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x55f114 | 57 |
| expr_115 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55f114 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_118 | StmtNode | call | 0x55f118 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x55fce0, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x55f118 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x55f118 | 61 |
| expr_123 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1), (const, 0x131, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55f118 | 62 |
| expr_125 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x131, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x55f118 | 63 |
| expr_127 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x131, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55f120 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x55f120 | 65 |
| expr_131 | ExprNode | None (ram, 0x55f148, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x55f124 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55f124 | 67 |
| expr_135 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1), (const, 0x136, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55f124 | 68 |
| expr_137 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x136, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x55f124 | 69 |
| expr_139 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x136, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55f128 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55f12c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55f130 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55f134 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55f138 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x55f13c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55f140 | 76 |
| expr_153 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | load | 0x55f140 | 77 |
| expr_155 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55f140 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55f140 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_160 | StmtNode | assignment | 0x55f148 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x55f148 | 81 |
| expr_163 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1)... | — | — |
| stmt_164 | StmtNode | assignment | 0x55f148 | 82 |
| expr_165 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)... | — | — |
| stmt_166 | StmtNode | assignment | 0x55f148 | 83 |
| expr_167 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)... | — | — |
| stmt_168 | StmtNode | assignment | 0x55f14c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x55f14c | 85 |
| expr_171 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x55f14c | 86 |
| expr_173 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x55f14c | 87 |
| expr_175 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x55f158 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55f158 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_180 | StmtNode | return | 0x55f160 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x55f160 | 91 |
| expr_183 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x55f160 | 92 |
| expr_185 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x55f160 | 93 |
| expr_187 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x55f160 | 94 |
| expr_189 | ExprNode | (ram, 0x95fba1, 1) (ram, 0x95fba1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x55f160 | 95 |
| expr_191 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x55f160 | 96 |
| expr_193 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_194 | StmtNode | return | 0x55f160 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f01c | (register, 0x4040, 4) = int_sext((ram, 0x95fba1, 1)) | (register, 0x4040, 4) | (ram, 0x95fba1, 1) | inferred |
| 1 | 0x55f020 | (register, 0x108, 1) = int_equal((ram, 0x95fba1, 1), (const, 0xfe, 1)) | (register, 0x108, 1) | (ram, 0x95fba1, 1), (const, 0xfe, 1) | inferred |
| 2 | 0x55f024 | if ((register, 0x108, 1)) goto (ram, 0x55f084, 1) |  | (ram, 0x55f084, 1), (register, 0x108, 1) | inferred |
| 3 | 0x55f028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x55f028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 5 | 0x55f02c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x1c, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x55f030 | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x55f030 | if ((unique, 0x31500, 1)) goto (ram, 0x55f090, 1) |  | (ram, 0x55f090, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x55f034 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x55f038 | if ((register, 0x108, 1)) goto (ram, 0x55f074, 1) |  | (ram, 0x55f074, 1), (register, 0x108, 1) | inferred |
| 10 | 0x55f048 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x8, 2) | inferred |
| 11 | 0x55f04c | if ((register, 0x108, 1)) goto (ram, 0x55f074, 1) |  | (ram, 0x55f074, 1), (register, 0x108, 1) | inferred |
| 12 | 0x55f050 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x10, 2) | inferred |
| 13 | 0x55f054 | if ((register, 0x108, 1)) goto (ram, 0x55f074, 1) |  | (ram, 0x55f074, 1), (register, 0x108, 1) | inferred |
| 14 | 0x55f064 | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x10, 2) | inferred |
| 15 | 0x55f068 | if ((register, 0x108, 1)) goto (ram, 0x55f074, 1) |  | (ram, 0x55f074, 1), (register, 0x108, 1) | inferred |
| 16 | 0x55f06c | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x8, 2) | inferred |
| 17 | 0x55f070 | if ((register, 0x108, 1)) goto (ram, 0x55f090, 1) |  | (ram, 0x55f090, 1), (register, 0x108, 1) | inferred |
| 18 | 0x55f074 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 19 | 0x55f074 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xfff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xfff, 4) | inferred |
| 20 | 0x55f078 | (register, 0x4000, 4) = (ram, 0x55fea4, 8)((unique, 0x50c00, 4), (unique, 0x81f00, 4)) | (register, 0x4000, 4) | (ram, 0x55fea4, 8), (unique, 0x50c00, 4), (unique, 0x81f00, 4) | inferred |
| 21 | 0x55f078 | (ram, 0x95fba1, 1) = indirect((ram, 0x95fba1, 1), (const, 0x7e, 4)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1), (const, 0x7e, 4) | inferred |
| 22 | 0x55f078 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x7e, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x7e, 4) | inferred |
| 23 | 0x55f078 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x7e, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x7e, 4) | inferred |
| 24 | 0x55f080 | branch((ram, 0x55f14c, 1)) |  | (ram, 0x55f14c, 1) | inferred |
| 25 | 0x55f088 | (ram, 0x95fba1, 1) = copy((const, 0xfe, 1)) | (ram, 0x95fba1, 1) | (const, 0xfe, 1) | inferred |
| 26 | 0x55f08c | branch((ram, 0x55f14c, 1)) |  | (ram, 0x55f14c, 1) | inferred |
| 27 | 0x55f090 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 28 | 0x55f090 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 29 | 0x55f094 | (unique, 0x31500, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x55f094 | if ((unique, 0x31500, 1)) goto (ram, 0x55f148, 1) |  | (ram, 0x55f148, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x55f098 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x55f09c | if ((register, 0x108, 1)) goto (ram, 0x55f0d8, 1) |  | (ram, 0x55f0d8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x55f0ac | (register, 0x108, 1) = int_equal((ram, 0xe216f0, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x8, 2) | inferred |
| 34 | 0x55f0b0 | if ((register, 0x108, 1)) goto (ram, 0x55f0d8, 1) |  | (ram, 0x55f0d8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x55f0b4 | (register, 0x108, 1) = int_equal((ram, 0xe216f0, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x10, 2) | inferred |
| 36 | 0x55f0b8 | if ((register, 0x108, 1)) goto (ram, 0x55f0d8, 1) |  | (ram, 0x55f0d8, 1), (register, 0x108, 1) | inferred |
| 37 | 0x55f0c8 | (register, 0x108, 1) = int_equal((ram, 0xe216f2, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x10, 2) | inferred |
| 38 | 0x55f0cc | if ((register, 0x108, 1)) goto (ram, 0x55f0d8, 1) |  | (ram, 0x55f0d8, 1), (register, 0x108, 1) | inferred |
| 39 | 0x55f0d0 | (register, 0x108, 1) = int_equal((ram, 0xe216f2, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x8, 2) | inferred |
| 40 | 0x55f0d4 | if ((register, 0x108, 1)) goto (ram, 0x55f148, 1) |  | (ram, 0x55f148, 1), (register, 0x108, 1) | inferred |
| 41 | 0x55f0d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 42 | 0x55f0d8 | (ram, 0x95fba1, 1) = indirect((ram, 0x95fba1, 1), (const, 0xec, 4)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1), (const, 0xec, 4) | inferred |
| 43 | 0x55f0d8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0xec, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0xec, 4) | inferred |
| 44 | 0x55f0d8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0xec, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0xec, 4) | inferred |
| 45 | 0x55f0e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 46 | 0x55f0e8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 47 | 0x55f0f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 48 | 0x55f0f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 49 | 0x55f0f8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x55f100 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 51 | 0x55f100 | if ((unique, 0x2800, 1)) goto (ram, 0x55f148, 1) |  | (ram, 0x55f148, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x55f104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x55f104 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 54 | 0x55f108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x55f108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 56 | 0x55f10c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 57 | 0x55f114 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x55f114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 59 | 0x55f118 | (register, 0x4000, 4) = (ram, 0x55fce0, 8)((unique, 0x48f00, 4), (register, 0x4008, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x55fce0, 8), (unique, 0x48f00, 4), (register, 0x4008, 4), (u... | inferred |
| 60 | 0x55f118 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 61 | 0x55f118 | (ram, 0x95fba1, 1) = indirect((ram, 0x95fba1, 1), (const, 0x131, 4)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1), (const, 0x131, 4) | inferred |
| 62 | 0x55f118 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x131, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x131, 4) | inferred |
| 63 | 0x55f118 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x131, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x131, 4) | inferred |
| 64 | 0x55f120 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x55f120 | if ((unique, 0x31500, 1)) goto (ram, 0x55f148, 1) |  | (ram, 0x55f148, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x55f124 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 67 | 0x55f124 | (ram, 0x95fba1, 1) = indirect((ram, 0x95fba1, 1), (const, 0x136, 4)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1), (const, 0x136, 4) | inferred |
| 68 | 0x55f124 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x136, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x136, 4) | inferred |
| 69 | 0x55f124 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x136, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x136, 4) | inferred |
| 70 | 0x55f128 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 71 | 0x55f12c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 72 | 0x55f130 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 73 | 0x55f134 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 74 | 0x55f138 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x55f13c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x55f140 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 77 | 0x55f140 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x55f140 | (unique, 0x100000a8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x100000a8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 79 | 0x55f140 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 80 | 0x55f148 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 81 | 0x55f148 | (ram, 0x95fba1, 1) = phi((ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0... | inferred |
| 82 | 0x55f148 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 83 | 0x55f148 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 84 | 0x55f14c | (register, 0x4040, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 85 | 0x55f14c | (ram, 0x95fba1, 1) = phi((ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1) | inferred |
| 86 | 0x55f14c | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 87 | 0x55f14c | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 88 | 0x55f158 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 89 | 0x55f158 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 90 | 0x55f160 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x55f160 | (ram, 0x95fba1, 1) = copy((ram, 0x95fba1, 1)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1) | inferred |
| 92 | 0x55f160 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 93 | 0x55f160 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 94 | 0x55f160 | (ram, 0x95fba1, 1) = copy((ram, 0x95fba1, 1)) | (ram, 0x95fba1, 1) | (ram, 0x95fba1, 1) | inferred |
| 95 | 0x55f160 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 96 | 0x55f160 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 97 | 0x55f160 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x55effc\n0x55f024"]
    BB1["Block 1\n0x55f084\n0x55f08c"]
    BB2["Block 2\n0x55f028\n0x55f030"]
    BB3["Block 3\n0x55f034\n0x55f038"]
    BB4["Block 4\n0x55f03c\n0x55f04c"]
    BB5["Block 5\n0x55f050\n0x55f054"]
    BB6["Block 6\n0x55f058\n0x55f068"]
    BB7["Block 7\n0x55f06c\n0x55f070"]
    BB8["Block 8\n0x55f090\n0x55f094"]
    BB9["Block 9\n0x55f098\n0x55f09c"]
    BB10["Block 10\n0x55f0a0\n0x55f0b0"]
    BB11["Block 11\n0x55f0b4\n0x55f0b8"]
    BB12["Block 12\n0x55f0bc\n0x55f0cc"]
    BB13["Block 13\n0x55f0d0\n0x55f0d4"]
    BB14["Block 14\n0x55f0d8\n0x55f100"]
    BB15["Block 15\n0x55f104\n0x55f120"]
    BB16["Block 16\n0x55f124\n0x55f160"]
    BB17["Block 17\n0x55f148\n0x55f148"]
    BB18["Block 18\n0x55f074\n0x55f080"]
    BB19["Block 19\n0x55f14c\n0x55f160"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55effc | 0x55f024 | 0 | 2 |
| 1 | 0x55f084 | 0x55f08c | 1 | 1 |
| 2 | 0x55f028 | 0x55f030 | 1 | 2 |
| 3 | 0x55f034 | 0x55f038 | 1 | 2 |
| 4 | 0x55f03c | 0x55f04c | 1 | 2 |
| 5 | 0x55f050 | 0x55f054 | 1 | 2 |
| 6 | 0x55f058 | 0x55f068 | 1 | 2 |
| 7 | 0x55f06c | 0x55f070 | 1 | 2 |
| 8 | 0x55f090 | 0x55f094 | 2 | 2 |
| 9 | 0x55f098 | 0x55f09c | 1 | 2 |
| 10 | 0x55f0a0 | 0x55f0b0 | 1 | 2 |
| 11 | 0x55f0b4 | 0x55f0b8 | 1 | 2 |
| 12 | 0x55f0bc | 0x55f0cc | 1 | 2 |
| 13 | 0x55f0d0 | 0x55f0d4 | 1 | 2 |
| 14 | 0x55f0d8 | 0x55f100 | 5 | 2 |
| 15 | 0x55f104 | 0x55f120 | 1 | 2 |
| 16 | 0x55f124 | 0x55f160 | 1 | 0 |
| 17 | 0x55f148 | 0x55f148 | 4 | 1 |
| 18 | 0x55f074 | 0x55f080 | 5 | 1 |
| 19 | 0x55f14c | 0x55f160 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x55effc\n0x55f027"]
    BB1["Block 1\n0x55f028\n0x55f033"]
    BB2["Block 2\n0x55f034\n0x55f03b"]
    BB3["Block 3\n0x55f03c\n0x55f04f"]
    BB4["Block 4\n0x55f050\n0x55f057"]
    BB5["Block 5\n0x55f058\n0x55f06b"]
    BB6["Block 6\n0x55f06c\n0x55f073"]
    BB7["Block 7\n0x55f074\n0x55f083"]
    BB8["Block 8\n0x55f084\n0x55f08f"]
    BB9["Block 9\n0x55f090\n0x55f097"]
    BB10["Block 10\n0x55f098\n0x55f09f"]
    BB11["Block 11\n0x55f0a0\n0x55f0b3"]
    BB12["Block 12\n0x55f0b4\n0x55f0bb"]
    BB13["Block 13\n0x55f0bc\n0x55f0cf"]
    BB14["Block 14\n0x55f0d0\n0x55f0d7"]
    BB15["Block 15\n0x55f0d8\n0x55f103"]
    BB16["Block 16\n0x55f104\n0x55f123"]
    BB17["Block 17\n0x55f124\n0x55f147"]
    BB18["Block 18\n0x55f148\n0x55f14b"]
    BB19["Block 19\n0x55f14c\n0x55f163"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55effc | 0x55f027 | 11 |
| 1 | 0x55f028 | 0x55f033 | 3 |
| 2 | 0x55f034 | 0x55f03b | 2 |
| 3 | 0x55f03c | 0x55f04f | 5 |
| 4 | 0x55f050 | 0x55f057 | 2 |
| 5 | 0x55f058 | 0x55f06b | 5 |
| 6 | 0x55f06c | 0x55f073 | 2 |
| 7 | 0x55f074 | 0x55f083 | 4 |
| 8 | 0x55f084 | 0x55f08f | 3 |
| 9 | 0x55f090 | 0x55f097 | 2 |
| 10 | 0x55f098 | 0x55f09f | 2 |
| 11 | 0x55f0a0 | 0x55f0b3 | 5 |
| 12 | 0x55f0b4 | 0x55f0bb | 2 |
| 13 | 0x55f0bc | 0x55f0cf | 5 |
| 14 | 0x55f0d0 | 0x55f0d7 | 2 |
| 15 | 0x55f0d8 | 0x55f103 | 11 |
| 16 | 0x55f104 | 0x55f123 | 8 |
| 17 | 0x55f124 | 0x55f147 | 9 |
| 18 | 0x55f148 | 0x55f14b | 1 |
| 19 | 0x55f14c | 0x55f163 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 8 | 17 |
| 3 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55fea4, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x55fce0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseSecondComponent["ChooseSecondComponent"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> ChooseSecondComponent
    ChooseComponent_callee["ChooseComponent"]
    ChooseSecondComponent -->|"call"| ChooseComponent_callee
    rand_callee["rand"]
    ChooseSecondComponent -->|"call"| rand_callee
    GetListOfComponentsNotUsedByRules_callee["GetListOfComponentsNotUsedByRules"]
    ChooseSecondComponent -->|"call"| GetListOfComponentsNotUsedByRules_callee
    rand_callee["rand"]
    ChooseSecondComponent -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChooseComponent` | `—` | `0x55fea4` | `0x55f078` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55f0d8` | No | Yes | rand |
| `GetListOfComponentsNotUsedByRules` | `—` | `0x55fce0` | `0x55f118` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55f124` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875980` | — | — | INDIRECTION | No | Yes |
| `0x8c4430` | — | — | DATA | No | Yes |
| `0x55ede8` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`

# Function: `ChooseComponent`

> **Qualified Name:** `CVehicleModelInfo::ChooseComponent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55eedc` |
| **Signature** | `int32 ChooseComponent(CVehicleModelInfo * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x55eedc` .. `0x55effb` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1752
DWARF DIE: 819ab4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ChooseComponent(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55eedc
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: int32 ChooseComponent(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChooseComponent @ 0x55fea4 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetListOfComponentsNotUsedByRules @ 0x55fce0 | (global)
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* VehicleModelInfo.cpp:1752
   DWARF DIE: 819ab4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ChooseComponent(CVehicleModelInfo * this) */

int32 __thiscall CVehicleModelInfo::ChooseComponent(CVehicleModelInfo *this)

{
  int32 iVar1;
  uint uVar2;
  int32 aiStack_48 [6];
  
                    /* Unresolved local var: int32[6] compArray@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 number@[???] */
  iVar1 = (int32)ms_compsToUse[0];
  if (ms_compsToUse[0] == -2) {
    uVar2 = this->m_compRules >> 0xc & 0xf;
                    /* Begin: inline bool IsValidCompRule(int32 rule) */
    if ((uVar2 == 0) ||
       ((((uVar2 == 2 && (CWeather::OldWeatherType != 8)) && (CWeather::OldWeatherType != 0x10)) &&
        ((CWeather::NewWeatherType != 0x10 && (CWeather::NewWeatherType != 8)))))) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      if ((int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3.0) < 2) {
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
      iVar1 = ::ChooseComponent(uVar2,this->m_compRules & 0xfff);
    }
  }
  else {
    ms_compsToUse[0] = -2;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55eefc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0x95fba0, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55ef00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95fba0, 1), (const, 0xfe, 1)` | Integer equality comparison (==) |
| 2 | `0x55ef04` | **CBRANCH** | `` | `(ram, 0x55ef64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x55ef08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x55ef08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55ef0c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x55ef0c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 7 | `0x55ef10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x55ef10` | **CBRANCH** | `` | `(ram, 0x55ef70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55ef14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x55ef18` | **CBRANCH** | `` | `(ram, 0x55ef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55ef28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 12 | `0x55ef2c` | **CBRANCH** | `` | `(ram, 0x55ef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55ef30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 14 | `0x55ef34` | **CBRANCH** | `` | `(ram, 0x55ef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55ef44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 16 | `0x55ef48` | **CBRANCH** | `` | `(ram, 0x55ef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55ef4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 18 | `0x55ef50` | **CBRANCH** | `` | `(ram, 0x55ef70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x55ef54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfff, 4)` | Bitwise AND |
| 20 | `0x55ef58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x55fea4, 8), (unique, 0x81f00, 4), (unique, 0x24300, 4)` | Direct function call |
| 21 | `0x55ef58` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x55ef58` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55ef58` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x55ef60` | **BRANCH** | `` | `(ram, 0x55efe4, 1)` | Unconditional jump to target address |
| 25 | `0x55ef68` | **COPY** | `(ram, 0x95fba0, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| 26 | `0x55ef6c` | **BRANCH** | `` | `(ram, 0x55efe4, 1)` | Unconditional jump to target address |
| 27 | `0x55ef70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 28 | `0x55ef70` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x55ef70` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x55ef70` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55ef7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x55ef80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 33 | `0x55ef88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 34 | `0x55ef8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 35 | `0x55ef90` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x55ef98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 37 | `0x55ef98` | **CBRANCH** | `` | `(ram, 0x55efe0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x55ef9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x55ef9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55efa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x55efa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55efa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55efac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x55efac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55efb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x55fce0, 8), (unique, 0x48f00, 4), (register, 0x4008, 4), (uni...` | Direct function call |
| 46 | `0x55efb0` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 47 | `0x55efb0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55efb0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x55efb0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x55efb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x55efb8` | **CBRANCH** | `` | `(ram, 0x55efe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x55efbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 53 | `0x55efbc` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x55efbc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x55efbc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x55efc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 57 | `0x55efc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 58 | `0x55efc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 59 | `0x55efcc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 60 | `0x55efd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 61 | `0x55efd4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x55efd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x55efd8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x55efd8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55efd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008e, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x55efe0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x55efe0` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x55efe0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x55efe0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x55efe4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x55efe4` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x55efe4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x55efe4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x55eff0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 75 | `0x55eff0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 76 | `0x55eff8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 77 | `0x55eff8` | **COPY** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1)` | Direct copy/assignment of a value |
| 78 | `0x55eff8` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 79 | `0x55eff8` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 80 | `0x55eff8` | **COPY** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1)` | Direct copy/assignment of a value |
| 81 | `0x55eff8` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 82 | `0x55eff8` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 83 | `0x55eff8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| this | (register, 0x4000, 8) | ? | — | 710 | 712 | 2 |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 50 | 126 | 76 |
| uVar2 | (register, 0x4000, 4) | ? | — | 157 | 165 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 231 | 232 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 126 | 630 | 504 |
| iVar1 | (register, 0x4000, 4) | ? | — | 226 | 244 | 18 |
| iVar1 | (register, 0x4040, 4) | ? | — | 146 | 630 | 484 |
| iVar1 | (register, 0x4040, 4) | ? | — | 628 | 630 | 2 |
| iVar1 | (register, 0x4040, 4) | ? | — | 629 | 630 | 1 |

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
| iVar1 | (register, 0x4040, 4) | 0x55efe4 | COPY@0x55eff0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55eedc | — |
| block_1 | BlockNode | B1 | 0x55ef64 | — |
| block_2 | BlockNode | B2 | 0x55ef08 | — |
| block_3 | BlockNode | B3 | 0x55ef14 | — |
| block_4 | BlockNode | B4 | 0x55ef1c | — |
| block_5 | BlockNode | B5 | 0x55ef30 | — |
| block_6 | BlockNode | B6 | 0x55ef38 | — |
| block_7 | BlockNode | B7 | 0x55ef4c | — |
| block_8 | BlockNode | B8 | 0x55ef70 | — |
| block_9 | BlockNode | B9 | 0x55ef9c | — |
| block_10 | BlockNode | B10 | 0x55efbc | — |
| block_11 | BlockNode | B11 | 0x55efe0 | — |
| block_12 | BlockNode | B12 | 0x55ef54 | — |
| block_13 | BlockNode | B13 | 0x55efe4 | — |
| stmt_0 | StmtNode | assignment | 0x55eefc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (ram, 0x95fba0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ef00 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x95fba0, 1), (const, 0xfe, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x55ef04 | 2 |
| expr_5 | ExprNode | None (ram, 0x55ef64, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x55ef08 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55ef08 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55ef0c | 5 |
| expr_11 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ef0c | 6 |
| expr_13 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55ef10 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x55ef10 | 8 |
| expr_17 | ExprNode | None (ram, 0x55ef70, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x55ef14 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x55ef18 | 10 |
| expr_21 | ExprNode | None (ram, 0x55ef54, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x55ef28 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x8, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x55ef2c | 12 |
| expr_25 | ExprNode | None (ram, 0x55ef54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55ef30 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x10, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x55ef34 | 14 |
| expr_29 | ExprNode | None (ram, 0x55ef54, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55ef44 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x10, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x55ef48 | 16 |
| expr_33 | ExprNode | None (ram, 0x55ef54, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55ef4c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x8, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x55ef50 | 18 |
| expr_37 | ExprNode | None (ram, 0x55ef70, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x55ef54 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfff, 4) | — | — |
| stmt_40 | StmtNode | call | 0x55ef58 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x55fea4, 8), (unique, 0x81f00, 4), (unique, 0x24... | — | — |
| stmt_42 | StmtNode | assignment | 0x55ef58 | 21 |
| expr_43 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1), (const, 0x7e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55ef58 | 22 |
| expr_45 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x7e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55ef58 | 23 |
| expr_47 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x7e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x55ef60 | 24 |
| expr_49 | ExprNode | None (ram, 0x55efe4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x55ef68 | 25 |
| expr_51 | ExprNode | (ram, 0x95fba0, 1) (const, 0xfe, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x55ef6c | 26 |
| expr_53 | ExprNode | None (ram, 0x55efe4, 1) | — | — |
| stmt_54 | StmtNode | call | 0x55ef70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55ef70 | 28 |
| expr_57 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1), (const, 0x9d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55ef70 | 29 |
| expr_59 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x9d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55ef70 | 30 |
| expr_61 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x9d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55ef7c | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x55ef80 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55ef88 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55ef8c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55ef90 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x55ef98 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x55ef98 | 37 |
| expr_75 | ExprNode | None (ram, 0x55efe0, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | load | 0x55ef9c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55ef9c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_80 | StmtNode | load | 0x55efa0 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55efa0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55efa4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x55efac | 43 |
| expr_87 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55efac | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_90 | StmtNode | call | 0x55efb0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x55fce0, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x55efb0 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x55efb0 | 47 |
| expr_95 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1), (const, 0xe2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55efb0 | 48 |
| expr_97 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0xe2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55efb0 | 49 |
| expr_99 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0xe2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55efb8 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x55efb8 | 51 |
| expr_103 | ExprNode | None (ram, 0x55efe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x55efbc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55efbc | 53 |
| expr_107 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1), (const, 0xe7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x55efbc | 54 |
| expr_109 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0xe7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55efbc | 55 |
| expr_111 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0xe7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x55efc0 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x55efc4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55efc8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x55efcc | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x55efd0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55efd4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55efd8 | 62 |
| expr_125 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | load | 0x55efd8 | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55efd8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000008e, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55efd8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008e, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_132 | StmtNode | assignment | 0x55efe0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x55efe0 | 67 |
| expr_135 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1), (ram, 0x95fba0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x55efe0 | 68 |
| expr_137 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x55efe0 | 69 |
| expr_139 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x55efe4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x55efe4 | 71 |
| expr_143 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x95fba0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x55efe4 | 72 |
| expr_145 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x55efe4 | 73 |
| expr_147 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x55eff0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x55eff0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_152 | StmtNode | return | 0x55eff8 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55eff8 | 77 |
| expr_155 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x55eff8 | 78 |
| expr_157 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x55eff8 | 79 |
| expr_159 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x55eff8 | 80 |
| expr_161 | ExprNode | (ram, 0x95fba0, 1) (ram, 0x95fba0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x55eff8 | 81 |
| expr_163 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x55eff8 | 82 |
| expr_165 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_166 | StmtNode | return | 0x55eff8 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55eefc | (register, 0x4040, 4) = int_sext((ram, 0x95fba0, 1)) | (register, 0x4040, 4) | (ram, 0x95fba0, 1) | inferred |
| 1 | 0x55ef00 | (register, 0x108, 1) = int_equal((ram, 0x95fba0, 1), (const, 0xfe, 1)) | (register, 0x108, 1) | (ram, 0x95fba0, 1), (const, 0xfe, 1) | inferred |
| 2 | 0x55ef04 | if ((register, 0x108, 1)) goto (ram, 0x55ef64, 1) |  | (ram, 0x55ef64, 1), (register, 0x108, 1) | inferred |
| 3 | 0x55ef08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x55ef08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 5 | 0x55ef0c | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 6 | 0x55ef0c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 7 | 0x55ef10 | (unique, 0x31500, 1) = int_equal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x55ef10 | if ((unique, 0x31500, 1)) goto (ram, 0x55ef70, 1) |  | (ram, 0x55ef70, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x55ef14 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x55ef18 | if ((register, 0x108, 1)) goto (ram, 0x55ef54, 1) |  | (ram, 0x55ef54, 1), (register, 0x108, 1) | inferred |
| 11 | 0x55ef28 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x8, 2) | inferred |
| 12 | 0x55ef2c | if ((register, 0x108, 1)) goto (ram, 0x55ef54, 1) |  | (ram, 0x55ef54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x55ef30 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x10, 2) | inferred |
| 14 | 0x55ef34 | if ((register, 0x108, 1)) goto (ram, 0x55ef54, 1) |  | (ram, 0x55ef54, 1), (register, 0x108, 1) | inferred |
| 15 | 0x55ef44 | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x10, 2) | inferred |
| 16 | 0x55ef48 | if ((register, 0x108, 1)) goto (ram, 0x55ef54, 1) |  | (ram, 0x55ef54, 1), (register, 0x108, 1) | inferred |
| 17 | 0x55ef4c | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x8, 2) | inferred |
| 18 | 0x55ef50 | if ((register, 0x108, 1)) goto (ram, 0x55ef70, 1) |  | (ram, 0x55ef70, 1), (register, 0x108, 1) | inferred |
| 19 | 0x55ef54 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfff, 4) | inferred |
| 20 | 0x55ef58 | (register, 0x4000, 4) = (ram, 0x55fea4, 8)((unique, 0x81f00, 4), (unique, 0x24300, 4)) | (register, 0x4000, 4) | (ram, 0x55fea4, 8), (unique, 0x81f00, 4), (unique, 0x24300, 4) | inferred |
| 21 | 0x55ef58 | (ram, 0x95fba0, 1) = indirect((ram, 0x95fba0, 1), (const, 0x7e, 4)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1), (const, 0x7e, 4) | inferred |
| 22 | 0x55ef58 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x7e, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x7e, 4) | inferred |
| 23 | 0x55ef58 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x7e, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x7e, 4) | inferred |
| 24 | 0x55ef60 | branch((ram, 0x55efe4, 1)) |  | (ram, 0x55efe4, 1) | inferred |
| 25 | 0x55ef68 | (ram, 0x95fba0, 1) = copy((const, 0xfe, 1)) | (ram, 0x95fba0, 1) | (const, 0xfe, 1) | inferred |
| 26 | 0x55ef6c | branch((ram, 0x55efe4, 1)) |  | (ram, 0x55efe4, 1) | inferred |
| 27 | 0x55ef70 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 28 | 0x55ef70 | (ram, 0x95fba0, 1) = indirect((ram, 0x95fba0, 1), (const, 0x9d, 4)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1), (const, 0x9d, 4) | inferred |
| 29 | 0x55ef70 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x9d, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x9d, 4) | inferred |
| 30 | 0x55ef70 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x9d, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x9d, 4) | inferred |
| 31 | 0x55ef7c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x55ef80 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 33 | 0x55ef88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 34 | 0x55ef8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 35 | 0x55ef90 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x55ef98 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 37 | 0x55ef98 | if ((unique, 0x2800, 1)) goto (ram, 0x55efe0, 1) |  | (ram, 0x55efe0, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x55ef9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x55ef9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 40 | 0x55efa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x55efa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 42 | 0x55efa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 43 | 0x55efac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x55efac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 45 | 0x55efb0 | (register, 0x4000, 4) = (ram, 0x55fce0, 8)((unique, 0x48f00, 4), (register, 0x4008, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x55fce0, 8), (unique, 0x48f00, 4), (register, 0x4008, 4), (u... | inferred |
| 46 | 0x55efb0 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 47 | 0x55efb0 | (ram, 0x95fba0, 1) = indirect((ram, 0x95fba0, 1), (const, 0xe2, 4)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1), (const, 0xe2, 4) | inferred |
| 48 | 0x55efb0 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0xe2, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0xe2, 4) | inferred |
| 49 | 0x55efb0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0xe2, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0xe2, 4) | inferred |
| 50 | 0x55efb8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x55efb8 | if ((unique, 0x31500, 1)) goto (ram, 0x55efe0, 1) |  | (ram, 0x55efe0, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x55efbc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 53 | 0x55efbc | (ram, 0x95fba0, 1) = indirect((ram, 0x95fba0, 1), (const, 0xe7, 4)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1), (const, 0xe7, 4) | inferred |
| 54 | 0x55efbc | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0xe7, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0xe7, 4) | inferred |
| 55 | 0x55efbc | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0xe7, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0xe7, 4) | inferred |
| 56 | 0x55efc0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 57 | 0x55efc4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 58 | 0x55efc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 59 | 0x55efcc | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 60 | 0x55efd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x55efd4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x55efd8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 63 | 0x55efd8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x55efd8 | (unique, 0x1000008e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x1000008e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 65 | 0x55efd8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008e, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008e, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 66 | 0x55efe0 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 67 | 0x55efe0 | (ram, 0x95fba0, 1) = phi((ram, 0x95fba0, 1), (ram, 0x95fba0, 1)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1), (ram, 0x95fba0, 1) | inferred |
| 68 | 0x55efe0 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 69 | 0x55efe0 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 70 | 0x55efe4 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 71 | 0x55efe4 | (ram, 0x95fba0, 1) = phi((ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x95fba0, 1)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x95fba0, 1) | inferred |
| 72 | 0x55efe4 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 73 | 0x55efe4 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 74 | 0x55eff0 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 75 | 0x55eff0 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 76 | 0x55eff8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x55eff8 | (ram, 0x95fba0, 1) = copy((ram, 0x95fba0, 1)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1) | inferred |
| 78 | 0x55eff8 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 79 | 0x55eff8 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 80 | 0x55eff8 | (ram, 0x95fba0, 1) = copy((ram, 0x95fba0, 1)) | (ram, 0x95fba0, 1) | (ram, 0x95fba0, 1) | inferred |
| 81 | 0x55eff8 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 82 | 0x55eff8 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 83 | 0x55eff8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55eedc\n0x55ef04"]
    BB1["Block 1\n0x55ef64\n0x55ef6c"]
    BB2["Block 2\n0x55ef08\n0x55ef10"]
    BB3["Block 3\n0x55ef14\n0x55ef18"]
    BB4["Block 4\n0x55ef1c\n0x55ef2c"]
    BB5["Block 5\n0x55ef30\n0x55ef34"]
    BB6["Block 6\n0x55ef38\n0x55ef48"]
    BB7["Block 7\n0x55ef4c\n0x55ef50"]
    BB8["Block 8\n0x55ef70\n0x55ef98"]
    BB9["Block 9\n0x55ef9c\n0x55efb8"]
    BB10["Block 10\n0x55efbc\n0x55eff8"]
    BB11["Block 11\n0x55efe0\n0x55efe0"]
    BB12["Block 12\n0x55ef54\n0x55ef60"]
    BB13["Block 13\n0x55efe4\n0x55eff8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55eedc | 0x55ef04 | 0 | 2 |
| 1 | 0x55ef64 | 0x55ef6c | 1 | 1 |
| 2 | 0x55ef08 | 0x55ef10 | 1 | 2 |
| 3 | 0x55ef14 | 0x55ef18 | 1 | 2 |
| 4 | 0x55ef1c | 0x55ef2c | 1 | 2 |
| 5 | 0x55ef30 | 0x55ef34 | 1 | 2 |
| 6 | 0x55ef38 | 0x55ef48 | 1 | 2 |
| 7 | 0x55ef4c | 0x55ef50 | 1 | 2 |
| 8 | 0x55ef70 | 0x55ef98 | 2 | 2 |
| 9 | 0x55ef9c | 0x55efb8 | 1 | 2 |
| 10 | 0x55efbc | 0x55eff8 | 1 | 0 |
| 11 | 0x55efe0 | 0x55efe0 | 2 | 1 |
| 12 | 0x55ef54 | 0x55ef60 | 5 | 1 |
| 13 | 0x55efe4 | 0x55eff8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x55eedc\n0x55ef07"]
    BB1["Block 1\n0x55ef08\n0x55ef13"]
    BB2["Block 2\n0x55ef14\n0x55ef1b"]
    BB3["Block 3\n0x55ef1c\n0x55ef2f"]
    BB4["Block 4\n0x55ef30\n0x55ef37"]
    BB5["Block 5\n0x55ef38\n0x55ef4b"]
    BB6["Block 6\n0x55ef4c\n0x55ef53"]
    BB7["Block 7\n0x55ef54\n0x55ef63"]
    BB8["Block 8\n0x55ef64\n0x55ef6f"]
    BB9["Block 9\n0x55ef70\n0x55ef9b"]
    BB10["Block 10\n0x55ef9c\n0x55efbb"]
    BB11["Block 11\n0x55efbc\n0x55efdf"]
    BB12["Block 12\n0x55efe0\n0x55efe3"]
    BB13["Block 13\n0x55efe4\n0x55effb"]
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
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55eedc | 0x55ef07 | 11 |
| 1 | 0x55ef08 | 0x55ef13 | 3 |
| 2 | 0x55ef14 | 0x55ef1b | 2 |
| 3 | 0x55ef1c | 0x55ef2f | 5 |
| 4 | 0x55ef30 | 0x55ef37 | 2 |
| 5 | 0x55ef38 | 0x55ef4b | 5 |
| 6 | 0x55ef4c | 0x55ef53 | 2 |
| 7 | 0x55ef54 | 0x55ef63 | 4 |
| 8 | 0x55ef64 | 0x55ef6f | 3 |
| 9 | 0x55ef70 | 0x55ef9b | 11 |
| 10 | 0x55ef9c | 0x55efbb | 8 |
| 11 | 0x55efbc | 0x55efdf | 9 |
| 12 | 0x55efe0 | 0x55efe3 | 1 |
| 13 | 0x55efe4 | 0x55effb | 6 |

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
| 8 | 11 |
| 3 | 12 |
| 0 | 13 |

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
    ChooseComponent["ChooseComponent"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> ChooseComponent
    ChooseComponent_callee["ChooseComponent"]
    ChooseComponent -->|"call"| ChooseComponent_callee
    rand_callee["rand"]
    ChooseComponent -->|"call"| rand_callee
    GetListOfComponentsNotUsedByRules_callee["GetListOfComponentsNotUsedByRules"]
    ChooseComponent -->|"call"| GetListOfComponentsNotUsedByRules_callee
    rand_callee["rand"]
    ChooseComponent -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChooseComponent` | `—` | `0x55fea4` | `0x55ef58` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55ef70` | No | Yes | rand |
| `GetListOfComponentsNotUsedByRules` | `—` | `0x55fce0` | `0x55efb0` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55efbc` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875978` | — | — | INDIRECTION | No | Yes |
| `0x8c4410` | — | — | DATA | No | Yes |
| `0x55ed34` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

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

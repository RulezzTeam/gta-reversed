# Function: `GetHornState`

> **Qualified Name:** `CAEVehicleAudioEntity::GetHornState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5953fc` |
| **Signature** | `void GetHornState(CAEVehicleAudioEntity * this, Bool8 * pbHornOn, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5953fc` .. `0x5954cb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8544
DWARF DIE: 91d114
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetHornState(CAEVehicleAudioEntity * this, Bool8 * pbHornOn, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5953fc
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void GetHornState(CAEVehicleAudioEntity * this, Bool8 * pbHornOn, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: Bool8 * | Bool8
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:8544
   DWARF DIE: 91d114
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetHornState(CAEVehicleAudioEntity * this, Bool8 * pbHornOn,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::GetHornState
          (CAEVehicleAudioEntity *this,Bool8 *pbHornOn,cVehicleParams *VehicleParams)

{
  Int32 IVar1;
  Bool8 BVar2;
  CVehicle *pCVar3;
  uint uVar4;
  
  if (this->m_bWreckedVehicle == '\0') {
    pCVar3 = VehicleParams->pVehicle;
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
    if ((((pCVar3->CarAlarmState == 0) || (pCVar3->CarAlarmState == 0xffff)) ||
        (((byte)(pCVar3->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x28)) &&
       (uVar4 = pCVar3->m_cHorn, uVar4 != 0)) {
      if (7 < (byte)(pCVar3->super_CPhysical).super_CEntity.m_info) {
        if (0x2c < uVar4) {
          pCVar3->m_cHorn = 0x2c;
          pCVar3 = VehicleParams->pVehicle;
          uVar4 = pCVar3->m_cHorn;
        }
        if (uVar4 == 0x2c) {
          IVar1 = CAEAudioUtility::GetRandomNumberInRange(0,7);
          VehicleParams->pVehicle->m_nHornPattern = (UInt8)IVar1;
          pCVar3 = VehicleParams->pVehicle;
          uVar4 = pCVar3->m_cHorn;
        }
        BVar2 = '\0';
        if (HornPattern[pCVar3->m_nHornPattern][0x2c - uVar4] == '\0') goto LAB_0059541c;
      }
      BVar2 = '\x01';
      goto LAB_0059541c;
    }
  }
  BVar2 = '\0';
LAB_0059541c:
  *pbHornOn = BVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x595408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x595408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x595414` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x595414` | **CBRANCH** | `` | `(ram, 0x59542c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x595418` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x59541c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 1)` | Store value to memory address |
| 6 | `0x59541c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x1000001e, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x595428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x59542c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x59542c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x595430` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x595430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x595434` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 13 | `0x595434` | **CBRANCH** | `` | `(ram, 0x595454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x59543c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 15 | `0x595440` | **CBRANCH** | `` | `(ram, 0x595454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x595444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x595444` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x595444` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x595444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x595448` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000f7, 1), (const, 0xf8, 1)` | Bitwise AND |
| 21 | `0x595448` | **CAST** | `(unique, 0x100000f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x59544c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 23 | `0x595450` | **CBRANCH** | `` | `(ram, 0x595418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x595454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x595454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x595458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x595458` | **CBRANCH** | `` | `(ram, 0x595418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x59545c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x59545c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x59545c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59545c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x595460` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x100000f8, 1)` | Unsigned integer less-than (<) |
| 33 | `0x595460` | **CAST** | `(unique, 0x100000f8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 34 | `0x595464` | **CBRANCH** | `` | `(ram, 0x5954c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x595468` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x59546c` | **CBRANCH** | `` | `(ram, 0x595480, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x595474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4)` | Store value to memory address |
| 38 | `0x595474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x595478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x595478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x59547c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x59547c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x595480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| 44 | `0x595480` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x595480` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x595484` | **CBRANCH** | `` | `(ram, 0x5954a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x595490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x7, 4)` | Direct function call |
| 48 | `0x595494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x595494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x595498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x595498` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x595498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59549c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x59549c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5954a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5954a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5954a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x5954a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5954a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5954a4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5954a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6a8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5954b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2c, 4), (register, 0x4048, 4)` | Integer subtraction |
| 63 | `0x5954b8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x84ea0c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5954bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x5954bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x5954bc` | **PTRADD** | `(unique, 0x100000af, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5954bc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5954bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5954c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x5954c0` | **CBRANCH** | `` | `(ram, 0x59541c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5954c0` | **COPY** | `(unique, 0x1000001e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x5954c4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x5954c8` | **BRANCH** | `` | `(ram, 0x59541c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 141 | 260 | 119 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 342 | 456 | 114 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 342 | 343 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 148 | 455 | 307 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 47 | 449 | 402 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 119 | 451 | 332 |
| BVar2 | (unique, 0x1000001e, 1) | ? | — | 430 | 439 | 9 |
| BVar2 | (register, 0x4040, 1) | ? | — | 30 | 430 | 400 |
| BVar2 | (register, 0x4040, 1) | ? | — | 427 | 430 | 3 |
| BVar2 | (register, 0x4040, 1) | ? | — | 429 | 430 | 1 |
| this | (register, 0x4000, 8) | ? | — | 441 | 441 | 0 |
| VehicleParams | (register, 0x4010, 8) | ? | — | 442 | 454 | 12 |
| pbHornOn | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 128 | 404 | 276 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 150 | 400 | 250 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 84 | 404 | 320 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 121 | 404 | 283 |
| uVar4 | (register, 0x4048, 4) | ? | — | 164 | 400 | 236 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| VehicleParams | cVehicleParams * | 1 |
| pbHornOn | Bool8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x5954a4 | PTRSUB@0x5954a4 |
| pCVar3 | (register, 0x4040, 8) | 0x595480 | MULTIEQUAL@0x5954a4 |
| BVar2 | (register, 0x4040, 1) | 0x59541c | STORE@0x59541c |
| uVar4 | (unique, 0x48f00, 4) | 0x595480 | INT_EQUAL@0x595480, MULTIEQUAL@0x5954a4 |
| uVar4 | (register, 0x4048, 4) | 0x5954a4 | INT_SUB@0x5954b4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 46

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5953fc | — |
| block_1 | BlockNode | B1 | 0x59542c | — |
| block_2 | BlockNode | B2 | 0x595438 | — |
| block_3 | BlockNode | B3 | 0x595444 | — |
| block_4 | BlockNode | B4 | 0x595454 | — |
| block_5 | BlockNode | B5 | 0x59545c | — |
| block_6 | BlockNode | B6 | 0x595468 | — |
| block_7 | BlockNode | B7 | 0x595470 | — |
| block_8 | BlockNode | B8 | 0x595480 | — |
| block_9 | BlockNode | B9 | 0x595488 | — |
| block_10 | BlockNode | B10 | 0x5954a4 | — |
| block_11 | BlockNode | B11 | 0x5954c4 | — |
| block_12 | BlockNode | B12 | 0x595418 | — |
| block_13 | BlockNode | B13 | 0x59541c | — |
| stmt_0 | StmtNode | load | 0x595408 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x595408 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x595414 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x595414 | 3 |
| expr_7 | ExprNode | None (ram, 0x59542c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x595418 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | store | 0x59541c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x59541c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x1000001e, 1), (regist... | — | — |
| stmt_14 | StmtNode | return | 0x595428 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x59542c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59542c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x595430 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x595430 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x59c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x595434 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x595434 | 13 |
| expr_27 | ExprNode | None (ram, 0x595454, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x59543c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x595440 | 15 |
| expr_31 | ExprNode | None (ram, 0x595454, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x595444 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x595444 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x595444 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x595444 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x595448 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000f7, 1), (const, 0xf8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x595448 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x59544c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x595450 | 23 |
| expr_47 | ExprNode | None (ram, 0x595418, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x595454 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x595454 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x595458 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x595458 | 27 |
| expr_55 | ExprNode | None (ram, 0x595418, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x59545c | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59545c | 29 |
| expr_59 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59545c | 30 |
| expr_61 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59545c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d7, 8), (const, 0x5a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x595460 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x100000f8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x595460 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x595464 | 34 |
| expr_69 | ExprNode | None (ram, 0x5954c4, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x595468 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (const, 0x2c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x59546c | 36 |
| expr_73 | ExprNode | None (ram, 0x595480, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | store | 0x595474 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x595474 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x595478 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x595478 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x59547c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59547c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x595480 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x595480 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x595480 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x595484 | 46 |
| expr_93 | ExprNode | None (ram, 0x5954a4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x595490 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x7, 4) | — | — |
| stmt_96 | StmtNode | load | 0x595494 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x595494 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | store | 0x595498 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x595498 | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x595498 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6a8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x59549c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59549c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5954a0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5954a0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5954a4 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5954a4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5954a4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5954a4 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5954a4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5954b4 | 62 |
| expr_125 | ExprNode | (unique, 0x79a00, 4) (const, 0x2c, 4), (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5954b8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x84ea0c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5954bc | 64 |
| expr_129 | ExprNode | (unique, 0xab00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x5954bc | 65 |
| expr_131 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5954bc | 66 |
| expr_133 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x5954bc | 67 |
| expr_135 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5954bc | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x5954c0 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x5954c0 | 70 |
| expr_141 | ExprNode | None (ram, 0x59541c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5954c0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000001e, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5954c4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5954c8 | 73 |
| expr_147 | ExprNode | None (ram, 0x59541c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x595408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x595408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 2 | 0x595414 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x595414 | if ((unique, 0x31500, 1)) goto (ram, 0x59542c, 1) |  | (ram, 0x59542c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x595418 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x59541c | *((register, 0x4008, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 1) | exact |
| 6 | 0x59541c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x1000001e, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x1000001e, 1), (register, 0x4040, 1) | inferred |
| 7 | 0x595428 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x59542c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x59542c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 10 | 0x595430 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x595430 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x59c, 8) | inferred |
| 12 | 0x595434 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 13 | 0x595434 | if ((unique, 0x31500, 1)) goto (ram, 0x595454, 1) |  | (ram, 0x595454, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x59543c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 15 | 0x595440 | if ((register, 0x108, 1)) goto (ram, 0x595454, 1) |  | (ram, 0x595454, 1), (register, 0x108, 1) | inferred |
| 16 | 0x595444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x595444 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x595444 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x595444 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x595448 | (unique, 0x24300, 1) = int_and((unique, 0x100000f7, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100000f7, 1), (const, 0xf8, 1) | inferred |
| 21 | 0x595448 | (unique, 0x100000f7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000f7, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x59544c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 23 | 0x595450 | if ((register, 0x108, 1)) goto (ram, 0x595418, 1) |  | (ram, 0x595418, 1), (register, 0x108, 1) | inferred |
| 24 | 0x595454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x595454 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 26 | 0x595458 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x595458 | if ((unique, 0x31500, 1)) goto (ram, 0x595418, 1) |  | (ram, 0x595418, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x59545c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x59545c | (unique, 0x10000057, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x59545c | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 31 | 0x59545c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d7, 8), (const, 0x5a, 8) | inferred |
| 32 | 0x595460 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x100000f8, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x100000f8, 1) | inferred |
| 33 | 0x595460 | (unique, 0x100000f8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000f8, 1) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x595464 | if ((register, 0x105, 1)) goto (ram, 0x5954c4, 1) |  | (ram, 0x5954c4, 1), (register, 0x105, 1) | inferred |
| 35 | 0x595468 | (register, 0x105, 1) = int_less((const, 0x2c, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2c, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x59546c | if ((register, 0x105, 1)) goto (ram, 0x595480, 1) |  | (ram, 0x595480, 1), (register, 0x105, 1) | inferred |
| 37 | 0x595474 | *((unique, 0xc000, 8)) = (const, 0x2c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4) | exact |
| 38 | 0x595474 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 39 | 0x595478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x595478 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 41 | 0x59547c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x59547c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 43 | 0x595480 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2c, 4) | inferred |
| 44 | 0x595480 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x595480 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x595484 | if ((register, 0x108, 1)) goto (ram, 0x5954a4, 1) |  | (ram, 0x5954a4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x595490 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x7, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x7, 4) | inferred |
| 48 | 0x595494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x595494 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 50 | 0x595498 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x595498 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x595498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6a8, 8) | inferred |
| 53 | 0x59549c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x59549c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 55 | 0x5954a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5954a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 57 | 0x5954a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x5954a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x5954a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x5954a4 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x5954a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6a8, 8) | inferred |
| 62 | 0x5954b4 | (unique, 0x79a00, 4) = (const, 0x2c, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x2c, 4), (register, 0x4048, 4) | exact |
| 63 | 0x5954b8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x84ea0c, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x84ea0c, 8) | inferred |
| 64 | 0x5954bc | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 65 | 0x5954bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x5954bc | (unique, 0x100000af, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 67 | 0x5954bc | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5954bc | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 69 | 0x5954c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 70 | 0x5954c0 | if ((unique, 0x31500, 1)) goto (ram, 0x59541c, 1) |  | (ram, 0x59541c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x5954c0 | (unique, 0x1000001e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001e, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x5954c4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x5954c8 | branch((ram, 0x59541c, 1)) |  | (ram, 0x59541c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5953fc\n0x595414"]
    BB1["Block 1\n0x59542c\n0x595434"]
    BB2["Block 2\n0x595438\n0x595440"]
    BB3["Block 3\n0x595444\n0x595450"]
    BB4["Block 4\n0x595454\n0x595458"]
    BB5["Block 5\n0x59545c\n0x595464"]
    BB6["Block 6\n0x595468\n0x59546c"]
    BB7["Block 7\n0x595470\n0x59547c"]
    BB8["Block 8\n0x595480\n0x595484"]
    BB9["Block 9\n0x595488\n0x5954a0"]
    BB10["Block 10\n0x5954a4\n0x5954c0"]
    BB11["Block 11\n0x5954c4\n0x5954c8"]
    BB12["Block 12\n0x595418\n0x595418"]
    BB13["Block 13\n0x59541c\n0x595428"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5953fc | 0x595414 | 0 | 2 |
| 1 | 0x59542c | 0x595434 | 1 | 2 |
| 2 | 0x595438 | 0x595440 | 1 | 2 |
| 3 | 0x595444 | 0x595450 | 1 | 2 |
| 4 | 0x595454 | 0x595458 | 3 | 2 |
| 5 | 0x59545c | 0x595464 | 1 | 2 |
| 6 | 0x595468 | 0x59546c | 1 | 2 |
| 7 | 0x595470 | 0x59547c | 1 | 1 |
| 8 | 0x595480 | 0x595484 | 2 | 2 |
| 9 | 0x595488 | 0x5954a0 | 1 | 1 |
| 10 | 0x5954a4 | 0x5954c0 | 2 | 2 |
| 11 | 0x5954c4 | 0x5954c8 | 2 | 1 |
| 12 | 0x595418 | 0x595418 | 3 | 1 |
| 13 | 0x59541c | 0x595428 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5953fc\n0x595417"]
    BB1["Block 1\n0x595418\n0x59541b"]
    BB2["Block 2\n0x59541c\n0x59542b"]
    BB3["Block 3\n0x59542c\n0x595437"]
    BB4["Block 4\n0x595438\n0x595443"]
    BB5["Block 5\n0x595444\n0x595453"]
    BB6["Block 6\n0x595454\n0x59545b"]
    BB7["Block 7\n0x59545c\n0x595467"]
    BB8["Block 8\n0x595468\n0x59546f"]
    BB9["Block 9\n0x595470\n0x59547f"]
    BB10["Block 10\n0x595480\n0x595487"]
    BB11["Block 11\n0x595488\n0x5954a3"]
    BB12["Block 12\n0x5954a4\n0x5954c3"]
    BB13["Block 13\n0x5954c4\n0x5954cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5953fc | 0x595417 | 7 |
| 1 | 0x595418 | 0x59541b | 1 |
| 2 | 0x59541c | 0x59542b | 4 |
| 3 | 0x59542c | 0x595437 | 3 |
| 4 | 0x595438 | 0x595443 | 3 |
| 5 | 0x595444 | 0x595453 | 4 |
| 6 | 0x595454 | 0x59545b | 2 |
| 7 | 0x59545c | 0x595467 | 3 |
| 8 | 0x595468 | 0x59546f | 2 |
| 9 | 0x595470 | 0x59547f | 4 |
| 10 | 0x595480 | 0x595487 | 2 |
| 11 | 0x595488 | 0x5954a3 | 7 |
| 12 | 0x5954a4 | 0x5954c3 | 8 |
| 13 | 0x5954c4 | 0x5954cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | VehicleParams | cVehicleParams * |
| parameter | pbHornOn | Bool8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    GetHornState["GetHornState"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    GetHornState -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x595490` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877310` | — | — | INDIRECTION | No | Yes |
| `0x8caa38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::GetHornState | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`

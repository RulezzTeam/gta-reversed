# Function: `ProcessPlayerCombine`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerCombine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58fa34` |
| **Signature** | `void ProcessPlayerCombine(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x58fa34` .. `0x58faff` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9724
DWARF DIE: 919119
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerCombine(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58fa34
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerCombine(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: UpdateGenericVehicleSound @ 0x596cb4 | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9724
   DWARF DIE: 919119
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerCombine(CAEVehicleAudioEntity * this, cVehicleParams
   * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerCombine(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  Bool8 BVar1;
  CAESound *this_00;
  float fVar2;
  ulong uVar3;
  undefined1[16] auVar4 [16];
  
                    /* Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fVolume@[???] */
  BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x45,0x28);
  if (BVar1 != '\0') {
    if ((*(byte *)&vp->pVehicle->m_nVehicleFlags >> 4 & 1) != 0) {
      fVar2 = (float)NEON_fminnm(vp->fSpeed / 0.2,0x3f800000);
      uVar3 = (ulong)(uint)fVar2;
      if (fVar2 <= 0.0) {
        uVar3 = 0;
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar3;
      fVar2 = CAEAudioUtility::AudioLog10((float)(float16)auVar4);
      UpdateGenericVehicleSound(this,0xb,0x28,0x45,3,1.0,fVar2 * 20.0 + -12.0,2.0);
      return;
    }
                    /* Begin: inline void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
                       SoundType) */
    this_00 = this->m_EngineSounds[0xb].SoundPtr;
    if (this_00 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(this_00,4,0);
      CAESound::StopSound(this->m_EngineSounds[0xb].SoundPtr);
      this->m_EngineSounds[0xb].SoundPtr = (CAESound *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58fa5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000056, 8), (const, 0x45, 2), (const...` | Direct function call |
| 1 | `0x58fa5c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58fa64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x58fa64` | **CBRANCH** | `` | `(ram, 0x58fa94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58fa68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x58fa68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58fa6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 7 | `0x58fa6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58fa6c` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 9 | `0x58fa70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x58fa70` | **CBRANCH** | `` | `(ram, 0x58faa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x58fa70` | **INT_RIGHT** | `(unique, 0x1000004d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x58fa70` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x1000004d, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x58fa74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x58fa74` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58fa74` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000006e, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x58fa74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58fa78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x58fa78` | **CBRANCH** | `` | `(ram, 0x58fa94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x58fa84` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 20 | `0x58fa88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x58fa88` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58fa88` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000007e, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x58fa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58fa8c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x58fa90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x58fa90` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58fa90` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000008e, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x58fa90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58faa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x58faa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x58faa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58fab4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 33 | `0x58fab8` | **CALLOTHER** | `(unique, 0x100000de, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x58fab8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| 35 | `0x58fac0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 36 | `0x58fac0` | **CBRANCH** | `` | `(ram, 0x58fac4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x58fac0` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x58fac0` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x100000e2, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x58fac0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 40 | `0x58fac0` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x58fac0` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 42 | `0x58fac0` | **CAST** | `(unique, 0x100000e2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 43 | `0x58fac4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 44 | `0x58fac4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000e6, 16)` | P-code operation |
| 45 | `0x58fac4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x58fac4` | **CAST** | `(unique, 0x100000e6, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 47 | `0x58faec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 48 | `0x58faec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc1400000, 4)` | Floating-point addition |
| 49 | `0x58fafc` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xb, 2), (const, 0...` | Direct function call |
| 50 | `0x58fafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| FLOAT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vp | (register, 0x4008, 8) | ? | — | 504 | 512 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 45 | 52 | 7 |
| BVar1 | (register, 0x4000, 1) | ? | — | 29 | 32 | 3 |
| this | (register, 0x4000, 8) | ? | — | 169 | 510 | 341 |
| uVar3 | (register, 0x5000, 8) | ? | — | 469 | 520 | 51 |
| uVar3 | (register, 0x5000, 8) | ? | — | 317 | 469 | 152 |
| uVar3 | (register, 0x5000, 8) | ? | — | 311 | 469 | 158 |
| fVar2 | (register, 0x5000, 4) | ? | — | 115 | 523 | 408 |
| fVar2 | (register, 0x5000, 4) | ? | — | 123 | 155 | 32 |
| auVar4 | (register, 0x5000, 16) | ? | — | 318 | 524 | 206 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vp | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x5000, 8) | 0x58fac4 | COPY@0x58fac0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58fa34 | — |
| block_1 | BlockNode | B1 | 0x58fa68 | — |
| block_2 | BlockNode | B2 | 0x58faa4 | — |
| block_3 | BlockNode | B3 | 0x58fac0 | — |
| block_4 | BlockNode | B4 | 0x58fac4 | — |
| block_5 | BlockNode | B5 | 0x58fa74 | — |
| block_6 | BlockNode | B6 | 0x58fa7c | — |
| block_7 | BlockNode | B7 | 0x58fa94 | — |
| stmt_0 | StmtNode | call | 0x58fa5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000056, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x58fa5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58fa64 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x58fa64 | 3 |
| expr_7 | ExprNode | None (ram, 0x58fa94, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x58fa68 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58fa68 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x58fa6c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58fa6c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58fa6c | 8 |
| expr_17 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58fa70 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004e, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x58fa70 | 10 |
| expr_21 | ExprNode | None (ram, 0x58faa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x58fa70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x58fa70 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x1000004d, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x58fa74 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58fa74 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58fa74 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000006e, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x58fa74 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58fa78 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x58fa78 | 18 |
| expr_37 | ExprNode | None (ram, 0x58fa94, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x58fa84 | 19 |
| expr_39 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | load | 0x58fa88 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58fa88 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58fa88 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000007e, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x58fa88 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x58fa8c | 24 |
| expr_49 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x58fa90 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58fa90 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58fa90 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000008e, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x58fa90 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | return | 0x58faa0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x58faa8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58faa8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58fab4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_66 | StmtNode | call | 0x58fab8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000de, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_68 | StmtNode | assignment | 0x58fab8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x100000de, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58fac0 | 35 |
| expr_71 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x58fac0 | 36 |
| expr_73 | ExprNode | None (ram, 0x58fac4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x58fac0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58fac0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 8) (unique, 0x100000e2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58fac0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58fac0 | 40 |
| expr_81 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58fac0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58fac0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | call | 0x58fac4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x58fac4 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000e6, 16) | — | — |
| stmt_90 | StmtNode | assignment | 0x58fac4 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58fac4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e6, 16) (register, 0x5000, 16) | — | — |
| stmt_94 | StmtNode | assignment | 0x58faec | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x58faec | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc1400000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x58fafc | 49 |
| expr_99 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xb, 2), (const, 0x28... | — | — |
| stmt_100 | StmtNode | return | 0x58fafc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58fa5c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000056, 8), (const, 0x45, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000056, 8), (const, 0x45, 2), (con... | inferred |
| 1 | 0x58fa5c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 2 | 0x58fa64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x58fa64 | if ((unique, 0x31500, 1)) goto (ram, 0x58fa94, 1) |  | (ram, 0x58fa94, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x58fa68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x58fa68 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 6 | 0x58fa6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 7 | 0x58fa6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 8 | 0x58fa6c | (unique, 0x100000d6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000d6, 8) | (unique, 0xbc00, 8) | inferred |
| 9 | 0x58fa70 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 10 | 0x58fa70 | if ((unique, 0x30c00, 1)) goto (ram, 0x58faa4, 1) |  | (ram, 0x58faa4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x58fa70 | (unique, 0x1000004d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000004d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 12 | 0x58fa70 | (unique, 0x1000004e, 1) = int_and((unique, 0x1000004d, 1), (const, 0x1, 1)) | (unique, 0x1000004e, 1) | (unique, 0x1000004d, 1), (const, 0x1, 1) | inferred |
| 13 | 0x58fa74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x58fa74 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 15 | 0x58fa74 | (unique, 0x100000a6, 8) = ptradd((unique, 0x1000006e, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000006e, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 16 | 0x58fa74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 17 | 0x58fa78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x58fa78 | if ((unique, 0x31600, 1)) goto (ram, 0x58fa94, 1) |  | (ram, 0x58fa94, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x58fa84 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 20 | 0x58fa88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x58fa88 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 22 | 0x58fa88 | (unique, 0x100000b6, 8) = ptradd((unique, 0x1000007e, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000007e, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 23 | 0x58fa88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 24 | 0x58fa8c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x58fa90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x58fa90 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x58fa90 | (unique, 0x100000c6, 8) = ptradd((unique, 0x1000008e, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000008e, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 28 | 0x58fa90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 29 | 0x58faa0 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x58faa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x58faa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 32 | 0x58fab4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 33 | 0x58fab8 | (unique, 0x100000de, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000de, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 34 | 0x58fab8 | (register, 0x5000, 4) = cast((unique, 0x100000de, 4)) | (register, 0x5000, 4) | (unique, 0x100000de, 4) | inferred |
| 35 | 0x58fac0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x58fac0 | if ((unique, 0x177b00, 1)) goto (ram, 0x58fac4, 1) |  | (ram, 0x58fac4, 1), (unique, 0x177b00, 1) | inferred |
| 37 | 0x58fac0 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x58fac0 | (register, 0x5000, 8) = int_zext((unique, 0x100000e2, 4)) | (register, 0x5000, 8) | (unique, 0x100000e2, 4) | inferred |
| 39 | 0x58fac0 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 40 | 0x58fac0 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x58fac0 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 42 | 0x58fac0 | (unique, 0x100000e2, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000e2, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x58fac4 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 44 | 0x58fac4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000e6, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000e6, 16) | inferred |
| 45 | 0x58fac4 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 46 | 0x58fac4 | (unique, 0x100000e6, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000e6, 16) | (register, 0x5000, 16) | inferred |
| 47 | 0x58faec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 48 | 0x58faec | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc1400000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc1400000, 4) | inferred |
| 49 | 0x58fafc | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0xb, 2), (const, 0x28, 2), (const, 0x45, 2), (const, 0x3, 2), (const, 0x3f800000, 4), (register, 0x5020, 4), (const, 0x40000000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0xb, 2), (const,... | inferred |
| 50 | 0x58fafc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x58fa34\n0x58fa64"]
    BB1["Block 1\n0x58fa68\n0x58fa70"]
    BB2["Block 2\n0x58faa4\n0x58fac0"]
    BB3["Block 3\n0x58fac0\n0x58fac0"]
    BB4["Block 4\n0x58fac4\n0x58fafc"]
    BB5["Block 5\n0x58fa74\n0x58fa78"]
    BB6["Block 6\n0x58fa7c\n0x58fa90"]
    BB7["Block 7\n0x58fa94\n0x58faa0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58fa34 | 0x58fa64 | 0 | 2 |
| 1 | 0x58fa68 | 0x58fa70 | 1 | 2 |
| 2 | 0x58faa4 | 0x58fac0 | 1 | 2 |
| 3 | 0x58fac0 | 0x58fac0 | 1 | 1 |
| 4 | 0x58fac4 | 0x58fafc | 2 | 0 |
| 5 | 0x58fa74 | 0x58fa78 | 1 | 2 |
| 6 | 0x58fa7c | 0x58fa90 | 1 | 1 |
| 7 | 0x58fa94 | 0x58faa0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x58fa34\n0x58fa67"]
    BB1["Block 1\n0x58fa68\n0x58fa73"]
    BB2["Block 2\n0x58fa74\n0x58fa7b"]
    BB3["Block 3\n0x58fa7c\n0x58fa93"]
    BB4["Block 4\n0x58fa94\n0x58faa3"]
    BB5["Block 5\n0x58faa4\n0x58faff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58fa34 | 0x58fa67 | 13 |
| 1 | 0x58fa68 | 0x58fa73 | 3 |
| 2 | 0x58fa74 | 0x58fa7b | 2 |
| 3 | 0x58fa7c | 0x58fa93 | 6 |
| 4 | 0x58fa94 | 0x58faa3 | 4 |
| 5 | 0x58faa4 | 0x58faff | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vp | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x596cb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerCombine["ProcessPlayerCombine"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessPlayerCombine
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerCombine -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerCombine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerCombine -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerCombine -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerCombine -->|"call"| AudioLog10_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessPlayerCombine -->|"call"| UpdateGenericVehicleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58fa5c` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58fa84` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58fa8c` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58fab8` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58fac4` | No | Yes | AudioLog10 |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x58fafc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771a8` | — | — | INDIRECTION | No | Yes |
| `0x8ca3a0` | — | — | DATA | No | Yes |
| `0x58b78c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::ProcessPlayerCombine | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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

# Function: `ProcessRainOnVehicle`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessRainOnVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58bc1c` |
| **Signature** | `void ProcessRainOnVehicle(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x58bc1c` .. `0x58bd2f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5691
DWARF DIE: 916c87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessRainOnVehicle(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58bc1c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessRainOnVehicle(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: short | short
 * TYPE: CAESound * | CAESound
 * TYPE: cVehicleParams * | cVehicleParams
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
/* AEVehicleAudioEntity.cpp:5691
   DWARF DIE: 916c87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessRainOnVehicle(CAEVehicleAudioEntity * this, cVehicleParams
   * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessRainOnVehicle
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  short sVar1;
  CAESound *this_00;
  RwV3d *pRVar2;
  float Volume;
  Bool8 BVar3;
  Int32 IVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  
                    /* Unresolved local var: float fVolume@[???]
                       Unresolved local var: Int16 RandomRainSample@[???] */
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x69,6);
  Volume = CAEWeatherAudioEntity::m_sfRainVolume;
  if (((BVar3 != '\0') && (-100.0 < CAEWeatherAudioEntity::m_sfRainVolume)) &&
     (sVar1 = this->m_nRainHitCount + 1, this->m_nRainHitCount = sVar1, 2 < sVar1)) {
    this->m_nRainHitCount = 0;
    IVar4 = CAEAudioUtility::GetRandomNumberInRange(0xc,0xf);
    pCVar5 = (this->super_CAEAudioEntity).m_pGameEntity;
    this_00 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
    pRVar2 = (RwV3d *)&(pCVar5->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar6->tx;
    }
    CAESound::Initialise
              (this_00,6,(Int16)IVar4,&this->super_CAEAudioEntity,(CVector)*pRVar2,Volume,1.0,1.0,
               1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    (this->super_CAEAudioEntity).ScratchSound.m_FrequencyVariance = 0.1;
    (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 1.0;
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 0x8e;
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58bc40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000071, 8), (const, 0x69, 2), (const...` | Direct function call |
| 1 | `0x58bc40` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x58bc40` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58bc40` | **COPY** | `(unique, 0x10000179, 4)` | `(ram, 0x9853d0, 4)` | Direct copy/assignment of a value |
| 4 | `0x58bc48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x58bc48` | **CBRANCH** | `` | `(ram, 0x58bd20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x58bc64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc2c80000, 4), (ram, 0x9853d0, 4)` | Floating-point less-than |
| 7 | `0x58bc64` | **CBRANCH** | `` | `(ram, 0x58bd20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x58bc68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x58bc68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58bc6c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 11 | `0x58bc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 12 | `0x58bc78` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x58bc78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58bc7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 2), (unique, 0x22f00, 2)` | Signed integer less-than (<) |
| 15 | `0x58bc7c` | **CBRANCH** | `` | `(ram, 0x58bd20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x58bc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x58bc88` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x58bc88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x58bc8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xc, 4), (const, 0xf, 4)` | Direct function call |
| 20 | `0x58bc8c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x58bc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x58bc90` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x58bc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58bc94` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58bc94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58bca0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x58bca0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58bca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58bca4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x58bca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x58bcb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58bcb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x58bcb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x58bcb8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017d, 8), (unique, 0x10000185, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x58bcb8` | **COPY** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000018d, 8)` | Direct copy/assignment of a value |
| 36 | `0x58bcb8` | **COPY** | `(unique, 0x10000185, 8)` | `(unique, 0x10000195, 8)` | Direct copy/assignment of a value |
| 37 | `0x58bcb8` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x58bcb8` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x58bcc0` | **LOAD** | `(unique, 0x1000005e, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 40 | `0x58bce4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x6, 2), (register,...` | Direct function call |
| 41 | `0x58bce4` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x58bce4` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x58bce4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x58bce4` | **CAST** | `(unique, 0x100001a5, 12)` | `(unique, 0x1000005e, 12)` | Type cast without changing bit representation |
| 45 | `0x58bd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 46 | `0x58bd00` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x58bd00` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x58bd00` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x58bd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58bd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 51 | `0x58bd04` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x58bd04` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x58bd04` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x58bd04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x58bd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8e, 4)` | Store value to memory address |
| 56 | `0x58bd08` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x58bd08` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58bd08` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000101, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58bd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x58bd1c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000079, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x58bd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x58bd1c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x58bd1c` | **COPY** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4)` | Direct copy/assignment of a value |
| 64 | `0x58bd1c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58bd20` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x58bd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x58bd2c` | **COPY** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar3 | (register, 0x4000, 1) | ? | — | 30 | 33 | 3 |
| IVar4 | (register, 0x4000, 4) | ? | — | 105 | 367 | 262 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 291 | 640 | 349 |
| pRVar2 | (unique, 0x1000017d, 8) | ? | — | 291 | 715 | 424 |
| pRVar2 | (unique, 0x10000185, 8) | ? | — | 291 | 716 | 425 |
| Volume | (unique, 0x10000179, 4) | ? | — | 196 | 714 | 518 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 107 | 692 | 585 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 122 | 694 | 572 |
| this | (register, 0x4000, 8) | ? | — | 683 | 719 | 36 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 91 | 614 | 523 |
| this_00 | (unique, 0x23700, 8) | ? | — | 196 | 702 | 506 |
| VehicleParams | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| VehicleParams | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x58bcb8 | LOAD@0x58bcc0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58bc1c | — |
| block_1 | BlockNode | B1 | 0x58bc4c | — |
| block_2 | BlockNode | B2 | 0x58bc68 | — |
| block_3 | BlockNode | B3 | 0x58bc80 | — |
| block_4 | BlockNode | B4 | 0x58bcb8 | — |
| block_5 | BlockNode | B5 | 0x58bcb8 | — |
| block_6 | BlockNode | B6 | 0x58bd20 | — |
| stmt_0 | StmtNode | call | 0x58bc40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000071, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x58bc40 | 1 |
| expr_3 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x58bc40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58bc40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000179, 4) (ram, 0x9853d0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x58bc48 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x58bc48 | 5 |
| expr_11 | ExprNode | None (ram, 0x58bd20, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x58bc64 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0xc2c80000, 4), (ram, 0x9853d0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x58bc64 | 7 |
| expr_15 | ExprNode | None (ram, 0x58bd20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x58bc68 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58bc68 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58bc6c | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | store | 0x58bc78 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x58bc78 | 12 |
| expr_25 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x5b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x58bc78 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58bc7c | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 2), (unique, 0x22f00, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x58bc7c | 15 |
| expr_31 | ExprNode | None (ram, 0x58bd20, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | store | 0x58bc88 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x58bc88 | 17 |
| expr_35 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x67, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x58bc88 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc6, 8) | — | — |
| stmt_38 | StmtNode | call | 0x58bc8c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xc, 4), (const, 0xf, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x58bc8c | 20 |
| expr_41 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x69, 4) | — | — |
| stmt_42 | StmtNode | load | 0x58bc90 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58bc90 | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58bc90 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58bc94 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58bc94 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a9, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x58bca0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58bca0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58bca0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58bca4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58bca4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58bcb0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58bcb4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x58bcb8 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x58bcb8 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58bcb8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58bcb8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000195, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58bcb8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58bcb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000195, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x58bcc0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000005e, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | call | 0x58bce4 | 40 |
| expr_81 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x6, 2), (register, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x58bce4 | 41 |
| expr_83 | ExprNode | (register, 0x4010, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58bce4 | 42 |
| expr_85 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xc4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58bce4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x58bce4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a5, 12) (unique, 0x1000005e, 12) | — | — |
| stmt_90 | StmtNode | store | 0x58bd00 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58bd00 | 46 |
| expr_93 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xd1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x58bd00 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58bd00 | 48 |
| expr_97 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000e1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58bd00 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x2c, 8) | — | — |
| stmt_100 | StmtNode | store | 0x58bd04 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x58bd04 | 51 |
| expr_103 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xd3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x58bd04 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58bd04 | 53 |
| expr_107 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58bd04 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | store | 0x58bd08 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x58bd08 | 56 |
| expr_113 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xd5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x58bd08 | 57 |
| expr_115 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58bd08 | 58 |
| expr_117 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000101, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58bd08 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | call | 0x58bd1c | 60 |
| expr_121 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000079, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | return | 0x58bd1c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58bd1c | 62 |
| expr_125 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xe9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x58bd1c | 63 |
| expr_127 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x58bd1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58bd20 | 65 |
| expr_131 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | — | — |
| stmt_132 | StmtNode | return | 0x58bd2c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58bd2c | 67 |
| expr_135 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58bc40 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000071, 8), (const, 0x69, 2), (const, 0x6, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000071, 8), (const, 0x69, 2), (con... | inferred |
| 1 | 0x58bc40 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x1e, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x58bc40 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 3 | 0x58bc40 | (unique, 0x10000179, 4) = copy((ram, 0x9853d0, 4)) | (unique, 0x10000179, 4) | (ram, 0x9853d0, 4) | inferred |
| 4 | 0x58bc48 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x58bc48 | if ((unique, 0x31500, 1)) goto (ram, 0x58bd20, 1) |  | (ram, 0x58bd20, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x58bc64 | (unique, 0x2b00, 1) = float_less((const, 0xc2c80000, 4), (ram, 0x9853d0, 4)) | (unique, 0x2b00, 1) | (const, 0xc2c80000, 4), (ram, 0x9853d0, 4) | inferred |
| 7 | 0x58bc64 | if ((unique, 0x2b00, 1)) goto (ram, 0x58bd20, 1) |  | (ram, 0x58bd20, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x58bc68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x58bc68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc6, 8) | inferred |
| 10 | 0x58bc6c | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 11 | 0x58bc78 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 12 | 0x58bc78 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x5b, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x5b, 4) | inferred |
| 13 | 0x58bc78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc6, 8) | inferred |
| 14 | 0x58bc7c | (unique, 0x2400, 1) = int_sless((const, 0x2, 2), (unique, 0x22f00, 2)) | (unique, 0x2400, 1) | (const, 0x2, 2), (unique, 0x22f00, 2) | inferred |
| 15 | 0x58bc7c | if ((unique, 0x2400, 1)) goto (ram, 0x58bd20, 1) |  | (ram, 0x58bd20, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x58bc88 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 17 | 0x58bc88 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x67, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x67, 4) | inferred |
| 18 | 0x58bc88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc6, 8) | inferred |
| 19 | 0x58bc8c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xc, 4), (const, 0xf, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xc, 4), (const, 0xf, 4) | inferred |
| 20 | 0x58bc8c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x69, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x69, 4) | inferred |
| 21 | 0x58bc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x58bc90 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x58bc90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 24 | 0x58bc94 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x58bc94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a9, 8), (const, 0x10, 8) | inferred |
| 26 | 0x58bca0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x58bca0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x58bca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x18, 8) | inferred |
| 29 | 0x58bca4 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x58bca4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 31 | 0x58bcb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 32 | 0x58bcb4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x58bcb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x58bcb8 | (unique, 0x3b500, 8) = phi((unique, 0x1000017d, 8), (unique, 0x10000185, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | inferred |
| 35 | 0x58bcb8 | (unique, 0x1000017d, 8) = copy((unique, 0x1000018d, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000018d, 8) | inferred |
| 36 | 0x58bcb8 | (unique, 0x10000185, 8) = copy((unique, 0x10000195, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000195, 8) | inferred |
| 37 | 0x58bcb8 | (unique, 0x1000018d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x58bcb8 | (unique, 0x10000195, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000195, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x58bcc0 | (unique, 0x1000005e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000005e, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 40 | 0x58bce4 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x6, 2), (register, 0x4010, 2), (unique, 0x1000019d, 8), (unique, 0x100001a5, 12), (unique, 0x10000179, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x6, 2), (registe... | inferred |
| 41 | 0x58bce4 | (register, 0x4010, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x58bce4 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xc4, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xc4, 4) | inferred |
| 43 | 0x58bce4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x58bce4 | (unique, 0x100001a5, 12) = cast((unique, 0x1000005e, 12)) | (unique, 0x100001a5, 12) | (unique, 0x1000005e, 12) | inferred |
| 45 | 0x58bd00 | *((unique, 0xc000, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | exact |
| 46 | 0x58bd00 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xd1, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xd1, 4) | inferred |
| 47 | 0x58bd00 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x58bd00 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x10, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000e1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x58bd00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x2c, 8) | inferred |
| 50 | 0x58bd04 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 51 | 0x58bd04 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xd3, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xd3, 4) | inferred |
| 52 | 0x58bd04 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x58bd04 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x58bd04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x24, 8) | inferred |
| 55 | 0x58bd08 | *((unique, 0xc000, 8)) = (const, 0x8e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8e, 4) | exact |
| 56 | 0x58bd08 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xd5, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xd5, 4) | inferred |
| 57 | 0x58bd08 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x58bd08 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x10, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000101, 8), (const, 0x10, 8) | inferred |
| 59 | 0x58bd08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x18, 8) | inferred |
| 60 | 0x58bd1c | (ram, 0x32f950, 8)((unique, 0x10000079, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000079, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x58bd1c | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x58bd1c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xe9, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xe9, 4) | inferred |
| 63 | 0x58bd1c | (ram, 0x9853d0, 4) = copy((ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4) | inferred |
| 64 | 0x58bd1c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 65 | 0x58bd20 | (ram, 0x9853d0, 4) = phi((ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | inferred |
| 66 | 0x58bd2c | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x58bd2c | (ram, 0x9853d0, 4) = copy((ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x58bc1c\n0x58bc48"]
    BB1["Block 1\n0x58bc4c\n0x58bc64"]
    BB2["Block 2\n0x58bc68\n0x58bc7c"]
    BB3["Block 3\n0x58bc80\n0x58bcb8"]
    BB4["Block 4\n0x58bcb8\n0x58bcb8"]
    BB5["Block 5\n0x58bcb8\n0x58bd1c"]
    BB6["Block 6\n0x58bd20\n0x58bd2c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58bc1c | 0x58bc48 | 0 | 2 |
| 1 | 0x58bc4c | 0x58bc64 | 1 | 2 |
| 2 | 0x58bc68 | 0x58bc7c | 1 | 2 |
| 3 | 0x58bc80 | 0x58bcb8 | 1 | 2 |
| 4 | 0x58bcb8 | 0x58bcb8 | 1 | 1 |
| 5 | 0x58bcb8 | 0x58bd1c | 2 | 0 |
| 6 | 0x58bd20 | 0x58bd2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x58bc1c\n0x58bc4b"]
    BB1["Block 1\n0x58bc4c\n0x58bc67"]
    BB2["Block 2\n0x58bc68\n0x58bc7f"]
    BB3["Block 3\n0x58bc80\n0x58bd1f"]
    BB4["Block 4\n0x58bd20\n0x58bd2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58bc1c | 0x58bc4b | 12 |
| 1 | 0x58bc4c | 0x58bc67 | 7 |
| 2 | 0x58bc68 | 0x58bc7f | 6 |
| 3 | 0x58bc80 | 0x58bd1f | 40 |
| 4 | 0x58bd20 | 0x58bd2f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | VehicleParams | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessRainOnVehicle["ProcessRainOnVehicle"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessRainOnVehicle
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessRainOnVehicle
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessRainOnVehicle -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessRainOnVehicle -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    ProcessRainOnVehicle -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ProcessRainOnVehicle -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58bc40` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x58bc8c` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x58bce4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x58bd1c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877110` | — | — | INDIRECTION | No | Yes |
| `0x8ca0a0` | — | — | DATA | No | Yes |
| `0x58b8e8` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b85c` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b74c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b5d4` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b27c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b488` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b4b4` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b8b4` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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

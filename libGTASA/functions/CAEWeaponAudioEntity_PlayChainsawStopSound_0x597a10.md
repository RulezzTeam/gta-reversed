# Function: `PlayChainsawStopSound`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayChainsawStopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597a10` |
| **Signature** | `void PlayChainsawStopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x597a10` .. `0x597aff` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:1223
DWARF DIE: 92bf7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayChainsawStopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597a10
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayChainsawStopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:1223
   DWARF DIE: 92bf7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayChainsawStopSound(CAEWeaponAudioEntity * this, CPhysical *
   pParentPhysical) */

void __thiscall
CAEWeaponAudioEntity::PlayChainsawStopSound(CAEWeaponAudioEntity *this,CPhysical *pParentPhysical)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  Bool8 BVar2;
  Int8 IVar3;
  CMatrix *pCVar4;
  
                    /* Unresolved local var: float fEventVolume@[???] */
  if ((pParentPhysical == (CPhysical *)0x0) ||
     (BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x24,0x28), BVar2 == '\0')) {
    IVar3 = '\x04';
  }
  else {
    if (this->m_nChainsawState != '\x03') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      this_00 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar1 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar4->tx;
      }
      CAESound::Initialise
                (this_00,0x28,2,&this->super_CAEAudioEntity,(CVector)*pRVar1,
                 (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x9a],0.66,1.0,1.0,'\0',0x84,0.0,0
                );
      CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 0xc;
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    }
    IVar3 = '\x03';
  }
  this->m_nChainsawState = IVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597a28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x597a28` | **CBRANCH** | `` | `(ram, 0x597ae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x597a3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000005e, 8), (const, 0x24, 2), (const...` | Direct function call |
| 3 | `0x597a3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x597a3c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x597a44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x597a44` | **CBRANCH** | `` | `(ram, 0x597ae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x597a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x597a48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x597a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 10 | `0x597a50` | **CBRANCH** | `` | `(ram, 0x597ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x597a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x597a58` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x597a58` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x597a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x597a60` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x597a60` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x597a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x597a64` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x597a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000096, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x597a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x597a70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x597a7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x9a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x597a7c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x597a80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x597a80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000116, 8), (unique, 0x1000011e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x597a80` | **COPY** | `(unique, 0x10000116, 8)` | `(unique, 0x10000126, 8)` | Direct copy/assignment of a value |
| 27 | `0x597a80` | **COPY** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000012e, 8)` | Direct copy/assignment of a value |
| 28 | `0x597a80` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x597a80` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x597a88` | **LOAD** | `(unique, 0x10000050, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 31 | `0x597a8c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 32 | `0x597a8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x597ab8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const, 0...` | Direct function call |
| 34 | `0x597ab8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x597ab8` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x597ab8` | **CAST** | `(unique, 0x1000013e, 12)` | `(unique, 0x10000050, 12)` | Type cast without changing bit representation |
| 37 | `0x597ac4` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000014a, 8)` | Direct function call |
| 38 | `0x597ac4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x597ac4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x597acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 41 | `0x597acc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x597acc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x597acc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x597acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x597adc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000066, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x597adc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x597adc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x597ae0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 49 | `0x597ae0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x597ae4` | **BRANCH** | `` | `(ram, 0x597aec, 1)` | Unconditional jump to target address |
| 51 | `0x597ae8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 52 | `0x597ae8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x597aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 54 | `0x597aec` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x597aec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x597aec` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x597aec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x597afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x597afc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 749 | 774 | 25 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 24 | 776 | 752 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 237 | 696 | 459 |
| pRVar1 | (unique, 0x10000116, 8) | ? | — | 237 | 770 | 533 |
| pRVar1 | (unique, 0x1000011e, 8) | ? | — | 237 | 771 | 534 |
| this_00 | (unique, 0x23700, 8) | ? | — | 150 | 764 | 614 |
| IVar3 | (register, 0x4040, 1) | ? | — | 172 | 736 | 564 |
| IVar3 | (register, 0x4040, 1) | ? | — | 734 | 736 | 2 |
| IVar3 | (register, 0x4040, 1) | ? | — | 735 | 736 | 1 |
| BVar2 | (register, 0x4000, 1) | ? | — | 32 | 35 | 3 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 53 | 756 | 703 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x597a80 | LOAD@0x597a88 |
| IVar3 | (register, 0x4040, 1) | 0x597aec | STORE@0x597aec |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597a10 | — |
| block_1 | BlockNode | B1 | 0x597a2c | — |
| block_2 | BlockNode | B2 | 0x597ae8 | — |
| block_3 | BlockNode | B3 | 0x597a48 | — |
| block_4 | BlockNode | B4 | 0x597a54 | — |
| block_5 | BlockNode | B5 | 0x597a80 | — |
| block_6 | BlockNode | B6 | 0x597a80 | — |
| block_7 | BlockNode | B7 | 0x597ae0 | — |
| block_8 | BlockNode | B8 | 0x597aec | — |
| stmt_0 | StmtNode | assignment | 0x597a28 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x597a28 | 1 |
| expr_3 | ExprNode | None (ram, 0x597ae8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x597a3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000005e, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x597a3c | 3 |
| expr_7 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x597a3c | 4 |
| expr_9 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x597a44 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x597a44 | 6 |
| expr_13 | ExprNode | None (ram, 0x597ae8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x597a48 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x597a48 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x597a4c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x597a50 | 10 |
| expr_21 | ExprNode | None (ram, 0x597ae0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x597a58 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x597a58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x597a58 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x597a58 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x597a60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x597a60 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x597a60 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x597a64 | 18 |
| expr_37 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x597a64 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000096, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x597a68 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x597a70 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x597a7c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x9a, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x597a7c | 23 |
| expr_47 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x597a80 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x597a80 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x597a80 | 26 |
| expr_53 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000126, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x597a80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x597a80 | 28 |
| expr_57 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x597a80 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x597a88 | 30 |
| expr_61 | ExprNode | (unique, 0x10000050, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x597a8c | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x597a8c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_66 | StmtNode | call | 0x597ab8 | 33 |
| expr_67 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const, 0x2,... | — | — |
| stmt_68 | StmtNode | assignment | 0x597ab8 | 34 |
| expr_69 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x96, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x597ab8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x597ab8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013e, 12) (unique, 0x10000050, 12) | — | — |
| stmt_74 | StmtNode | call | 0x597ac4 | 37 |
| expr_75 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x597ac4 | 38 |
| expr_77 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x597ac4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x597acc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x597acc | 41 |
| expr_83 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x597acc | 42 |
| expr_85 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x597acc | 43 |
| expr_87 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000ae, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x597acc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | call | 0x597adc | 45 |
| expr_91 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000066, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x597adc | 46 |
| expr_93 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x597adc | 47 |
| expr_95 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x597ae0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x597ae0 | 49 |
| expr_99 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x597ae4 | 50 |
| expr_101 | ExprNode | None (ram, 0x597aec, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x597ae8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x597ae8 | 52 |
| expr_105 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_106 | StmtNode | store | 0x597aec | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x597aec | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x597aec | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xac, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x597aec | 56 |
| expr_113 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x597aec | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_116 | StmtNode | return | 0x597afc | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x597afc | 59 |
| expr_119 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597a28 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x597a28 | if ((unique, 0x31600, 1)) goto (ram, 0x597ae8, 1) |  | (ram, 0x597ae8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x597a3c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000005e, 8), (const, 0x24, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000005e, 8), (const, 0x24, 2), (con... | inferred |
| 3 | 0x597a3c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x20, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x20, 4) | inferred |
| 4 | 0x597a3c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 5 | 0x597a44 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x597a44 | if ((unique, 0x31500, 1)) goto (ram, 0x597ae8, 1) |  | (ram, 0x597ae8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x597a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x597a48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 9 | 0x597a4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 10 | 0x597a50 | if ((register, 0x108, 1)) goto (ram, 0x597ae0, 1) |  | (ram, 0x597ae0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x597a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x597a58 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x597a58 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 14 | 0x597a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x18, 8) | inferred |
| 15 | 0x597a60 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x597a60 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 17 | 0x597a60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 18 | 0x597a64 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x597a64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000096, 8), (const, 0x10, 8) | inferred |
| 20 | 0x597a68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x597a70 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x597a7c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x9a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x9a, 8), (const, 0x1, 8) | inferred |
| 23 | 0x597a7c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x597a80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x597a80 | (unique, 0x3b500, 8) = phi((unique, 0x10000116, 8), (unique, 0x1000011e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | inferred |
| 26 | 0x597a80 | (unique, 0x10000116, 8) = copy((unique, 0x10000126, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000126, 8) | inferred |
| 27 | 0x597a80 | (unique, 0x1000011e, 8) = copy((unique, 0x1000012e, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000012e, 8) | inferred |
| 28 | 0x597a80 | (unique, 0x10000126, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x597a80 | (unique, 0x1000012e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x597a88 | (unique, 0x10000050, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 31 | 0x597a8c | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x597a8c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 33 | 0x597ab8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x28, 2), (const, 0x2, 2), (unique, 0x10000136, 8), (unique, 0x1000013e, 12), (register, 0x5060, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x28, 2), (const,... | inferred |
| 34 | 0x597ab8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x96, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x96, 4) | inferred |
| 35 | 0x597ab8 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x597ab8 | (unique, 0x1000013e, 12) = cast((unique, 0x10000050, 12)) | (unique, 0x1000013e, 12) | (unique, 0x10000050, 12) | inferred |
| 37 | 0x597ac4 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x1000014a, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000014a, 8) | inferred |
| 38 | 0x597ac4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9a, 4) | inferred |
| 39 | 0x597ac4 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000014a, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 40 | 0x597acc | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 41 | 0x597acc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9f, 4) | inferred |
| 42 | 0x597acc | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x597acc | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x10, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000ae, 8), (const, 0x10, 8) | inferred |
| 44 | 0x597acc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x18, 8) | inferred |
| 45 | 0x597adc | (ram, 0x32f950, 8)((unique, 0x10000066, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000066, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x597adc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa5, 4) | inferred |
| 47 | 0x597adc | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 48 | 0x597ae0 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 49 | 0x597ae0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 50 | 0x597ae4 | branch((ram, 0x597aec, 1)) |  | (ram, 0x597aec, 1) | inferred |
| 51 | 0x597ae8 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 52 | 0x597ae8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 53 | 0x597aec | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 54 | 0x597aec | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 55 | 0x597aec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xac, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xac, 4) | inferred |
| 56 | 0x597aec | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 57 | 0x597aec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 58 | 0x597afc | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x597afc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x597a10\n0x597a28"]
    BB1["Block 1\n0x597a2c\n0x597a44"]
    BB2["Block 2\n0x597ae8\n0x597ae8"]
    BB3["Block 3\n0x597a48\n0x597a50"]
    BB4["Block 4\n0x597a54\n0x597a80"]
    BB5["Block 5\n0x597a80\n0x597a80"]
    BB6["Block 6\n0x597a80\n0x597adc"]
    BB7["Block 7\n0x597ae0\n0x597ae4"]
    BB8["Block 8\n0x597aec\n0x597afc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597a10 | 0x597a28 | 0 | 2 |
| 1 | 0x597a2c | 0x597a44 | 1 | 2 |
| 2 | 0x597ae8 | 0x597ae8 | 2 | 1 |
| 3 | 0x597a48 | 0x597a50 | 1 | 2 |
| 4 | 0x597a54 | 0x597a80 | 1 | 2 |
| 5 | 0x597a80 | 0x597a80 | 1 | 1 |
| 6 | 0x597a80 | 0x597adc | 2 | 1 |
| 7 | 0x597ae0 | 0x597ae4 | 2 | 1 |
| 8 | 0x597aec | 0x597afc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x597a10\n0x597a2b"]
    BB1["Block 1\n0x597a2c\n0x597a47"]
    BB2["Block 2\n0x597a48\n0x597a53"]
    BB3["Block 3\n0x597a54\n0x597adf"]
    BB4["Block 4\n0x597ae0\n0x597ae7"]
    BB5["Block 5\n0x597ae8\n0x597aeb"]
    BB6["Block 6\n0x597aec\n0x597aff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597a10 | 0x597a2b | 7 |
| 1 | 0x597a2c | 0x597a47 | 7 |
| 2 | 0x597a48 | 0x597a53 | 3 |
| 3 | 0x597a54 | 0x597adf | 35 |
| 4 | 0x597ae0 | 0x597ae7 | 2 |
| 5 | 0x597ae8 | 0x597aeb | 1 |
| 6 | 0x597aec | 0x597aff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayChainsawStopSound["PlayChainsawStopSound"]
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> PlayChainsawStopSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayChainsawStopSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayChainsawStopSound -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayChainsawStopSound -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayChainsawStopSound -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateParameters` | `CAEWeaponAudioEntity` | `0x597534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x597a3c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x597ab8` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x597ac4` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x597adc` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877438` | — | — | INDIRECTION | No | Yes |
| `0x8caef0` | — | — | DATA | No | Yes |
| `0x597880` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`

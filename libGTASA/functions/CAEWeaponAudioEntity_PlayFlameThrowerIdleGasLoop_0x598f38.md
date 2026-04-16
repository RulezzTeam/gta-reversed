# Function: `PlayFlameThrowerIdleGasLoop`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598f38` |
| **Signature** | `void PlayFlameThrowerIdleGasLoop(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x598f38` .. `0x598fef` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:664
DWARF DIE: 92cef7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayFlameThrowerIdleGasLoop(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x598f38
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayFlameThrowerIdleGasLoop(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEWeaponAudioEntity.cpp:664
   DWARF DIE: 92cef7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayFlameThrowerIdleGasLoop(CAEWeaponAudioEntity * this, CPhysical
   * pParentPhysical) */

void __thiscall
CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop
          (CAEWeaponAudioEntity *this,CPhysical *pParentPhysical)

{
  RwV3d *pRVar1;
  CAESound *pCVar2;
  CMatrix *pCVar3;
  
  if (this->m_pFlameThrowerIdleGasLoopSound == (CAESound *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pCVar2 = &(this->super_CAEAudioEntity).ScratchSound;
    pRVar1 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar3->tx;
    }
    CAESound::Initialise
              (pCVar2,5,10,&this->super_CAEAudioEntity,(CVector)*pRVar1,
               (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x9e],0.66,1.0,1.0,'\0',0x84,0.0,0);
    CAESound::RegisterWithPhysicalEntity(pCVar2,&pParentPhysical->super_CEntity);
    pCVar2 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar2);
    this->m_pFlameThrowerIdleGasLoopSound = pCVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x598f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x598f54` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x598f54` | **CBRANCH** | `` | `(ram, 0x598fe0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x598f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x598f5c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x598f5c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x598f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x598f64` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x598f64` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x598f64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x598f68` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x598f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x598f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x598f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x598f78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x598f78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000d9, 8), (unique, 0x100000e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x598f78` | **COPY** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000e9, 8)` | Direct copy/assignment of a value |
| 18 | `0x598f78` | **COPY** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000f1, 8)` | Direct copy/assignment of a value |
| 19 | `0x598f78` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x598f78` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x598f80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x9e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x598f80` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x598f84` | **LOAD** | `(unique, 0x10000043, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 24 | `0x598f94` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 25 | `0x598f94` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x598fbc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 27 | `0x598fbc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x598fbc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x598fbc` | **CAST** | `(unique, 0x10000101, 12)` | `(unique, 0x10000043, 12)` | Type cast without changing bit representation |
| 30 | `0x598fc8` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000010d, 8)` | Direct function call |
| 31 | `0x598fc8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x598fc8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x598fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000051, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x598fd8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x598fd8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x598fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x598fdc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x598fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x598fe0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x598fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x598fec` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 30 | 474 | 444 |
| this | (register, 0x4000, 8) | ? | — | 467 | 487 | 20 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 127 | 480 | 353 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 137 | 139 | 2 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 182 | 437 | 255 |
| pRVar1 | (unique, 0x100000d9, 8) | ? | — | 182 | 483 | 301 |
| pRVar1 | (unique, 0x100000e1, 8) | ? | — | 182 | 484 | 302 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 468 | 489 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x598f78 | LOAD@0x598f84 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x598f38 | — |
| block_1 | BlockNode | B1 | 0x598f58 | — |
| block_2 | BlockNode | B2 | 0x598f78 | — |
| block_3 | BlockNode | B3 | 0x598f78 | — |
| block_4 | BlockNode | B4 | 0x598fe0 | — |
| stmt_0 | StmtNode | load | 0x598f4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x598f4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x598f54 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x598f54 | 3 |
| expr_7 | ExprNode | None (ram, 0x598fe0, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x598f5c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x598f5c | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x598f5c | 6 |
| expr_13 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x598f5c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x598f64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x598f64 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x598f64 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x598f68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x598f68 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x598f6c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x598f74 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x598f78 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x598f78 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x598f78 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x598f78 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x598f78 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x598f78 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x598f80 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x9e, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x598f80 | 22 |
| expr_45 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x598f84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x598f94 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x598f94 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_52 | StmtNode | call | 0x598fbc | 26 |
| expr_53 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0xa, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x598fbc | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x7f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x598fbc | 28 |
| expr_57 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x598fbc | 29 |
| expr_59 | ExprNode | (unique, 0x10000101, 12) (unique, 0x10000043, 12) | — | — |
| stmt_60 | StmtNode | call | 0x598fc8 | 30 |
| expr_61 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x598fc8 | 31 |
| expr_63 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x83, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x598fc8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x598fd8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000051, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x598fd8 | 34 |
| expr_69 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x89, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x598fd8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_72 | StmtNode | store | 0x598fdc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x598fdc | 37 |
| expr_75 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x598fdc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x598fe0 | 39 |
| expr_79 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_80 | StmtNode | return | 0x598fec | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x598fec | 41 |
| expr_83 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x598f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x598f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 2 | 0x598f54 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x598f54 | if ((unique, 0x31400, 1)) goto (ram, 0x598fe0, 1) |  | (ram, 0x598fe0, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x598f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x598f5c | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x598f5c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 7 | 0x598f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x598f64 | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x598f64 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 10 | 0x598f64 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x598f68 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x598f68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (const, 0x10, 8) | inferred |
| 13 | 0x598f6c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x598f74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x598f78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x598f78 | (unique, 0x3b500, 8) = phi((unique, 0x100000d9, 8), (unique, 0x100000e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | inferred |
| 17 | 0x598f78 | (unique, 0x100000d9, 8) = copy((unique, 0x100000e9, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000e9, 8) | inferred |
| 18 | 0x598f78 | (unique, 0x100000e1, 8) = copy((unique, 0x100000f1, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000f1, 8) | inferred |
| 19 | 0x598f78 | (unique, 0x100000e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x598f78 | (unique, 0x100000f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x598f80 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x9e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x9e, 8), (const, 0x1, 8) | inferred |
| 22 | 0x598f80 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x598f84 | (unique, 0x10000043, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000043, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 24 | 0x598f94 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 25 | 0x598f94 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 26 | 0x598fbc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (const, 0xa, 2), (unique, 0x100000f9, 8), (unique, 0x10000101, 12), (register, 0x5060, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, ... | inferred |
| 27 | 0x598fbc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x7f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x7f, 4) | inferred |
| 28 | 0x598fbc | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x598fbc | (unique, 0x10000101, 12) = cast((unique, 0x10000043, 12)) | (unique, 0x10000101, 12) | (unique, 0x10000043, 12) | inferred |
| 30 | 0x598fc8 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x1000010d, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000010d, 8) | inferred |
| 31 | 0x598fc8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x83, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x83, 4) | inferred |
| 32 | 0x598fc8 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 33 | 0x598fd8 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000051, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000051, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x598fd8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x89, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x89, 4) | inferred |
| 35 | 0x598fd8 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 36 | 0x598fdc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 37 | 0x598fdc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8b, 4) | inferred |
| 38 | 0x598fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 39 | 0x598fe0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 40 | 0x598fec | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x598fec | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x598f38\n0x598f54"]
    BB1["Block 1\n0x598f58\n0x598f78"]
    BB2["Block 2\n0x598f78\n0x598f78"]
    BB3["Block 3\n0x598f78\n0x598fdc"]
    BB4["Block 4\n0x598fe0\n0x598fec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598f38 | 0x598f54 | 0 | 2 |
| 1 | 0x598f58 | 0x598f78 | 1 | 2 |
| 2 | 0x598f78 | 0x598f78 | 1 | 1 |
| 3 | 0x598f78 | 0x598fdc | 2 | 1 |
| 4 | 0x598fe0 | 0x598fec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x598f38\n0x598f57"]
    BB1["Block 1\n0x598f58\n0x598fdf"]
    BB2["Block 2\n0x598fe0\n0x598fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x598f38 | 0x598f57 | 8 |
| 1 | 0x598f58 | 0x598fdf | 34 |
| 2 | 0x598fe0 | 0x598fef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayFlameThrowerIdleGasLoop["PlayFlameThrowerIdleGasLoop"]
    PlayFlameThrowerIdleGasLoop_caller["PlayFlameThrowerIdleGasLoop"]
    PlayFlameThrowerIdleGasLoop_caller --> PlayFlameThrowerIdleGasLoop
    Initialise_callee["Initialise"]
    PlayFlameThrowerIdleGasLoop -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayFlameThrowerIdleGasLoop -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayFlameThrowerIdleGasLoop -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayFlameThrowerIdleGasLoop` | `CAEWeaponAudioEntity` | `0x32f2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598fbc` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x598fc8` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x598fd8` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a18` | — | — | DATA | No | Yes |
| `0x32f2dc` | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877498` | — | — | INDIRECTION | No | Yes |
| `0x8cb0d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | WRITE | Yes | Yes |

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

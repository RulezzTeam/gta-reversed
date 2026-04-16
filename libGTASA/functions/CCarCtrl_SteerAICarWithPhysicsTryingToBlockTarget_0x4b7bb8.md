# Function: `SteerAICarWithPhysicsTryingToBlockTarget`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7bb8` |
| **Signature** | `void SteerAICarWithPhysicsTryingToBlockTarget(CVehicle * pVehicle, CEntity * pTargetEntity, float TargetX, float TargetY, float TargetVelX, float TargetVelY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x4b7bb8` .. `0x4b7c7b` |

## Function Metadata

**Comment:**

carctrl.cpp:9236
DWARF DIE: 4fbcda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b7bb8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysicsTryingToBlockTarget(CVehicle * pVehicle, CEntity * pTargetEntity, float TargetX, float TargetY, float TargetVelX, float TargetVelY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SteerAICarWithPhysicsHeadingForTarget @ 0x4b7884 | CCarCtrl
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9236
   DWARF DIE: 4fbcda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget
               (CVehicle *pVehicle,CEntity *pTargetEntity,float TargetX,float TargetY,
               float TargetVelX,float TargetVelY,float *pSteerAngle,float *pGasPedal,
               float *pBrakePedal,bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  Int8 IVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float TargetVelLength@[???]
                       Unresolved local var: float RealTargetX@[???]
                       Unresolved local var: float RealTargetY@[???]
                       Unresolved local var: float SqrDistToTarget@[???] */
  fVar4 = SQRT(TargetVelY * TargetVelY + TargetVelX * TargetVelX);
  if (0.13 < fVar4) {
    fVar4 = 0.13 / fVar4;
    TargetVelX = fVar4 * TargetVelX;
    TargetVelY = fVar4 * TargetVelY;
  }
  fVar4 = TargetX + TargetVelX * 60.0;
  fVar5 = TargetY + TargetVelY * 60.0;
  (pVehicle->AutoPilot).DrivingMode = '\x02';
  SteerAICarWithPhysicsHeadingForTarget
            (pVehicle,(CPhysical *)0x0,fVar4,fVar5,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar5 = fVar5 - (pCVar1->m_translate).super_RwV3d.y;
  fVar4 = fVar4 - (pCVar1->m_translate).super_RwV3d.x;
  if (fVar5 * fVar5 + fVar4 * fVar4 < 25.0) {
    IVar2 = '\x13';
    if ((pVehicle->AutoPilot).Mission != '\x12') {
      IVar2 = '\x06';
    }
    (pVehicle->AutoPilot).Mission = IVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b7bd0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1 | `0x4b7bd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2 | `0x4b7bd4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3 | `0x4b7bd8` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 4 | `0x4b7be4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e051eb8, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 5 | `0x4b7be4` | **CBRANCH** | `` | `(ram, 0x4b7bf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4b7be8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3e051eb8, 4), (register, 0x50a0, 4)` | Floating-point division |
| 7 | `0x4b7bec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 8 | `0x4b7bf0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 9 | `0x4b7bf4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4b7bf4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4b7c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 12 | `0x4b7c08` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x4b7c0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 14 | `0x4b7c0c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x4b7c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 16 | `0x4b7c18` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b7c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b7c1c` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 19 | `0x4b7c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4b7c20` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b7c20` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b7c20` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b7c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b7c24` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b7c24` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b7c24` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b7c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b7c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b7c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4b7c30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4b7c30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000126, 8), (unique, 0x1000012e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4b7c30` | **COPY** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x4b7c30` | **COPY** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000136, 8)` | Direct copy/assignment of a value |
| 34 | `0x4b7c30` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x4b7c34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 36 | `0x4b7c34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x4b7c34` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b7c34` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b7c34` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b7c34` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b7c34` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b7c34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b7c38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 44 | `0x4b7c3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4b7c40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 46 | `0x4b7c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x4b7c44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4b7c4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 49 | `0x4b7c50` | **CBRANCH** | `` | `(ram, 0x4b7c6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4b7c54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x4b7c54` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b7c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b7c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| 54 | `0x4b7c64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4b7c64` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x13, 1)` | Direct copy/assignment of a value |
| 56 | `0x4b7c64` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 57 | `0x4b7c64` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4b7c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 59 | `0x4b7c68` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b7c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b7c78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 95 | 438 | 343 |
| IVar2 | (unique, 0x3b200, 1) | ? | — | 195 | 418 | 223 |
| IVar2 | (unique, 0x3b200, 1) | ? | — | 417 | 418 | 1 |
| IVar2 | (register, 0x4040, 1) | ? | — | 416 | 418 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 229 | 440 | 211 |
| pCVar1 | (unique, 0x10000126, 8) | ? | — | 229 | 464 | 235 |
| pCVar1 | (unique, 0x1000012e, 8) | ? | — | 229 | 465 | 236 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | — | — | — |
| pVehicle | (register, 0x4000, 8) | ? | — | 93 | 444 | 351 |
| TargetY | (register, 0x5020, 4) | ? | — | 82 | 82 | 0 |
| TargetX | (register, 0x5000, 4) | ? | — | 80 | 80 | 0 |
| TargetVelY | (register, 0x5060, 4) | ? | — | 81 | 344 | 263 |
| TargetVelY | (register, 0x5060, 4) | ? | — | 26 | 344 | 318 |
| TargetVelY | (register, 0x5060, 4) | ? | — | 64 | 344 | 280 |
| TargetVelX | (register, 0x5040, 4) | ? | — | 79 | 334 | 255 |
| TargetVelX | (register, 0x5040, 4) | ? | — | 31 | 334 | 303 |
| TargetVelX | (register, 0x5040, 4) | ? | — | 59 | 334 | 275 |
| fVar5 | (register, 0x5020, 4) | ? | — | 136 | 146 | 10 |
| fVar5 | (register, 0x5120, 4) | ? | — | 82 | 136 | 54 |
| pGasPedal | (register, 0x4018, 8) | ? | — | 93 | 93 | 0 |
| fVar4 | (register, 0x5000, 4) | ? | — | 141 | 151 | 10 |
| fVar4 | (register, 0x5080, 4) | ? | — | 54 | 64 | 10 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 33 | 54 | 21 |
| fVar4 | (register, 0x5100, 4) | ? | — | 80 | 141 | 61 |
| pSteerAngle | (register, 0x4010, 8) | ? | — | 93 | 93 | 0 |
| pHandBrake | (register, 0x4028, 8) | ? | — | 93 | 93 | 0 |
| pBrakePedal | (register, 0x4020, 8) | ? | — | 93 | 93 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| pVehicle | CVehicle * | 1 |
| TargetY | float | 1 |
| TargetX | float | 1 |
| TargetVelY | float | 3 |
| TargetVelX | float | 3 |
| pGasPedal | float * | 1 |
| pSteerAngle | float * | 1 |
| pHandBrake | bool * | 1 |
| pBrakePedal | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (unique, 0x3b200, 1) | 0x4b7c64 | STORE@0x4b7c68 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b7c30 | PTRSUB@0x4b7c34, PTRSUB@0x4b7c34 |
| TargetVelY | (register, 0x5060, 4) | 0x4b7bf4 | FLOAT_MULT@0x4b7c0c |
| TargetVelX | (register, 0x5040, 4) | 0x4b7bf4 | FLOAT_MULT@0x4b7c08 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 62

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b7bb8 | — |
| block_1 | BlockNode | B1 | 0x4b7be8 | — |
| block_2 | BlockNode | B2 | 0x4b7bf4 | — |
| block_3 | BlockNode | B3 | 0x4b7c30 | — |
| block_4 | BlockNode | B4 | 0x4b7c30 | — |
| block_5 | BlockNode | B5 | 0x4b7c54 | — |
| block_6 | BlockNode | B6 | 0x4b7c64 | — |
| block_7 | BlockNode | B7 | 0x4b7c64 | — |
| block_8 | BlockNode | B8 | 0x4b7c6c | — |
| stmt_0 | StmtNode | assignment | 0x4b7bd0 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b7bd4 | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b7bd4 | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b7bd8 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b7be4 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e051eb8, 4), (register, 0x50a0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4b7be4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4b7bf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b7be8 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x3e051eb8, 4), (register, 0x50a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b7bec | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b7bf0 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b7bf4 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b7bf4 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b7c08 | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b7c08 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b7c0c | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b7c0c | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | store | 0x4b7c18 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b7c18 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b7c18 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x29, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4b7c1c | 18 |
| expr_37 | ExprNode | None (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | load | 0x4b7c20 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b7c20 | 20 |
| expr_41 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b7c20 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b7c20 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b7c20 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b7c24 | 24 |
| expr_49 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b7c24 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b7c24 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b7c24 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b7c28 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b7c2c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4b7c30 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b7c30 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b7c30 | 32 |
| expr_65 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b7c30 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000136, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b7c30 | 34 |
| expr_69 | ExprNode | (unique, 0x10000136, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4b7c34 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4b7c34 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b7c34 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b7c34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000066, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b7c34 | 39 |
| expr_79 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b7c34 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b7c34 | 41 |
| expr_83 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b7c34 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c6, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b7c38 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b7c3c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b7c40 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b7c44 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b7c44 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b7c4c | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4b7c50 | 49 |
| expr_99 | ExprNode | None (ram, 0x4b7c6c, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4b7c54 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b7c54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b7c54 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8), (const, 0x2a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b7c5c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x12, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x4b7c64 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b7c64 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 1) (const, 0x13, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b7c64 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 1) (const, 0x6, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b7c64 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 1) (register, 0x4040, 1), (unique, 0x3b200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x4b7c68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b7c68 | 59 |
| expr_119 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b7c68 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x2a, 8) | — | — |
| stmt_122 | StmtNode | return | 0x4b7c78 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b7bd0 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x4b7bd4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x4b7bd4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 3 | 0x4b7bd8 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 4 | 0x4b7be4 | (unique, 0x2b00, 1) = float_less((const, 0x3e051eb8, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x3e051eb8, 4), (register, 0x50a0, 4) | inferred |
| 5 | 0x4b7be4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b7bf4, 1) |  | (ram, 0x4b7bf4, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x4b7be8 | (register, 0x5080, 4) = float_div((const, 0x3e051eb8, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (const, 0x3e051eb8, 4), (register, 0x50a0, 4) | inferred |
| 7 | 0x4b7bec | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x4b7bf0 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x4b7bf4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x4b7bf4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 11 | 0x4b7c08 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 12 | 0x4b7c08 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x4b7c0c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 14 | 0x4b7c0c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x4b7c18 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 16 | 0x4b7c18 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x4b7c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x29, 8) | inferred |
| 18 | 0x4b7c1c | (ram, 0x4b7884, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 19 | 0x4b7c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4b7c20 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b7c20 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4b7c20 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b7c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x18, 8) | inferred |
| 24 | 0x4b7c24 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b7c24 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b7c24 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4b7c24 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4b7c28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 29 | 0x4b7c2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b7c30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4b7c30 | (unique, 0x3b500, 8) = phi((unique, 0x10000126, 8), (unique, 0x1000012e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | inferred |
| 32 | 0x4b7c30 | (unique, 0x10000126, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x4b7c30 | (unique, 0x1000012e, 8) = copy((unique, 0x10000136, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000136, 8) | inferred |
| 34 | 0x4b7c30 | (unique, 0x10000136, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000136, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4b7c34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 36 | 0x4b7c34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x4b7c34 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b7c34 | (unique, 0x10000066, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b7c34 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b7c34 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b7c34 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4b7c34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c6, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4b7c38 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x4b7c3c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4b7c40 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x4b7c44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4b7c44 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4b7c4c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 49 | 0x4b7c50 | if ((register, 0x100, 1)) goto (ram, 0x4b7c6c, 1) |  | (ram, 0x4b7c6c, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4b7c54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x4b7c54 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 52 | 0x4b7c54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8), (const, 0x2a, 8) | inferred |
| 53 | 0x4b7c5c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x12, 1) | inferred |
| 54 | 0x4b7c64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4b7c64 | (register, 0x4040, 1) = copy((const, 0x13, 1)) | (register, 0x4040, 1) | (const, 0x13, 1) | inferred |
| 56 | 0x4b7c64 | (unique, 0x3b200, 1) = copy((const, 0x6, 1)) | (unique, 0x3b200, 1) | (const, 0x6, 1) | inferred |
| 57 | 0x4b7c64 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (unique, 0x3b200, 1) | inferred |
| 58 | 0x4b7c68 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 59 | 0x4b7c68 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 60 | 0x4b7c68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x2a, 8) | inferred |
| 61 | 0x4b7c78 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4b7bb8\n0x4b7be4"]
    BB1["Block 1\n0x4b7be8\n0x4b7bf0"]
    BB2["Block 2\n0x4b7bf4\n0x4b7c30"]
    BB3["Block 3\n0x4b7c30\n0x4b7c30"]
    BB4["Block 4\n0x4b7c30\n0x4b7c50"]
    BB5["Block 5\n0x4b7c54\n0x4b7c64"]
    BB6["Block 6\n0x4b7c64\n0x4b7c64"]
    BB7["Block 7\n0x4b7c64\n0x4b7c68"]
    BB8["Block 8\n0x4b7c6c\n0x4b7c78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7bb8 | 0x4b7be4 | 0 | 2 |
| 1 | 0x4b7be8 | 0x4b7bf0 | 1 | 1 |
| 2 | 0x4b7bf4 | 0x4b7c30 | 2 | 2 |
| 3 | 0x4b7c30 | 0x4b7c30 | 1 | 1 |
| 4 | 0x4b7c30 | 0x4b7c50 | 2 | 2 |
| 5 | 0x4b7c54 | 0x4b7c64 | 1 | 2 |
| 6 | 0x4b7c64 | 0x4b7c64 | 1 | 1 |
| 7 | 0x4b7c64 | 0x4b7c68 | 2 | 1 |
| 8 | 0x4b7c6c | 0x4b7c78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7bb8\n0x4b7be7"]
    BB1["Block 1\n0x4b7be8\n0x4b7bf3"]
    BB2["Block 2\n0x4b7bf4\n0x4b7c53"]
    BB3["Block 3\n0x4b7c54\n0x4b7c6b"]
    BB4["Block 4\n0x4b7c6c\n0x4b7c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b7bb8 | 0x4b7be7 | 12 |
| 1 | 0x4b7be8 | 0x4b7bf3 | 3 |
| 2 | 0x4b7bf4 | 0x4b7c53 | 24 |
| 3 | 0x4b7c54 | 0x4b7c6b | 6 |
| 4 | 0x4b7c6c | 0x4b7c7b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetEntity | CEntity * |
| parameter | pVehicle | CVehicle * |
| parameter | TargetY | float |
| parameter | TargetX | float |
| parameter | TargetVelY | float |
| parameter | TargetVelX | float |
| parameter | pGasPedal | float * |
| parameter | pSteerAngle | float * |
| parameter | pHandBrake | bool * |
| parameter | pBrakePedal | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4b7884, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysicsTryingToBlockTarget["SteerAICarWithPhysicsTryingToBlockTarget"]
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysicsTryingToBlockTarget -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b7c1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871448` | — | — | INDIRECTION | No | Yes |
| `0x8b2e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget | CCarCtrl | WRITE | Yes | Yes |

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


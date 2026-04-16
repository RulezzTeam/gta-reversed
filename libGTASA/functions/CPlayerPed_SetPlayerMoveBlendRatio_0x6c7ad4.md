# Function: `SetPlayerMoveBlendRatio`

> **Qualified Name:** `CPlayerPed::SetPlayerMoveBlendRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7ad4` |
| **Signature** | `void SetPlayerMoveBlendRatio(CPlayerPed * this, CVector * pvecTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6c7ad4` .. `0x6c7b5f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:4672
DWARF DIE: e1de0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPlayerMoveBlendRatio(CPlayerPed * this, CVector * pvecTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7ad4
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void SetPlayerMoveBlendRatio(CPlayerPed * this, CVector * pvecTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRealMoveAnim @ 0x6c1170 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:4672
   DWARF DIE: e1de0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPlayerMoveBlendRatio(CPlayerPed * this, CVector * pvecTarget)
    */

void __thiscall CPlayerPed::SetPlayerMoveBlendRatio(CPlayerPed *this,CVector *pvecTarget)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  CMatrix *pCVar3;
  CPlayerPedData *pCVar4;
  float fVar5;
  float fVar6;
  
  if (pvecTarget == (CVector *)0x0) {
                    /* Begin: inline eMoveState GetMoveState(CPed * this) */
    fVar5 = 0.0;
    uVar2 = (this->super_CPed).m_eMoveState - PEDMOVE_WALK;
    if (uVar2 < 4) {
      fVar5 = *(float *)(&DAT_0085db1c + (long)(int)uVar2 * 4);
    }
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio = fVar5;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector2D vec2DDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    fVar6 = (pvecTarget->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
    fVar5 = (pvecTarget->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar5 = SQRT(fVar6 * fVar6 + fVar5 * fVar5);
    ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio = fVar5 + fVar5;
    pCVar4 = (this->super_CPed).m_pPlayerData;
    if (2.0 < pCVar4->m_moveBlendRatio) {
      pCVar4->m_moveBlendRatio = 2.0;
      SetRealMoveAnim(this);
      return;
    }
  }
  SetRealMoveAnim(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7ad4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6c7ad4` | **CBRANCH** | `` | `(ram, 0x6c7b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6c7ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6c7ad8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c7ad8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c7ad8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c7ad8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c7ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c7adc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c7adc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c7adc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c7adc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c7adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c7ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 14 | `0x6c7ae0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x6c7ae0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c7ae0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c7ae0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c7ae0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c7ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c7ae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6c7aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c7aec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6c7aec` | **COPY** | `(unique, 0x100001b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x6c7aec` | **COPY** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001d0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6c7aec` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x6c7af0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 27 | `0x6c7af0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x6c7af0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c7af0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c7af0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c7af0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c7af0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c7af0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c7af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6c7af4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c7af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c7af8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 38 | `0x6c7afc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 39 | `0x6c7b00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x6c7b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x6c7b04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x6c7b08` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 43 | `0x6c7b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x6c7b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x6c7b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c7b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6c7b14` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c7b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c7b1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6c7b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c7b24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 52 | `0x6c7b24` | **CBRANCH** | `` | `(ram, 0x6c7b5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6c7b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 54 | `0x6c7b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6c7b30` | **CALL** | `` | `(ram, 0x6c1170, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x6c7b30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x6c7b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6c7b34` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c7b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c7b38` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x6c7b3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 62 | `0x6c7b44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 63 | `0x6c7b44` | **CBRANCH** | `` | `(ram, 0x6c7b54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6c7b50` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100001c4, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x6c7b50` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 66 | `0x6c7b50` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000002c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6c7b50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 68 | `0x6c7b50` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x85db1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c7b50` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 70 | `0x6c7b50` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 71 | `0x6c7b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6c7b54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6c7b54` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6c7b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c7b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x6c7b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c7b5c` | **CALL** | `` | `(ram, 0x6c1170, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x6c7b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 118 | 356 | 238 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 189 | 345 | 156 |
| pCVar1 | (unique, 0x100001b4, 8) | ? | — | 189 | 384 | 195 |
| pCVar1 | (unique, 0x100001bc, 8) | ? | — | 189 | 385 | 196 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 131 | 386 | 255 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 3 | 343 | 340 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 88 | 353 | 265 |
| fVar5 | (register, 0x5000, 4) | ? | — | 165 | 255 | 90 |
| fVar5 | (register, 0x5000, 4) | ? | — | 126 | 255 | 129 |
| fVar5 | (register, 0x5000, 4) | ? | — | 157 | 255 | 98 |
| fVar5 | (register, 0x5000, 4) | ? | — | 63 | 73 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 75 | 80 | 5 |
| fVar6 | (register, 0x5020, 4) | ? | — | 58 | 68 | 10 |
| pvecTarget | (register, 0x4008, 8) | ? | — | 0 | 341 | 341 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| pvecTarget | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c7aec | PTRSUB@0x6c7af0, PTRSUB@0x6c7af0 |
| fVar5 | (register, 0x5000, 4) | 0x6c7b54 | STORE@0x6c7b58 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7ad4 | — |
| block_1 | BlockNode | B1 | 0x6c7b34 | — |
| block_2 | BlockNode | B2 | 0x6c7b48 | — |
| block_3 | BlockNode | B3 | 0x6c7b54 | — |
| block_4 | BlockNode | B4 | 0x6c7ad8 | — |
| block_5 | BlockNode | B5 | 0x6c7aec | — |
| block_6 | BlockNode | B6 | 0x6c7aec | — |
| block_7 | BlockNode | B7 | 0x6c7b28 | — |
| block_8 | BlockNode | B8 | 0x6c7b5c | — |
| stmt_0 | StmtNode | assignment | 0x6c7ad4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6c7ad4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6c7b34, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6c7ad8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c7ad8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c7ad8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7ad8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c7ad8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7ad8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c7adc | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c7adc | 9 |
| expr_19 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c7adc | 10 |
| expr_21 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c7adc | 11 |
| expr_23 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c7adc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6c7ae0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6c7ae0 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c7ae0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c7ae0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c7ae0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c7ae0 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005c, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c7ae4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c7ae8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6c7aec | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c7aec | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c7aec | 23 |
| expr_47 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c7aec | 24 |
| expr_49 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c7aec | 25 |
| expr_51 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6c7af0 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6c7af0 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c7af0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c7af0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c7af0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c7af0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c7af0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c7af0 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6c7af4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c7af4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c7af4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x540, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c7af8 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c7afc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c7b00 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c7b04 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c7b04 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c7b08 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c7b0c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6c7b10 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c7b10 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6c7b14 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c7b14 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c7b14 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8), (const, 0x540, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6c7b1c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c7b1c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c7b24 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6c7b24 | 52 |
| expr_105 | ExprNode | None (ram, 0x6c7b5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | store | 0x6c7b2c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c7b2c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6c7b30 | 55 |
| expr_111 | ExprNode | None (ram, 0x6c1170, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6c7b30 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6c7b34 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c7b34 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c7b34 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x550, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c7b38 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c7b3c | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c7b44 | 62 |
| expr_125 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6c7b44 | 63 |
| expr_127 | ExprNode | None (ram, 0x6c7b54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c7b50 | 64 |
| expr_129 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x100001c4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c7b50 | 65 |
| expr_131 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3900, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c7b50 | 66 |
| expr_133 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000002c, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_134 | StmtNode | load | 0x6c7b50 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c7b50 | 68 |
| expr_137 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x85db1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c7b50 | 69 |
| expr_139 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c7b50 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6c7b54 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c7b54 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c7b54 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c7b54 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x540, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6c7b58 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c7b58 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6c7b5c | 77 |
| expr_155 | ExprNode | None (ram, 0x6c1170, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | return | 0x6c7b5c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7ad4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6c7ad4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7b34, 1) |  | (ram, 0x6c7b34, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6c7ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6c7ad8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c7ad8 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c7ad8 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c7ad8 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c7ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6c7adc | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c7adc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c7adc | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c7adc | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c7adc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6c7ae0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 14 | 0x6c7ae0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x6c7ae0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6c7ae0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c7ae0 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6c7ae0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005c, 8), (const, 0x4, 8) | inferred |
| 19 | 0x6c7ae4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6c7ae8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c7aec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6c7aec | (unique, 0x3b500, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001bc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | inferred |
| 23 | 0x6c7aec | (unique, 0x100001b4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b4, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x6c7aec | (unique, 0x100001bc, 8) = copy((unique, 0x100001d0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001d0, 8) | inferred |
| 25 | 0x6c7aec | (unique, 0x100001d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d0, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6c7af0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 27 | 0x6c7af0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x6c7af0 | (unique, 0x10000074, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6c7af0 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6c7af0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c7af0 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c7af0 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c7af0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6c7af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6c7af4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6c7af4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x540, 8) | inferred |
| 37 | 0x6c7af8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x6c7afc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x6c7b00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x6c7b04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x6c7b04 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x6c7b08 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x6c7b0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x6c7b10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x6c7b10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6c7b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6c7b14 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c7b14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8), (const, 0x540, 8) | inferred |
| 49 | 0x6c7b1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6c7b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6c7b24 | (unique, 0x2b00, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x6c7b24 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c7b5c, 1) |  | (ram, 0x6c7b5c, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x6c7b2c | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 54 | 0x6c7b2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 55 | 0x6c7b30 | (ram, 0x6c1170, 8)((register, 0x4000, 8)) |  | (ram, 0x6c1170, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6c7b30 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x6c7b34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6c7b34 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6c7b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x550, 8) | inferred |
| 60 | 0x6c7b38 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x6c7b3c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 62 | 0x6c7b44 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 63 | 0x6c7b44 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c7b54, 1) |  | (ram, 0x6c7b54, 1), (unique, 0x1d00, 1) | inferred |
| 64 | 0x6c7b50 | (unique, 0x1a3900, 8) = int_sext((unique, 0x100001c4, 4)) | (unique, 0x1a3900, 8) | (unique, 0x100001c4, 4) | inferred |
| 65 | 0x6c7b50 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6c7b50 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000002c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000002c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6c7b50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 68 | 0x6c7b50 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x85db1c, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x85db1c, 8) | inferred |
| 69 | 0x6c7b50 | (unique, 0x100001c4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001c4, 4) | (unique, 0x78c00, 4) | inferred |
| 70 | 0x6c7b50 | (unique, 0x100001c8, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100001c8, 8) | (unique, 0x1a5600, 8) | inferred |
| 71 | 0x6c7b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6c7b54 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x6c7b54 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6c7b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x540, 8) | inferred |
| 75 | 0x6c7b58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 76 | 0x6c7b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6c7b5c | (ram, 0x6c1170, 8)((register, 0x4000, 8)) |  | (ram, 0x6c1170, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x6c7b5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7ad4\n0x6c7ad4"]
    BB1["Block 1\n0x6c7b34\n0x6c7b44"]
    BB2["Block 2\n0x6c7b48\n0x6c7b50"]
    BB3["Block 3\n0x6c7b54\n0x6c7b58"]
    BB4["Block 4\n0x6c7ad8\n0x6c7aec"]
    BB5["Block 5\n0x6c7aec\n0x6c7aec"]
    BB6["Block 6\n0x6c7aec\n0x6c7b24"]
    BB7["Block 7\n0x6c7b28\n0x6c7b30"]
    BB8["Block 8\n0x6c7b5c\n0x6c7b5c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7ad4 | 0x6c7ad4 | 0 | 2 |
| 1 | 0x6c7b34 | 0x6c7b44 | 1 | 2 |
| 2 | 0x6c7b48 | 0x6c7b50 | 1 | 1 |
| 3 | 0x6c7b54 | 0x6c7b58 | 2 | 1 |
| 4 | 0x6c7ad8 | 0x6c7aec | 1 | 2 |
| 5 | 0x6c7aec | 0x6c7aec | 1 | 1 |
| 6 | 0x6c7aec | 0x6c7b24 | 2 | 2 |
| 7 | 0x6c7b28 | 0x6c7b30 | 1 | 0 |
| 8 | 0x6c7b5c | 0x6c7b5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7ad4\n0x6c7ad7"]
    BB1["Block 1\n0x6c7ad8\n0x6c7b27"]
    BB2["Block 2\n0x6c7b28\n0x6c7b33"]
    BB3["Block 3\n0x6c7b34\n0x6c7b47"]
    BB4["Block 4\n0x6c7b48\n0x6c7b53"]
    BB5["Block 5\n0x6c7b54\n0x6c7b5b"]
    BB6["Block 6\n0x6c7b5c\n0x6c7b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7ad4 | 0x6c7ad7 | 1 |
| 1 | 0x6c7ad8 | 0x6c7b27 | 20 |
| 2 | 0x6c7b28 | 0x6c7b33 | 3 |
| 3 | 0x6c7b34 | 0x6c7b47 | 5 |
| 4 | 0x6c7b48 | 0x6c7b53 | 3 |
| 5 | 0x6c7b54 | 0x6c7b5b | 2 |
| 6 | 0x6c7b5c | 0x6c7b5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | pvecTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6c1170, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6c1170, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerMoveBlendRatio["SetPlayerMoveBlendRatio"]
    SetPlayerMoveBlendRatio_caller["SetPlayerMoveBlendRatio"]
    SetPlayerMoveBlendRatio_caller --> SetPlayerMoveBlendRatio
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    SetPlayerMoveBlendRatio -->|"call"| SetRealMoveAnim_callee
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    SetPlayerMoveBlendRatio -->|"call"| SetRealMoveAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPlayerMoveBlendRatio` | `CPlayerPed` | `0x32d710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` | `0x6c7b30` | No | No |  |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` | `0x6c7b5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c38` | — | — | DATA | No | Yes |
| `0x32d71c` | CPlayerPed::SetPlayerMoveBlendRatio | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e198` | — | — | INDIRECTION | No | Yes |
| `0x8e7e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6c7b34` | CPlayerPed::SetPlayerMoveBlendRatio | CPlayerPed::SetPlayerMoveBlendRatio | CPlayerPed | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`

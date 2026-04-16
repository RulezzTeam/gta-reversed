# Function: `TestForThisAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b36d4` |
| **Signature** | `bool TestForThisAngle(float Angle, CVector * pLine1Start, CVector * pLine1Delta, CVector * pLine2Start, CVector * pLine2Delta, CVector * pLine1Start_Other, CVector * pLine1Delta_Other, CVector * pLine2Start_Other, CVector * pLine2Delta_Other, float OtherCarMoveSpeedX, float OtherCarMoveSpeedY, float OurMoveSpeed, bool bSwapRound)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 226 |
| **Body Range** | `0x4b36d4` .. `0x4b3a5b` |

## Function Metadata

**Comment:**

carctrl.cpp:4223
DWARF DIE: 4f7978
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b36d4
 * Signature: bool TestForThisAngle(float Angle, CVector * pLine1Start, CVector * pLine1Delta, CVector * pLine2Start, CVector * pLine2Delta, CVector * pLine1Start_Other, CVector * pLine1Delta_Other, CVector * pLine2Start_Other, CVector * pLine2Delta_Other, float OtherCarMoveSpeedX, float OtherCarMoveSpeedY, float OurMoveSpeed, bool bSwapRound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Test2DLineAgainst2DLine @ 0x322600 | CCollision
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* carctrl.cpp:4223
   DWARF DIE: 4f7978
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool TestForThisAngle(float Angle,CVector *pLine1Start,CVector *pLine1Delta,CVector *pLine2Start,
                     CVector *pLine2Delta,CVector *pLine1Start_Other,CVector *pLine1Delta_Other,
                     CVector *pLine2Start_Other,CVector *pLine2Delta_Other,float OtherCarMoveSpeedX,
                     float OtherCarMoveSpeedY,float OurMoveSpeed,bool bSwapRound)

{
  bool bVar1;
  CVector *pCVar2;
  CVector *pCVar3;
  CVector *pCVar4;
  CVector *pCVar5;
  float fVar6;
  float fVar7;
  float Start2Y;
  float Start2X;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_a8;
  float fStack_a4;
  
                    /* Unresolved local var: float SpeedX_Combined@[???]
                       Unresolved local var: float SpeedY_Combined@[???]
                       Unresolved local var: CVector Coors1@[???]
                       Unresolved local var: CVector Coors2@[???]
                       Unresolved local var: CVector Coors3@[???]
                       Unresolved local var: CVector Coors4@[???]
                       Unresolved local var: float OurSpeedX@[???]
                       Unresolved local var: float OurSpeedY@[???]
                       Unresolved local var: CVector DeltaVec@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar6 = cosf(Angle);
                    /* Begin: inline float Sin(float f) */
  fVar7 = sinf(Angle);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_a8 = (OtherCarMoveSpeedX - OurMoveSpeed * fVar6) * 100.0;
  fStack_a4 = (OtherCarMoveSpeedY - OurMoveSpeed * fVar7) * 100.0;
  pCVar2 = pLine1Delta_Other;
  pCVar3 = pLine1Start_Other;
  pCVar4 = pLine2Delta;
  pCVar5 = pLine2Start;
  if (bSwapRound) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector * pTemp@[???]
                       Begin: inline CVector operator-(CVector * v) */
    local_a8 = -local_a8;
    fStack_a4 = -fStack_a4;
    pCVar2 = pLine1Delta;
    pCVar3 = pLine1Start;
    pCVar4 = pLine2Delta_Other;
    pCVar5 = pLine2Start_Other;
    pLine1Delta = pLine1Delta_Other;
    pLine1Start = pLine1Start_Other;
    pLine2Delta_Other = pLine2Delta;
    pLine2Start_Other = pLine2Start;
  }
  fVar10 = (pCVar3->super_RwV3d).x;
  fVar11 = (pCVar3->super_RwV3d).y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar7 = fVar10 + (pCVar2->super_RwV3d).x;
  fVar6 = fVar11 + (pCVar2->super_RwV3d).y;
  bVar1 = CCollision::Test2DLineAgainst2DLine
                    ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                     (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,fVar10,fVar11,
                     fVar7 - fVar10,fVar6 - fVar11);
  if (!bVar1) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar8 = local_a8 + fVar10;
    fVar9 = fStack_a4 + fVar11;
    bVar1 = CCollision::Test2DLineAgainst2DLine
                      ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                       (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,fVar7,fVar6,
                       fVar8 - fVar7,fVar9 - fVar6);
    if (!bVar1) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      Start2X = local_a8 + fVar7;
      Start2Y = fStack_a4 + fVar6;
      bVar1 = CCollision::Test2DLineAgainst2DLine
                        ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                         (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,fVar8,fVar9,
                         Start2X - fVar8,Start2Y - fVar9);
      if (!bVar1) {
        bVar1 = CCollision::Test2DLineAgainst2DLine
                          ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                           (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,Start2X,Start2Y
                           ,fVar10 - Start2X,fVar11 - Start2Y);
        if ((((!bVar1) &&
             (bVar1 = CCollision::Test2DLineAgainst2DLine
                                ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                 (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,fVar10,fVar11,
                                 fVar7 - fVar10,fVar6 - fVar11), !bVar1)) &&
            (bVar1 = CCollision::Test2DLineAgainst2DLine
                               ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,fVar7,fVar6,
                                fVar8 - fVar7,fVar9 - fVar6), !bVar1)) &&
           ((bVar1 = CCollision::Test2DLineAgainst2DLine
                               ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,fVar8,fVar9,
                                Start2X - fVar8,Start2Y - fVar9), !bVar1 &&
            (bVar1 = CCollision::Test2DLineAgainst2DLine
                               ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,Start2X,Start2Y,
                                fVar10 - Start2X,fVar11 - Start2Y), !bVar1)))) {
          fVar10 = (pLine2Start_Other->super_RwV3d).x;
          fVar11 = (pLine2Start_Other->super_RwV3d).y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar7 = fVar10 + (pLine2Delta_Other->super_RwV3d).x;
          fVar6 = fVar11 + (pLine2Delta_Other->super_RwV3d).y;
          bVar1 = CCollision::Test2DLineAgainst2DLine
                            ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                             (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,fVar10,fVar11
                             ,fVar7 - fVar10,fVar6 - fVar11);
          if (!bVar1) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar8 = local_a8 + fVar10;
            fVar9 = fStack_a4 + fVar11;
            bVar1 = CCollision::Test2DLineAgainst2DLine
                              ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                               (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,fVar7,fVar6
                               ,fVar8 - fVar7,fVar9 - fVar6);
            if (!bVar1) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              local_a8 = local_a8 + fVar7;
              fStack_a4 = fStack_a4 + fVar6;
              bVar1 = CCollision::Test2DLineAgainst2DLine
                                ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                                 (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,fVar8,
                                 fVar9,local_a8 - fVar8,fStack_a4 - fVar9);
              if (!bVar1) {
                bVar1 = CCollision::Test2DLineAgainst2DLine
                                  ((pLine1Start->super_RwV3d).x,(pLine1Start->super_RwV3d).y,
                                   (pLine1Delta->super_RwV3d).x,(pLine1Delta->super_RwV3d).y,
                                   local_a8,fStack_a4,fVar10 - local_a8,fVar11 - fStack_a4);
                if (((!bVar1) &&
                    (bVar1 = CCollision::Test2DLineAgainst2DLine
                                       ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                        (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,fVar10,
                                        fVar11,fVar7 - fVar10,fVar6 - fVar11), !bVar1)) &&
                   ((bVar1 = CCollision::Test2DLineAgainst2DLine
                                       ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                        (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,fVar7,fVar6,
                                        fVar8 - fVar7,fVar9 - fVar6), !bVar1 &&
                    (bVar1 = CCollision::Test2DLineAgainst2DLine
                                       ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                        (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,fVar8,fVar9,
                                        local_a8 - fVar8,fStack_a4 - fVar9), !bVar1)))) {
                  bVar1 = CCollision::Test2DLineAgainst2DLine
                                    ((pCVar5->super_RwV3d).x,(pCVar5->super_RwV3d).y,
                                     (pCVar4->super_RwV3d).x,(pCVar4->super_RwV3d).y,local_a8,
                                     fStack_a4,fVar10 - local_a8,fVar11 - fStack_a4);
                  return bVar1;
                }
              }
            }
          }
        }
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b3738` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x4b3744` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x4b3750` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3 | `0x4b3750` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4 | `0x4b3754` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5 | `0x4b3754` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 6 | `0x4b3758` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 7 | `0x4b375c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 8 | `0x4b3760` | **CBRANCH** | `` | `(ram, 0x4b3784, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4b3760` | **COPY** | `(unique, 0x1000067a, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 10 | `0x4b3760` | **COPY** | `(unique, 0x1000068a, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 11 | `0x4b3760` | **COPY** | `(unique, 0x1000069a, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 12 | `0x4b3760` | **COPY** | `(unique, 0x100006aa, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 13 | `0x4b3760` | **COPY** | `(unique, 0x100006ba, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 14 | `0x4b3760` | **COPY** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x4b3760` | **COPY** | `(unique, 0x100006da, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 16 | `0x4b3760` | **COPY** | `(unique, 0x100006ea, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 17 | `0x4b3764` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 18 | `0x4b3768` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 19 | `0x4b3780` | **BRANCH** | `` | `(ram, 0x4b37a8, 1)` | Unconditional jump to target address |
| 20 | `0x4b3780` | **COPY** | `(unique, 0x10000682, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 21 | `0x4b3780` | **COPY** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x4b3780` | **COPY** | `(unique, 0x100006a2, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 23 | `0x4b3780` | **COPY** | `(unique, 0x100006b2, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 24 | `0x4b3780` | **COPY** | `(unique, 0x100006c2, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 25 | `0x4b3780` | **COPY** | `(unique, 0x100006d2, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 26 | `0x4b3780` | **COPY** | `(unique, 0x100006e2, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 27 | `0x4b3780` | **COPY** | `(unique, 0x100006f2, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 28 | `0x4b37a8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 29 | `0x4b37a8` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000682, 8), (unique, 0x1000067a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000692, 8), (unique, 0x1000068a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100006a2, 8), (unique, 0x1000069a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100006b2, 8), (unique, 0x100006aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100006c2, 8), (unique, 0x100006ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100006d2, 8), (unique, 0x100006ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100006e2, 8), (unique, 0x100006da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4b37a8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100006f2, 8), (unique, 0x100006ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4b37a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4b37a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4b37a8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b37a8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b37a8` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b37a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b37ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8)` | Load value from memory address |
| 45 | `0x4b37ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x4b37ac` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b37ac` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b37ac` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b37ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b37b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8)` | Load value from memory address |
| 51 | `0x4b37b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x4b37b0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b37b0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b37b0` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b37b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b37b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 57 | `0x4b37b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x4b37b4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b37b4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b37b4` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b37b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b37b8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 63 | `0x4b37bc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 64 | `0x4b37c0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 65 | `0x4b37c4` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 66 | `0x4b37d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 67 | `0x4b37dc` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4b37dc` | **BOOL_NEGATE** | `(unique, 0x100000cb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x4b37e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8)` | Load value from memory address |
| 70 | `0x4b37e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x4b37e4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b37e4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b37e4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b37e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b37ec` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 76 | `0x4b37f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 77 | `0x4b37f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x4b37f0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b37f0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b37f0` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b37f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b37f4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 83 | `0x4b37f8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 84 | `0x4b37fc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 85 | `0x4b3808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 86 | `0x4b380c` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4b380c` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 88 | `0x4b3814` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 89 | `0x4b3814` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 90 | `0x4b3814` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b3814` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b3814` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b3814` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000171, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b3818` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5140, 4)` | Floating-point addition |
| 95 | `0x4b381c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 96 | `0x4b381c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x4b381c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b381c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b381c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b381c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000189, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b3820` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x5120, 4)` | Floating-point addition |
| 102 | `0x4b3828` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 103 | `0x4b382c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 104 | `0x4b383c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 105 | `0x4b3840` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4b3840` | **BOOL_NEGATE** | `(unique, 0x100000cd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 107 | `0x4b3848` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8)` | Load value from memory address |
| 108 | `0x4b3848` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 109 | `0x4b3848` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b3848` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b3848` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b3848` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b384c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 114 | `0x4b384c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x4b384c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b384c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4b384c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4b384c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4b3850` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 120 | `0x4b3854` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 121 | `0x4b385c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 122 | `0x4b3860` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4b3860` | **BOOL_NEGATE** | `(unique, 0x100000ce, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 124 | `0x4b3864` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 125 | `0x4b3864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x4b3864` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4b3864` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b3864` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4b3864` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4b3868` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8)` | Load value from memory address |
| 131 | `0x4b3868` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 132 | `0x4b3868` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4b3868` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b3868` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4b3868` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b387c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 137 | `0x4b3880` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4b3880` | **BOOL_NEGATE** | `(unique, 0x100000cf, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 139 | `0x4b3884` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 140 | `0x4b3884` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 141 | `0x4b3884` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4b3884` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b3884` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4b3884` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000201, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4b3888` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 146 | `0x4b3888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x4b3888` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4b3888` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4b3888` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4b3888` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4b3898` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 152 | `0x4b389c` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4b389c` | **BOOL_NEGATE** | `(unique, 0x100000d0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 154 | `0x4b38a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 155 | `0x4b38a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x4b38a0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4b38a0` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4b38a0` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4b38a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000231, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4b38a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 161 | `0x4b38a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 162 | `0x4b38a4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4b38a4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4b38a4` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4b38a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000249, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4b38b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 167 | `0x4b38b8` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4b38b8` | **BOOL_NEGATE** | `(unique, 0x100000d1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 169 | `0x4b38bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8)` | Load value from memory address |
| 170 | `0x4b38bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 171 | `0x4b38bc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b38bc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b38bc` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4b38bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000261, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4b38c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 176 | `0x4b38c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x4b38c0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b38c0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b38c0` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4b38c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4b38cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 182 | `0x4b38d0` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d2, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4b38d0` | **BOOL_NEGATE** | `(unique, 0x100000d2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 184 | `0x4b38d4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8)` | Load value from memory address |
| 185 | `0x4b38d4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 186 | `0x4b38d4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4b38d4` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4b38d4` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4b38d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000291, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4b38d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 191 | `0x4b38d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 192 | `0x4b38d8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4b38d8` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4b38d8` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b38d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b38dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 197 | `0x4b38dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x4b38dc` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4b38dc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4b38dc` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4b38dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4b38e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 203 | `0x4b38e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 204 | `0x4b38e0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4b38e0` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4b38e0` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4b38e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4b38e4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 209 | `0x4b38e8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 210 | `0x4b38ec` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 211 | `0x4b38f0` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 212 | `0x4b3904` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 213 | `0x4b3908` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4b3908` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 215 | `0x4b3910` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8)` | Load value from memory address |
| 216 | `0x4b3910` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 217 | `0x4b3910` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b3910` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b3910` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4b3910` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4b3918` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 222 | `0x4b391c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8)` | Load value from memory address |
| 223 | `0x4b391c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x4b391c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4b391c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4b391c` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4b391c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000309, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4b3920` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 229 | `0x4b3924` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 230 | `0x4b3928` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 231 | `0x4b3934` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 232 | `0x4b3938` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d4, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4b3938` | **BOOL_NEGATE** | `(unique, 0x100000d4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 234 | `0x4b3940` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8)` | Load value from memory address |
| 235 | `0x4b3940` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 236 | `0x4b3940` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4b3940` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4b3940` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b3940` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000321, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b3944` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5140, 4)` | Floating-point addition |
| 241 | `0x4b3948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8)` | Load value from memory address |
| 242 | `0x4b3948` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 243 | `0x4b3948` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4b3948` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4b3948` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4b3948` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4b394c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x5120, 4)` | Floating-point addition |
| 248 | `0x4b3954` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 249 | `0x4b3958` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 250 | `0x4b3968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 251 | `0x4b396c` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4b396c` | **BOOL_NEGATE** | `(unique, 0x100000d5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 253 | `0x4b3974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 254 | `0x4b3974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 255 | `0x4b3974` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4b3974` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4b3974` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b3974` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b3978` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ea, 8)` | Load value from memory address |
| 260 | `0x4b3978` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 261 | `0x4b3978` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4b3978` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4b3978` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4b3978` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4b397c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 266 | `0x4b3980` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 267 | `0x4b3988` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 268 | `0x4b398c` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4b398c` | **BOOL_NEGATE** | `(unique, 0x100000d6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 270 | `0x4b3990` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8)` | Load value from memory address |
| 271 | `0x4b3990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 272 | `0x4b3990` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4b3990` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4b3990` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4b3990` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000381, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4b3994` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8)` | Load value from memory address |
| 277 | `0x4b3994` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 278 | `0x4b3994` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4b3994` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4b3994` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4b3994` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000399, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4b39a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 283 | `0x4b39ac` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 284 | `0x4b39ac` | **BOOL_NEGATE** | `(unique, 0x100000d7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 285 | `0x4b39b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061a, 8)` | Load value from memory address |
| 286 | `0x4b39b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 287 | `0x4b39b0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4b39b0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4b39b0` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4b39b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4b39b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8)` | Load value from memory address |
| 292 | `0x4b39b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 293 | `0x4b39b4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4b39b4` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4b39b4` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4b39b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4b39c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 298 | `0x4b39c8` | **CBRANCH** | `` | `(ram, 0x4b39e8, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 299 | `0x4b39c8` | **BOOL_NEGATE** | `(unique, 0x100000d8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 300 | `0x4b39cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8)` | Load value from memory address |
| 301 | `0x4b39cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 302 | `0x4b39cc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4b39cc` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4b39cc` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4b39cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4b39d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8)` | Load value from memory address |
| 307 | `0x4b39d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 308 | `0x4b39d0` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4b39d0` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4b39d0` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4b39d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4b39e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 313 | `0x4b39e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 314 | `0x4b39e4` | **CBRANCH** | `` | `(ram, 0x4b3a1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x4b3a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 316 | `0x4b3a18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 317 | `0x4b3a1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 318 | `0x4b3a1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 319 | `0x4b3a1c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b3a1c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4b3a1c` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4b3a1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000411, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4b3a20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8)` | Load value from memory address |
| 324 | `0x4b3a20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 325 | `0x4b3a20` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4b3a20` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4b3a20` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4b3a20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000429, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4b3a58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 330 | `0x4b3a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 331 | `0x4b3a58` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x1000067a, 8) | ? | — | 1763 | 4421 | 2658 |
| pCVar2 | (unique, 0x10000682, 8) | ? | — | 1763 | 4422 | 2659 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1763 | 4244 | 2481 |
| pLine1Start | (unique, 0x100006ca, 8) | ? | — | 1787 | 4431 | 2644 |
| pLine1Start | (unique, 0x100006d2, 8) | ? | — | 1787 | 4432 | 2645 |
| pLine1Start | (register, 0x4000, 8) | ? | — | 4424 | 4431 | 7 |
| pLine1Start | (register, 0x40b0, 8) | ? | — | 1787 | 4319 | 2532 |
| Angle | (register, 0x5000, 4) | ? | — | 84 | 92 | 8 |
| pCVar3 | (unique, 0x1000068a, 8) | ? | — | 1783 | 4423 | 2640 |
| pCVar3 | (unique, 0x10000692, 8) | ? | — | 1783 | 4424 | 2641 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 1783 | 4241 | 2458 |
| pCVar4 | (unique, 0x1000069a, 8) | ? | — | 1784 | 4425 | 2641 |
| pCVar4 | (unique, 0x100006a2, 8) | ? | — | 1784 | 4426 | 2642 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 1784 | 4346 | 2562 |
| pLine2Start | (register, 0x4010, 8) | ? | — | 4427 | 4436 | 9 |
| pCVar5 | (unique, 0x100006aa, 8) | ? | — | 1785 | 4427 | 2642 |
| pCVar5 | (unique, 0x100006b2, 8) | ? | — | 1785 | 4428 | 2643 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 1785 | 4343 | 2558 |
| pLine1Delta | (unique, 0x100006ba, 8) | ? | — | 1786 | 4429 | 2643 |
| pLine1Delta | (unique, 0x100006c2, 8) | ? | — | 1786 | 4430 | 2644 |
| pLine1Delta | (register, 0x4008, 8) | ? | — | 4422 | 4429 | 7 |
| pLine1Delta | (register, 0x40a8, 8) | ? | — | 1786 | 4322 | 2536 |
| pLine1Start_Other | (register, 0x4020, 8) | ? | — | 4423 | 4432 | 9 |
| pLine2Delta | (register, 0x4018, 8) | ? | — | 4425 | 4434 | 9 |
| fStack_a4 | (register, 0x5000, 4) | ? | — | 124 | 3845 | 3721 |
| fStack_a4 | (register, 0x5000, 4) | ? | — | 109 | 3845 | 3736 |
| fStack_a4 | (register, 0x5080, 4) | ? | — | 829 | 1280 | 451 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 269 | 3845 | 3576 |
| local_a8 | (register, 0x5040, 4) | ? | — | 119 | 3825 | 3706 |
| local_a8 | (register, 0x5040, 4) | ? | — | 104 | 3825 | 3721 |
| local_a8 | (register, 0x50a0, 4) | ? | — | 812 | 1280 | 468 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 252 | 3825 | 3573 |
| pLine2Start_Other | (unique, 0x100006ea, 8) | ? | — | 1790 | 4435 | 2645 |
| pLine2Start_Other | (unique, 0x100006f2, 8) | ? | — | 1790 | 4436 | 2646 |
| pLine2Start_Other | (register, 0x4030, 8) | ? | — | 4428 | 4435 | 7 |
| pLine2Start_Other | (register, 0x40e0, 8) | ? | — | 1790 | 4295 | 2505 |
| bVar1 | (register, 0x4000, 1) | ? | — | 219 | 4226 | 4007 |
| bVar1 | (register, 0x4000, 1) | ? | — | 292 | 4227 | 3935 |
| bVar1 | (register, 0x4000, 1) | ? | — | 369 | 4228 | 3859 |
| bVar1 | (register, 0x4000, 1) | ? | — | 426 | 4229 | 3803 |
| bVar1 | (register, 0x4000, 1) | ? | — | 469 | 4230 | 3761 |
| bVar1 | (register, 0x4000, 1) | ? | — | 518 | 4231 | 3713 |
| bVar1 | (register, 0x4000, 1) | ? | — | 567 | 4232 | 3665 |
| bVar1 | (register, 0x4000, 1) | ? | — | 622 | 4233 | 3611 |
| bVar1 | (register, 0x4000, 1) | ? | — | 709 | 4234 | 3525 |
| bVar1 | (register, 0x4000, 1) | ? | — | 782 | 4235 | 3453 |
| bVar1 | (register, 0x4000, 1) | ? | — | 859 | 4236 | 3377 |
| bVar1 | (register, 0x4000, 1) | ? | — | 916 | 4237 | 3321 |
| bVar1 | (register, 0x4000, 1) | ? | — | 959 | 4238 | 3279 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1008 | 4239 | 3231 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1057 | 1060 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1280 | 1528 | 248 |
| pLine1Delta_Other | (register, 0x4028, 8) | ? | — | 4421 | 4430 | 9 |
| OtherCarMoveSpeedX | (register, 0x5020, 4) | ? | — | 101 | 101 | 0 |
| fVar8 | (register, 0x5100, 4) | ? | — | 252 | 567 | 315 |
| fVar8 | (register, 0x5100, 4) | ? | — | 742 | 1057 | 315 |
| fVar9 | (register, 0x5160, 4) | ? | — | 759 | 1057 | 298 |
| fVar9 | (register, 0x5180, 4) | ? | — | 269 | 567 | 298 |
| pLine2Delta_Other | (unique, 0x100006da, 8) | ? | — | 1789 | 4433 | 2644 |
| pLine2Delta_Other | (unique, 0x100006e2, 8) | ? | — | 1789 | 4434 | 2645 |
| pLine2Delta_Other | (register, 0x4038, 8) | ? | — | 4426 | 4433 | 7 |
| pLine2Delta_Other | (register, 0x40d8, 8) | ? | — | 1789 | 4298 | 2509 |
| OurMoveSpeed | (register, 0x5060, 4) | ? | — | 100 | 102 | 2 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 139 | 469 | 330 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 629 | 959 | 330 |
| OtherCarMoveSpeedY | (register, 0x5040, 4) | ? | — | 103 | 103 | 0 |
| fVar11 | (register, 0x51e0, 4) | ? | — | 145 | 469 | 324 |
| fVar11 | (register, 0x51e0, 4) | ? | — | 635 | 959 | 324 |
| fVar6 | (register, 0x5000, 4) | ? | — | 84 | 100 | 16 |
| fVar6 | (register, 0x5120, 4) | ? | — | 191 | 518 | 327 |
| fVar6 | (register, 0x5120, 4) | ? | — | 681 | 1008 | 327 |
| bSwapRound | (stack, 0x0, 1) | ? | — | 118 | 118 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 92 | 102 | 10 |
| fVar7 | (register, 0x5140, 4) | ? | — | 186 | 518 | 332 |
| fVar7 | (register, 0x5140, 4) | ? | — | 676 | 1008 | 332 |
| Start2Y | (register, 0x5080, 4) | ? | — | 339 | 622 | 283 |
| Start2X | (register, 0x50a0, 4) | ? | — | 322 | 622 | 300 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine1Start | CVector * | 4 |
| Angle | float | 1 |
| pLine2Start | CVector * | 1 |
| pLine1Delta | CVector * | 4 |
| pLine1Start_Other | CVector * | 1 |
| pLine2Delta | CVector * | 1 |
| pLine2Start_Other | CVector * | 4 |
| pLine1Delta_Other | CVector * | 1 |
| OtherCarMoveSpeedX | float | 1 |
| pLine2Delta_Other | CVector * | 4 |
| OurMoveSpeed | float | 1 |
| OtherCarMoveSpeedY | float | 1 |
| bSwapRound | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x4b37a8 | PTRSUB@0x4b37ac, PTRSUB@0x4b37ac |
| pLine1Start | (register, 0x40b0, 8) | 0x4b37a8 | PTRSUB@0x4b37b0, PTRSUB@0x4b37b0, PTRSUB@0x4b37f0, PTRSUB@0x4b37f0, PTRSUB@0x4b381c, PT... |
| pCVar3 | (register, 0x4048, 8) | 0x4b37a8 | PTRSUB@0x4b37a8, PTRSUB@0x4b37a8 |
| pCVar4 | (register, 0x4098, 8) | 0x4b37a8 | PTRSUB@0x4b3868, PTRSUB@0x4b3868, PTRSUB@0x4b3888, PTRSUB@0x4b3888, PTRSUB@0x4b38a4, PT... |
| pCVar5 | (register, 0x40a0, 8) | 0x4b37a8 | PTRSUB@0x4b3864, PTRSUB@0x4b3864, PTRSUB@0x4b3884, PTRSUB@0x4b3884, PTRSUB@0x4b38a0, PT... |
| pLine1Delta | (register, 0x40a8, 8) | 0x4b37a8 | PTRSUB@0x4b37b4, PTRSUB@0x4b37b4, PTRSUB@0x4b37e4, PTRSUB@0x4b37e4, PTRSUB@0x4b3814, PT... |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b37a8 | FLOAT_ADD@0x4b37f4, FLOAT_ADD@0x4b3820, FLOAT_ADD@0x4b3920, FLOAT_ADD@0x4b394c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b37a8 | FLOAT_ADD@0x4b37ec, FLOAT_ADD@0x4b3818, FLOAT_ADD@0x4b3918, FLOAT_ADD@0x4b3944 |
| pLine2Start_Other | (register, 0x40e0, 8) | 0x4b37a8 | PTRSUB@0x4b38d4, PTRSUB@0x4b38d4 |
| pLine2Delta_Other | (register, 0x40d8, 8) | 0x4b37a8 | PTRSUB@0x4b38d8, PTRSUB@0x4b38d8 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 283

## Decompiler AST

Nodes: 684 | Edges: 683

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b36d4 | — |
| block_1 | BlockNode | B1 | 0x4b3764 | — |
| block_2 | BlockNode | B2 | 0x4b37a8 | — |
| block_3 | BlockNode | B3 | 0x4b37e0 | — |
| block_4 | BlockNode | B4 | 0x4b3810 | — |
| block_5 | BlockNode | B5 | 0x4b3844 | — |
| block_6 | BlockNode | B6 | 0x4b3864 | — |
| block_7 | BlockNode | B7 | 0x4b3884 | — |
| block_8 | BlockNode | B8 | 0x4b38a0 | — |
| block_9 | BlockNode | B9 | 0x4b38bc | — |
| block_10 | BlockNode | B10 | 0x4b38d4 | — |
| block_11 | BlockNode | B11 | 0x4b390c | — |
| block_12 | BlockNode | B12 | 0x4b393c | — |
| block_13 | BlockNode | B13 | 0x4b3970 | — |
| block_14 | BlockNode | B14 | 0x4b3990 | — |
| block_15 | BlockNode | B15 | 0x4b39b0 | — |
| block_16 | BlockNode | B16 | 0x4b39cc | — |
| block_17 | BlockNode | B17 | 0x4b3a1c | — |
| block_18 | BlockNode | B18 | 0x4b39e8 | — |
| stmt_0 | StmtNode | call | 0x4b3738 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4b3744 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b3750 | 2 |
| expr_5 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b3750 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b3754 | 4 |
| expr_9 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b3754 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b3758 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42c80000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b375c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4b3760 | 8 |
| expr_17 | ExprNode | None (ram, 0x4b3784, 1), (stack, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b3760 | 9 |
| expr_19 | ExprNode | (unique, 0x1000067a, 8) (register, 0x4028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b3760 | 10 |
| expr_21 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4020, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b3760 | 11 |
| expr_23 | ExprNode | (unique, 0x1000069a, 8) (register, 0x4018, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b3760 | 12 |
| expr_25 | ExprNode | (unique, 0x100006aa, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b3760 | 13 |
| expr_27 | ExprNode | (unique, 0x100006ba, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b3760 | 14 |
| expr_29 | ExprNode | (unique, 0x100006ca, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b3760 | 15 |
| expr_31 | ExprNode | (unique, 0x100006da, 8) (register, 0x4038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b3760 | 16 |
| expr_33 | ExprNode | (unique, 0x100006ea, 8) (register, 0x4030, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b3764 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b3768 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4b3780 | 19 |
| expr_39 | ExprNode | None (ram, 0x4b37a8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b3780 | 20 |
| expr_41 | ExprNode | (unique, 0x10000682, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b3780 | 21 |
| expr_43 | ExprNode | (unique, 0x10000692, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b3780 | 22 |
| expr_45 | ExprNode | (unique, 0x100006a2, 8) (register, 0x4038, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b3780 | 23 |
| expr_47 | ExprNode | (unique, 0x100006b2, 8) (register, 0x4030, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b3780 | 24 |
| expr_49 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4028, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b3780 | 25 |
| expr_51 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4020, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b3780 | 26 |
| expr_53 | ExprNode | (unique, 0x100006e2, 8) (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b3780 | 27 |
| expr_55 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4b37a8 | 28 |
| expr_57 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1000043a, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4b37a8 | 29 |
| expr_59 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b37a8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x10000682, 8), (unique, 0x1000067a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b37a8 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x10000692, 8), (unique, 0x1000068a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b37a8 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x100006a2, 8), (unique, 0x1000069a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b37a8 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (unique, 0x100006b2, 8), (unique, 0x100006aa, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b37a8 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x100006c2, 8), (unique, 0x100006ba, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b37a8 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (unique, 0x100006d2, 8), (unique, 0x100006ca, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b37a8 | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 8) (unique, 0x100006e2, 8), (unique, 0x100006da, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b37a8 | 37 |
| expr_75 | ExprNode | (register, 0x40e0, 8) (unique, 0x100006f2, 8), (unique, 0x100006ea, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b37a8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b37a8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b37a8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b37a8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b37a8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b37a8 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4b37ac | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000044a, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4b37ac | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b37ac | 46 |
| expr_93 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b37ac | 47 |
| expr_95 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b37ac | 48 |
| expr_97 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b37ac | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4b37b0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000045a, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4b37b0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b37b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000109, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b37b0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000111, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b37b0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b37b0 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4b37b4 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b37b4 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b37b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000121, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b37b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000129, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b37b4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b37b4 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000129, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b37b8 | 62 |
| expr_125 | ExprNode | (register, 0x5140, 4) (register, 0x51c0, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b37bc | 63 |
| expr_127 | ExprNode | (register, 0x5120, 4) (register, 0x51e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b37c0 | 64 |
| expr_129 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (register, 0x51c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b37c4 | 65 |
| expr_131 | ExprNode | (register, 0x51a0, 4) (register, 0x5120, 4), (register, 0x51e0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4b37d8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_134 | StmtNode | branch | 0x4b37dc | 67 |
| expr_135 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b37dc | 68 |
| expr_137 | ExprNode | (unique, 0x100000cb, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4b37e4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000047a, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4b37e4 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b37e4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000139, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b37e4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000141, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b37e4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b37e4 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b37ec | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x4b37f0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000048a, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4b37f0 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b37f0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000151, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b37f0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000159, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b37f0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b37f0 | 81 |
| expr_163 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b37f4 | 82 |
| expr_165 | ExprNode | (register, 0x5180, 4) (stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b37f8 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b37fc | 84 |
| expr_169 | ExprNode | (register, 0x50e0, 4) (register, 0x5180, 4), (register, 0x5120, 4) | — | — |
| stmt_170 | StmtNode | call | 0x4b3808 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_172 | StmtNode | branch | 0x4b380c | 86 |
| expr_173 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b380c | 87 |
| expr_175 | ExprNode | (unique, 0x100000cc, 1) (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4b3814 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000049a, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4b3814 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b3814 | 90 |
| expr_181 | ExprNode | (unique, 0x10000169, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b3814 | 91 |
| expr_183 | ExprNode | (unique, 0x10000171, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b3814 | 92 |
| expr_185 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b3814 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000171, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b3818 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5140, 4) | — | — |
| stmt_190 | StmtNode | load | 0x4b381c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004aa, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4b381c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b381c | 97 |
| expr_195 | ExprNode | (unique, 0x10000181, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b381c | 98 |
| expr_197 | ExprNode | (unique, 0x10000189, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b381c | 99 |
| expr_199 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b381c | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000189, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b3820 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff5c, 4), (register, 0x5120, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b3828 | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x5100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b382c | 103 |
| expr_207 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5180, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4b383c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_210 | StmtNode | branch | 0x4b3840 | 105 |
| expr_211 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b3840 | 106 |
| expr_213 | ExprNode | (unique, 0x100000cd, 1) (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | load | 0x4b3848 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004ba, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4b3848 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b3848 | 109 |
| expr_219 | ExprNode | (unique, 0x10000199, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b3848 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a1, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b3848 | 111 |
| expr_223 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b3848 | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4b384c | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004ca, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4b384c | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b384c | 115 |
| expr_231 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b384c | 116 |
| expr_233 | ExprNode | (unique, 0x100001b9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b384c | 117 |
| expr_235 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b384c | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b3850 | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (register, 0x51c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b3854 | 120 |
| expr_241 | ExprNode | (register, 0x50e0, 4) (register, 0x51e0, 4), (register, 0x5080, 4) | — | — |
| stmt_242 | StmtNode | call | 0x4b385c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_244 | StmtNode | branch | 0x4b3860 | 122 |
| expr_245 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b3860 | 123 |
| expr_247 | ExprNode | (unique, 0x100000ce, 1) (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | load | 0x4b3864 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004da, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4b3864 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b3864 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b3864 | 127 |
| expr_255 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b3864 | 128 |
| expr_257 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b3864 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4b3868 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004ea, 8) | — | — |
| stmt_262 | StmtNode | load | 0x4b3868 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b3868 | 132 |
| expr_265 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b3868 | 133 |
| expr_267 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b3868 | 134 |
| expr_269 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b3868 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e9, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | call | 0x4b387c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_274 | StmtNode | branch | 0x4b3880 | 137 |
| expr_275 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b3880 | 138 |
| expr_277 | ExprNode | (unique, 0x100000cf, 1) (register, 0x4000, 1) | — | — |
| stmt_278 | StmtNode | load | 0x4b3884 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004fa, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4b3884 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b3884 | 141 |
| expr_283 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b3884 | 142 |
| expr_285 | ExprNode | (unique, 0x10000201, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b3884 | 143 |
| expr_287 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b3884 | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000201, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x4b3888 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000050a, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4b3888 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b3888 | 147 |
| expr_295 | ExprNode | (unique, 0x10000211, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b3888 | 148 |
| expr_297 | ExprNode | (unique, 0x10000219, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b3888 | 149 |
| expr_299 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b3888 | 150 |
| expr_301 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000219, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | call | 0x4b3898 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_304 | StmtNode | branch | 0x4b389c | 152 |
| expr_305 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000d0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b389c | 153 |
| expr_307 | ExprNode | (unique, 0x100000d0, 1) (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | load | 0x4b38a0 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000051a, 8) | — | — |
| stmt_310 | StmtNode | load | 0x4b38a0 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b38a0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000229, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b38a0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000231, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b38a0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b38a0 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000231, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x4b38a4 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000052a, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4b38a4 | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b38a4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000241, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b38a4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000249, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b38a4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b38a4 | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000249, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | call | 0x4b38b4 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_334 | StmtNode | branch | 0x4b38b8 | 167 |
| expr_335 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b38b8 | 168 |
| expr_337 | ExprNode | (unique, 0x100000d1, 1) (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | load | 0x4b38bc | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000053a, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4b38bc | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b38bc | 171 |
| expr_343 | ExprNode | (unique, 0x10000259, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b38bc | 172 |
| expr_345 | ExprNode | (unique, 0x10000261, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b38bc | 173 |
| expr_347 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b38bc | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000261, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4b38c0 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000054a, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4b38c0 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b38c0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000271, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b38c0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000279, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b38c0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b38c0 | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | call | 0x4b38cc | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_364 | StmtNode | branch | 0x4b38d0 | 182 |
| expr_365 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b38d0 | 183 |
| expr_367 | ExprNode | (unique, 0x100000d2, 1) (register, 0x4000, 1) | — | — |
| stmt_368 | StmtNode | load | 0x4b38d4 | 184 |
| expr_369 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1000055a, 8) | — | — |
| stmt_370 | StmtNode | load | 0x4b38d4 | 185 |
| expr_371 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b38d4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000289, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b38d4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000291, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b38d4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b38d4 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000291, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4b38d8 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_382 | StmtNode | load | 0x4b38d8 | 191 |
| expr_383 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b38d8 | 192 |
| expr_385 | ExprNode | (unique, 0x100002a1, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b38d8 | 193 |
| expr_387 | ExprNode | (unique, 0x100002a9, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b38d8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b38d8 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002a9, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4b38dc | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000057a, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4b38dc | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b38dc | 198 |
| expr_397 | ExprNode | (unique, 0x100002b9, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b38dc | 199 |
| expr_399 | ExprNode | (unique, 0x100002c1, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b38dc | 200 |
| expr_401 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b38dc | 201 |
| expr_403 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4b38e0 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000058a, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4b38e0 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b38e0 | 204 |
| expr_409 | ExprNode | (unique, 0x100002d1, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b38e0 | 205 |
| expr_411 | ExprNode | (unique, 0x100002d9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b38e0 | 206 |
| expr_413 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b38e0 | 207 |
| expr_415 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d9, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b38e4 | 208 |
| expr_417 | ExprNode | (register, 0x5140, 4) (register, 0x51c0, 4), (register, 0x5080, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b38e8 | 209 |
| expr_419 | ExprNode | (register, 0x5120, 4) (register, 0x51e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b38ec | 210 |
| expr_421 | ExprNode | (register, 0x5180, 4) (register, 0x5140, 4), (register, 0x51c0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b38f0 | 211 |
| expr_423 | ExprNode | (register, 0x51a0, 4) (register, 0x5120, 4), (register, 0x51e0, 4) | — | — |
| stmt_424 | StmtNode | call | 0x4b3904 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_426 | StmtNode | branch | 0x4b3908 | 213 |
| expr_427 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b3908 | 214 |
| expr_429 | ExprNode | (unique, 0x100000d3, 1) (register, 0x4000, 1) | — | — |
| stmt_430 | StmtNode | load | 0x4b3910 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000059a, 8) | — | — |
| stmt_432 | StmtNode | load | 0x4b3910 | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b3910 | 217 |
| expr_435 | ExprNode | (unique, 0x100002e9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4b3910 | 218 |
| expr_437 | ExprNode | (unique, 0x100002f1, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4b3910 | 219 |
| expr_439 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4b3910 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f1, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b3918 | 221 |
| expr_443 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4) | — | — |
| stmt_444 | StmtNode | load | 0x4b391c | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005aa, 8) | — | — |
| stmt_446 | StmtNode | load | 0x4b391c | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b391c | 224 |
| expr_449 | ExprNode | (unique, 0x10000301, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4b391c | 225 |
| expr_451 | ExprNode | (unique, 0x10000309, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4b391c | 226 |
| expr_453 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4b391c | 227 |
| expr_455 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000309, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4b3920 | 228 |
| expr_457 | ExprNode | (register, 0x5160, 4) (stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4b3924 | 229 |
| expr_459 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4b3928 | 230 |
| expr_461 | ExprNode | (register, 0x50e0, 4) (register, 0x5160, 4), (register, 0x5120, 4) | — | — |
| stmt_462 | StmtNode | call | 0x4b3934 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 1) (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_464 | StmtNode | branch | 0x4b3938 | 232 |
| expr_465 | ExprNode | None (ram, 0x4b39e8, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4b3938 | 233 |
| expr_467 | ExprNode | (unique, 0x100000d4, 1) (register, 0x4000, 1) | — | — |
| stmt_468 | StmtNode | load | 0x4b3940 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005ba, 8) | — | — |
| stmt_470 | StmtNode | load | 0x4b3940 | 235 |
| expr_471 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4b3940 | 236 |
| expr_473 | ExprNode | (unique, 0x10000319, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4b3940 | 237 |
| expr_475 | ExprNode | (unique, 0x10000321, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4b3940 | 238 |
| expr_477 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4b3940 | 239 |
| expr_479 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000321, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b3738 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x4b3744 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x4b3750 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x4b3750 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 4 | 0x4b3754 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x4b3754 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 6 | 0x4b3758 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 7 | 0x4b375c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 8 | 0x4b3760 | if ((stack, 0x0, 1)) goto (ram, 0x4b3784, 1) |  | (ram, 0x4b3784, 1), (stack, 0x0, 1) | inferred |
| 9 | 0x4b3760 | (unique, 0x1000067a, 8) = copy((register, 0x4028, 8)) | (unique, 0x1000067a, 8) | (register, 0x4028, 8) | inferred |
| 10 | 0x4b3760 | (unique, 0x1000068a, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000068a, 8) | (register, 0x4020, 8) | inferred |
| 11 | 0x4b3760 | (unique, 0x1000069a, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000069a, 8) | (register, 0x4018, 8) | inferred |
| 12 | 0x4b3760 | (unique, 0x100006aa, 8) = copy((register, 0x4010, 8)) | (unique, 0x100006aa, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x4b3760 | (unique, 0x100006ba, 8) = copy((register, 0x4008, 8)) | (unique, 0x100006ba, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x4b3760 | (unique, 0x100006ca, 8) = copy((register, 0x4000, 8)) | (unique, 0x100006ca, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x4b3760 | (unique, 0x100006da, 8) = copy((register, 0x4038, 8)) | (unique, 0x100006da, 8) | (register, 0x4038, 8) | inferred |
| 16 | 0x4b3760 | (unique, 0x100006ea, 8) = copy((register, 0x4030, 8)) | (unique, 0x100006ea, 8) | (register, 0x4030, 8) | inferred |
| 17 | 0x4b3764 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 18 | 0x4b3768 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x4b3780 | branch((ram, 0x4b37a8, 1)) |  | (ram, 0x4b37a8, 1) | inferred |
| 20 | 0x4b3780 | (unique, 0x10000682, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000682, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x4b3780 | (unique, 0x10000692, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x4b3780 | (unique, 0x100006a2, 8) = copy((register, 0x4038, 8)) | (unique, 0x100006a2, 8) | (register, 0x4038, 8) | inferred |
| 23 | 0x4b3780 | (unique, 0x100006b2, 8) = copy((register, 0x4030, 8)) | (unique, 0x100006b2, 8) | (register, 0x4030, 8) | inferred |
| 24 | 0x4b3780 | (unique, 0x100006c2, 8) = copy((register, 0x4028, 8)) | (unique, 0x100006c2, 8) | (register, 0x4028, 8) | inferred |
| 25 | 0x4b3780 | (unique, 0x100006d2, 8) = copy((register, 0x4020, 8)) | (unique, 0x100006d2, 8) | (register, 0x4020, 8) | inferred |
| 26 | 0x4b3780 | (unique, 0x100006e2, 8) = copy((register, 0x4018, 8)) | (unique, 0x100006e2, 8) | (register, 0x4018, 8) | inferred |
| 27 | 0x4b3780 | (unique, 0x100006f2, 8) = copy((register, 0x4010, 8)) | (unique, 0x100006f2, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x4b37a8 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 29 | 0x4b37a8 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x4b37a8 | (register, 0x4040, 8) = phi((unique, 0x10000682, 8), (unique, 0x1000067a, 8)) | (register, 0x4040, 8) | (unique, 0x10000682, 8), (unique, 0x1000067a, 8) | inferred |
| 31 | 0x4b37a8 | (register, 0x4048, 8) = phi((unique, 0x10000692, 8), (unique, 0x1000068a, 8)) | (register, 0x4048, 8) | (unique, 0x10000692, 8), (unique, 0x1000068a, 8) | inferred |
| 32 | 0x4b37a8 | (register, 0x4098, 8) = phi((unique, 0x100006a2, 8), (unique, 0x1000069a, 8)) | (register, 0x4098, 8) | (unique, 0x100006a2, 8), (unique, 0x1000069a, 8) | inferred |
| 33 | 0x4b37a8 | (register, 0x40a0, 8) = phi((unique, 0x100006b2, 8), (unique, 0x100006aa, 8)) | (register, 0x40a0, 8) | (unique, 0x100006b2, 8), (unique, 0x100006aa, 8) | inferred |
| 34 | 0x4b37a8 | (register, 0x40a8, 8) = phi((unique, 0x100006c2, 8), (unique, 0x100006ba, 8)) | (register, 0x40a8, 8) | (unique, 0x100006c2, 8), (unique, 0x100006ba, 8) | inferred |
| 35 | 0x4b37a8 | (register, 0x40b0, 8) = phi((unique, 0x100006d2, 8), (unique, 0x100006ca, 8)) | (register, 0x40b0, 8) | (unique, 0x100006d2, 8), (unique, 0x100006ca, 8) | inferred |
| 36 | 0x4b37a8 | (register, 0x40d8, 8) = phi((unique, 0x100006e2, 8), (unique, 0x100006da, 8)) | (register, 0x40d8, 8) | (unique, 0x100006e2, 8), (unique, 0x100006da, 8) | inferred |
| 37 | 0x4b37a8 | (register, 0x40e0, 8) = phi((unique, 0x100006f2, 8), (unique, 0x100006ea, 8)) | (register, 0x40e0, 8) | (unique, 0x100006f2, 8), (unique, 0x100006ea, 8) | inferred |
| 38 | 0x4b37a8 | (stack, 0xffffffffffffff58, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x4b37a8 | (stack, 0xffffffffffffff5c, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4b37a8 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b37a8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4b37a8 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4b37a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4b37ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000044a, 8) | exact |
| 45 | 0x4b37ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x4b37ac | (unique, 0x100000f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4b37ac | (unique, 0x100000f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4b37ac | (unique, 0x1000044a, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4b37ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4b37b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000045a, 8) | exact |
| 51 | 0x4b37b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x4b37b0 | (unique, 0x10000109, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b37b0 | (unique, 0x10000111, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b37b0 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4b37b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4b37b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 57 | 0x4b37b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x4b37b4 | (unique, 0x10000121, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b37b4 | (unique, 0x10000129, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4b37b4 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b37b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000129, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4b37b8 | (register, 0x5140, 4) = float_add((register, 0x51c0, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x51c0, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x4b37bc | (register, 0x5120, 4) = float_add((register, 0x51e0, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x51e0, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x4b37c0 | (register, 0x5160, 4) = float_sub((register, 0x5140, 4), (register, 0x51c0, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (register, 0x51c0, 4) | inferred |
| 65 | 0x4b37c4 | (register, 0x51a0, 4) = float_sub((register, 0x5120, 4), (register, 0x51e0, 4)) | (register, 0x51a0, 4) | (register, 0x5120, 4), (register, 0x51e0, 4) | inferred |
| 66 | 0x4b37d8 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x51e0, 4), (register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 67 | 0x4b37dc | if ((unique, 0x100000cb, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000cb, 1) | inferred |
| 68 | 0x4b37dc | (unique, 0x100000cb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cb, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x4b37e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000047a, 8) | exact |
| 70 | 0x4b37e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x4b37e4 | (unique, 0x10000139, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b37e4 | (unique, 0x10000141, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b37e4 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4b37e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4b37ec | (register, 0x5100, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4) | inferred |
| 76 | 0x4b37f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 77 | 0x4b37f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x4b37f0 | (unique, 0x10000151, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b37f0 | (unique, 0x10000159, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b37f0 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4b37f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4b37f4 | (register, 0x5180, 4) = float_add((stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4)) | (register, 0x5180, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4) | inferred |
| 83 | 0x4b37f8 | (register, 0x50c0, 4) = float_sub((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 84 | 0x4b37fc | (register, 0x50e0, 4) = float_sub((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x50e0, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 85 | 0x4b3808 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 86 | 0x4b380c | if ((unique, 0x100000cc, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000cc, 1) | inferred |
| 87 | 0x4b380c | (unique, 0x100000cc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cc, 1) | (register, 0x4000, 1) | inferred |
| 88 | 0x4b3814 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 89 | 0x4b3814 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 90 | 0x4b3814 | (unique, 0x10000169, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4b3814 | (unique, 0x10000171, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4b3814 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4b3814 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000171, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4b3818 | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x5140, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5140, 4) | inferred |
| 95 | 0x4b381c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 96 | 0x4b381c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x4b381c | (unique, 0x10000181, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b381c | (unique, 0x10000189, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4b381c | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b381c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000189, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4b3820 | (register, 0x5080, 4) = float_add((stack, 0xffffffffffffff5c, 4), (register, 0x5120, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x5120, 4) | inferred |
| 102 | 0x4b3828 | (register, 0x50c0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5100, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x5100, 4) | inferred |
| 103 | 0x4b382c | (register, 0x50e0, 4) = float_sub((register, 0x5080, 4), (register, 0x5180, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5180, 4) | inferred |
| 104 | 0x4b383c | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5100, 4), (register, 0x5180, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 105 | 0x4b3840 | if ((unique, 0x100000cd, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000cd, 1) | inferred |
| 106 | 0x4b3840 | (unique, 0x100000cd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cd, 1) | (register, 0x4000, 1) | inferred |
| 107 | 0x4b3848 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004ba, 8) | exact |
| 108 | 0x4b3848 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 109 | 0x4b3848 | (unique, 0x10000199, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4b3848 | (unique, 0x100001a1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4b3848 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4b3848 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 113 | 0x4b384c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004ca, 8) | exact |
| 114 | 0x4b384c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x4b384c | (unique, 0x100001b1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4b384c | (unique, 0x100001b9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4b384c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4b384c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4b3850 | (register, 0x50c0, 4) = float_sub((register, 0x51c0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x51c0, 4), (register, 0x50a0, 4) | inferred |
| 120 | 0x4b3854 | (register, 0x50e0, 4) = float_sub((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 121 | 0x4b385c | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x50a0, 4), (register, 0x5080, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 122 | 0x4b3860 | if ((unique, 0x100000ce, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000ce, 1) | inferred |
| 123 | 0x4b3860 | (unique, 0x100000ce, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ce, 1) | (register, 0x4000, 1) | inferred |
| 124 | 0x4b3864 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004da, 8) | exact |
| 125 | 0x4b3864 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x4b3864 | (unique, 0x100001c9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4b3864 | (unique, 0x100001d1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4b3864 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4b3864 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | inferred |
| 130 | 0x4b3868 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004ea, 8) | exact |
| 131 | 0x4b3868 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 132 | 0x4b3868 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4b3868 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4b3868 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4b3868 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 136 | 0x4b387c | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x51e0, 4), (register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 137 | 0x4b3880 | if ((unique, 0x100000cf, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000cf, 1) | inferred |
| 138 | 0x4b3880 | (unique, 0x100000cf, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cf, 1) | (register, 0x4000, 1) | inferred |
| 139 | 0x4b3884 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 140 | 0x4b3884 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 141 | 0x4b3884 | (unique, 0x100001f9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4b3884 | (unique, 0x10000201, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4b3884 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4b3884 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000201, 8), (const, 0x4, 8) | inferred |
| 145 | 0x4b3888 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 146 | 0x4b3888 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x4b3888 | (unique, 0x10000211, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4b3888 | (unique, 0x10000219, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4b3888 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4b3888 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 151 | 0x4b3898 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 152 | 0x4b389c | if ((unique, 0x100000d0, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d0, 1) | inferred |
| 153 | 0x4b389c | (unique, 0x100000d0, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d0, 1) | (register, 0x4000, 1) | inferred |
| 154 | 0x4b38a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 155 | 0x4b38a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x4b38a0 | (unique, 0x10000229, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4b38a0 | (unique, 0x10000231, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4b38a0 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4b38a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000231, 8), (const, 0x4, 8) | inferred |
| 160 | 0x4b38a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 161 | 0x4b38a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 162 | 0x4b38a4 | (unique, 0x10000241, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4b38a4 | (unique, 0x10000249, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4b38a4 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4b38a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000249, 8), (const, 0x4, 8) | inferred |
| 166 | 0x4b38b4 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5100, 4), (register, 0x5180, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 167 | 0x4b38b8 | if ((unique, 0x100000d1, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d1, 1) | inferred |
| 168 | 0x4b38b8 | (unique, 0x100000d1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d1, 1) | (register, 0x4000, 1) | inferred |
| 169 | 0x4b38bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000053a, 8) | exact |
| 170 | 0x4b38bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 171 | 0x4b38bc | (unique, 0x10000259, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4b38bc | (unique, 0x10000261, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4b38bc | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4b38bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000261, 8), (const, 0x4, 8) | inferred |
| 175 | 0x4b38c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000054a, 8) | exact |
| 176 | 0x4b38c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x4b38c0 | (unique, 0x10000271, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b38c0 | (unique, 0x10000279, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4b38c0 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4b38c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 181 | 0x4b38cc | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x50a0, 4), (register, 0x5080, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 182 | 0x4b38d0 | if ((unique, 0x100000d2, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d2, 1) | inferred |
| 183 | 0x4b38d0 | (unique, 0x100000d2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d2, 1) | (register, 0x4000, 1) | inferred |
| 184 | 0x4b38d4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1000055a, 8) | exact |
| 185 | 0x4b38d4 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 186 | 0x4b38d4 | (unique, 0x10000289, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4b38d4 | (unique, 0x10000291, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4b38d4 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4b38d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000291, 8), (const, 0x4, 8) | inferred |
| 190 | 0x4b38d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 191 | 0x4b38d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 192 | 0x4b38d8 | (unique, 0x100002a1, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4b38d8 | (unique, 0x100002a9, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4b38d8 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4b38d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002a9, 8), (const, 0x4, 8) | inferred |
| 196 | 0x4b38dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 197 | 0x4b38dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x4b38dc | (unique, 0x100002b9, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4b38dc | (unique, 0x100002c1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4b38dc | (unique, 0x1000057a, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4b38dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 202 | 0x4b38e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000058a, 8) | exact |
| 203 | 0x4b38e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 204 | 0x4b38e0 | (unique, 0x100002d1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4b38e0 | (unique, 0x100002d9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4b38e0 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4b38e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d9, 8), (const, 0x4, 8) | inferred |
| 208 | 0x4b38e4 | (register, 0x5140, 4) = float_add((register, 0x51c0, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x51c0, 4), (register, 0x5080, 4) | inferred |
| 209 | 0x4b38e8 | (register, 0x5120, 4) = float_add((register, 0x51e0, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x51e0, 4), (register, 0x50a0, 4) | inferred |
| 210 | 0x4b38ec | (register, 0x5180, 4) = float_sub((register, 0x5140, 4), (register, 0x51c0, 4)) | (register, 0x5180, 4) | (register, 0x5140, 4), (register, 0x51c0, 4) | inferred |
| 211 | 0x4b38f0 | (register, 0x51a0, 4) = float_sub((register, 0x5120, 4), (register, 0x51e0, 4)) | (register, 0x51a0, 4) | (register, 0x5120, 4), (register, 0x51e0, 4) | inferred |
| 212 | 0x4b3904 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x51e0, 4), (register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 213 | 0x4b3908 | if ((unique, 0x100000d3, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d3, 1) | inferred |
| 214 | 0x4b3908 | (unique, 0x100000d3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d3, 1) | (register, 0x4000, 1) | inferred |
| 215 | 0x4b3910 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000059a, 8) | exact |
| 216 | 0x4b3910 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 217 | 0x4b3910 | (unique, 0x100002e9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4b3910 | (unique, 0x100002f1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4b3910 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4b3910 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f1, 8), (const, 0x4, 8) | inferred |
| 221 | 0x4b3918 | (register, 0x5100, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x51c0, 4) | inferred |
| 222 | 0x4b391c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005aa, 8) | exact |
| 223 | 0x4b391c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x4b391c | (unique, 0x10000301, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4b391c | (unique, 0x10000309, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4b391c | (unique, 0x100005aa, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4b391c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000309, 8), (const, 0x4, 8) | inferred |
| 228 | 0x4b3920 | (register, 0x5160, 4) = float_add((stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4)) | (register, 0x5160, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x51e0, 4) | inferred |
| 229 | 0x4b3924 | (register, 0x50c0, 4) = float_sub((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 230 | 0x4b3928 | (register, 0x50e0, 4) = float_sub((register, 0x5160, 4), (register, 0x5120, 4)) | (register, 0x50e0, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 231 | 0x4b3934 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 232 | 0x4b3938 | if ((unique, 0x100000d4, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d4, 1) | inferred |
| 233 | 0x4b3938 | (unique, 0x100000d4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d4, 1) | (register, 0x4000, 1) | inferred |
| 234 | 0x4b3940 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005ba, 8) | exact |
| 235 | 0x4b3940 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 236 | 0x4b3940 | (unique, 0x10000319, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4b3940 | (unique, 0x10000321, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4b3940 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4b3940 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000321, 8), (const, 0x4, 8) | inferred |
| 240 | 0x4b3944 | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x5140, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5140, 4) | inferred |
| 241 | 0x4b3948 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ca, 8) | exact |
| 242 | 0x4b3948 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 243 | 0x4b3948 | (unique, 0x10000331, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4b3948 | (unique, 0x10000339, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4b3948 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4b3948 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 247 | 0x4b394c | (register, 0x5080, 4) = float_add((stack, 0xffffffffffffff5c, 4), (register, 0x5120, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x5120, 4) | inferred |
| 248 | 0x4b3954 | (register, 0x50c0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5100, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x5100, 4) | inferred |
| 249 | 0x4b3958 | (register, 0x50e0, 4) = float_sub((register, 0x5080, 4), (register, 0x5160, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 250 | 0x4b3968 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5100, 4), (register, 0x5160, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 251 | 0x4b396c | if ((unique, 0x100000d5, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d5, 1) | inferred |
| 252 | 0x4b396c | (unique, 0x100000d5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d5, 1) | (register, 0x4000, 1) | inferred |
| 253 | 0x4b3974 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 254 | 0x4b3974 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 255 | 0x4b3974 | (unique, 0x10000349, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4b3974 | (unique, 0x10000351, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4b3974 | (unique, 0x100005da, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4b3974 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 259 | 0x4b3978 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005ea, 8) | exact |
| 260 | 0x4b3978 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 261 | 0x4b3978 | (unique, 0x10000361, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4b3978 | (unique, 0x10000369, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4b3978 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4b3978 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 265 | 0x4b397c | (register, 0x50c0, 4) = float_sub((register, 0x51c0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x51c0, 4), (register, 0x50a0, 4) | inferred |
| 266 | 0x4b3980 | (register, 0x50e0, 4) = float_sub((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 267 | 0x4b3988 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x50a0, 4), (register, 0x5080, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 268 | 0x4b398c | if ((unique, 0x100000d6, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d6, 1) | inferred |
| 269 | 0x4b398c | (unique, 0x100000d6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d6, 1) | (register, 0x4000, 1) | inferred |
| 270 | 0x4b3990 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005fa, 8) | exact |
| 271 | 0x4b3990 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 272 | 0x4b3990 | (unique, 0x10000379, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4b3990 | (unique, 0x10000381, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4b3990 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4b3990 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000381, 8), (const, 0x4, 8) | inferred |
| 276 | 0x4b3994 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000060a, 8) | exact |
| 277 | 0x4b3994 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 278 | 0x4b3994 | (unique, 0x10000391, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4b3994 | (unique, 0x10000399, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4b3994 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4b3994 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000399, 8), (const, 0x4, 8) | inferred |
| 282 | 0x4b39a8 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x51c0, 4), (register, 0x51e0, 4), (register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 283 | 0x4b39ac | if ((unique, 0x100000d7, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d7, 1) | inferred |
| 284 | 0x4b39ac | (unique, 0x100000d7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d7, 1) | (register, 0x4000, 1) | inferred |
| 285 | 0x4b39b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000061a, 8) | exact |
| 286 | 0x4b39b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 287 | 0x4b39b0 | (unique, 0x100003a9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4b39b0 | (unique, 0x100003b1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4b39b0 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4b39b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | inferred |
| 291 | 0x4b39b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000062a, 8) | exact |
| 292 | 0x4b39b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 293 | 0x4b39b4 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4b39b4 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4b39b4 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4b39b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c9, 8), (const, 0x4, 8) | inferred |
| 297 | 0x4b39c4 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 298 | 0x4b39c8 | if ((unique, 0x100000d8, 1)) goto (ram, 0x4b39e8, 1) |  | (ram, 0x4b39e8, 1), (unique, 0x100000d8, 1) | inferred |
| 299 | 0x4b39c8 | (unique, 0x100000d8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d8, 1) | (register, 0x4000, 1) | inferred |
| 300 | 0x4b39cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000063a, 8) | exact |
| 301 | 0x4b39cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 302 | 0x4b39cc | (unique, 0x100003d9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4b39cc | (unique, 0x100003e1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4b39cc | (unique, 0x1000063a, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4b39cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003e1, 8), (const, 0x4, 8) | inferred |
| 306 | 0x4b39d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000064a, 8) | exact |
| 307 | 0x4b39d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 308 | 0x4b39d0 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4b39d0 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4b39d0 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4b39d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 312 | 0x4b39e0 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5100, 4), (register, 0x5160, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 313 | 0x4b39e4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 314 | 0x4b39e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b3a1c, 1) |  | (ram, 0x4b3a1c, 1), (unique, 0x30c00, 1) | inferred |
| 315 | 0x4b3a18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 316 | 0x4b3a18 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 317 | 0x4b3a1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000065a, 8) | exact |
| 318 | 0x4b3a1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 319 | 0x4b3a1c | (unique, 0x10000409, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4b3a1c | (unique, 0x10000411, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4b3a1c | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4b3a1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000411, 8), (const, 0x4, 8) | inferred |
| 323 | 0x4b3a20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000066a, 8) | exact |
| 324 | 0x4b3a20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 325 | 0x4b3a20 | (unique, 0x10000421, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4b3a20 | (unique, 0x10000429, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4b3a20 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4b3a20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000429, 8), (const, 0x4, 8) | inferred |
| 329 | 0x4b3a58 | (register, 0x4000, 1) = (ram, 0x322600, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x50a0, 4), (register, 0x5080, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x322600, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 330 | 0x4b3a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 331 | 0x4b3a58 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bSwapRound | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4b36d4\n0x4b3760"]
    BB1["Block 1\n0x4b3764\n0x4b3780"]
    BB2["Block 2\n0x4b37a8\n0x4b37dc"]
    BB3["Block 3\n0x4b37e0\n0x4b380c"]
    BB4["Block 4\n0x4b3810\n0x4b3840"]
    BB5["Block 5\n0x4b3844\n0x4b3860"]
    BB6["Block 6\n0x4b3864\n0x4b3880"]
    BB7["Block 7\n0x4b3884\n0x4b389c"]
    BB8["Block 8\n0x4b38a0\n0x4b38b8"]
    BB9["Block 9\n0x4b38bc\n0x4b38d0"]
    BB10["Block 10\n0x4b38d4\n0x4b3908"]
    BB11["Block 11\n0x4b390c\n0x4b3938"]
    BB12["Block 12\n0x4b393c\n0x4b396c"]
    BB13["Block 13\n0x4b3970\n0x4b398c"]
    BB14["Block 14\n0x4b3990\n0x4b39ac"]
    BB15["Block 15\n0x4b39b0\n0x4b39c8"]
    BB16["Block 16\n0x4b39cc\n0x4b39e4"]
    BB17["Block 17\n0x4b3a1c\n0x4b3a58"]
    BB18["Block 18\n0x4b39e8\n0x4b3a18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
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
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b36d4 | 0x4b3760 | 0 | 2 |
| 1 | 0x4b3764 | 0x4b3780 | 1 | 1 |
| 2 | 0x4b37a8 | 0x4b37dc | 2 | 2 |
| 3 | 0x4b37e0 | 0x4b380c | 1 | 2 |
| 4 | 0x4b3810 | 0x4b3840 | 1 | 2 |
| 5 | 0x4b3844 | 0x4b3860 | 1 | 2 |
| 6 | 0x4b3864 | 0x4b3880 | 1 | 2 |
| 7 | 0x4b3884 | 0x4b389c | 1 | 2 |
| 8 | 0x4b38a0 | 0x4b38b8 | 1 | 2 |
| 9 | 0x4b38bc | 0x4b38d0 | 1 | 2 |
| 10 | 0x4b38d4 | 0x4b3908 | 1 | 2 |
| 11 | 0x4b390c | 0x4b3938 | 1 | 2 |
| 12 | 0x4b393c | 0x4b396c | 1 | 2 |
| 13 | 0x4b3970 | 0x4b398c | 1 | 2 |
| 14 | 0x4b3990 | 0x4b39ac | 1 | 2 |
| 15 | 0x4b39b0 | 0x4b39c8 | 1 | 2 |
| 16 | 0x4b39cc | 0x4b39e4 | 1 | 2 |
| 17 | 0x4b3a1c | 0x4b3a58 | 1 | 0 |
| 18 | 0x4b39e8 | 0x4b3a18 | 15 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4b36d4\n0x4b3763"]
    BB1["Block 1\n0x4b3764\n0x4b3783"]
    BB2["Block 2\n0x4b3784\n0x4b37a7"]
    BB3["Block 3\n0x4b37a8\n0x4b37df"]
    BB4["Block 4\n0x4b37e0\n0x4b380f"]
    BB5["Block 5\n0x4b3810\n0x4b3843"]
    BB6["Block 6\n0x4b3844\n0x4b3863"]
    BB7["Block 7\n0x4b3864\n0x4b3883"]
    BB8["Block 8\n0x4b3884\n0x4b389f"]
    BB9["Block 9\n0x4b38a0\n0x4b38bb"]
    BB10["Block 10\n0x4b38bc\n0x4b38d3"]
    BB11["Block 11\n0x4b38d4\n0x4b390b"]
    BB12["Block 12\n0x4b390c\n0x4b393b"]
    BB13["Block 13\n0x4b393c\n0x4b396f"]
    BB14["Block 14\n0x4b3970\n0x4b398f"]
    BB15["Block 15\n0x4b3990\n0x4b39af"]
    BB16["Block 16\n0x4b39b0\n0x4b39cb"]
    BB17["Block 17\n0x4b39cc\n0x4b39e7"]
    BB18["Block 18\n0x4b39e8\n0x4b3a1b"]
    BB19["Block 19\n0x4b3a1c\n0x4b3a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b36d4 | 0x4b3763 | 36 |
| 1 | 0x4b3764 | 0x4b3783 | 8 |
| 2 | 0x4b3784 | 0x4b37a7 | 9 |
| 3 | 0x4b37a8 | 0x4b37df | 14 |
| 4 | 0x4b37e0 | 0x4b380f | 12 |
| 5 | 0x4b3810 | 0x4b3843 | 13 |
| 6 | 0x4b3844 | 0x4b3863 | 8 |
| 7 | 0x4b3864 | 0x4b3883 | 8 |
| 8 | 0x4b3884 | 0x4b389f | 7 |
| 9 | 0x4b38a0 | 0x4b38bb | 7 |
| 10 | 0x4b38bc | 0x4b38d3 | 6 |
| 11 | 0x4b38d4 | 0x4b390b | 14 |
| 12 | 0x4b390c | 0x4b393b | 12 |
| 13 | 0x4b393c | 0x4b396f | 13 |
| 14 | 0x4b3970 | 0x4b398f | 8 |
| 15 | 0x4b3990 | 0x4b39af | 8 |
| 16 | 0x4b39b0 | 0x4b39cb | 7 |
| 17 | 0x4b39cc | 0x4b39e7 | 7 |
| 18 | 0x4b39e8 | 0x4b3a1b | 13 |
| 19 | 0x4b3a1c | 0x4b3a5b | 16 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 2 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine1Start | CVector * |
| parameter | Angle | float |
| parameter | pLine2Start | CVector * |
| parameter | pLine1Delta | CVector * |
| parameter | pLine1Start_Other | CVector * |
| parameter | pLine2Delta | CVector * |
| parameter | pLine2Start_Other | CVector * |
| parameter | pLine1Delta_Other | CVector * |
| parameter | OtherCarMoveSpeedX | float |
| parameter | pLine2Delta_Other | CVector * |
| parameter | OurMoveSpeed | float |
| parameter | OtherCarMoveSpeedY | float |
| parameter | bSwapRound | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| call_arg | callee: (ram, 0x322600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForThisAngle["TestForThisAngle"]
    TestForThisAngle_caller["TestForThisAngle"]
    TestForThisAngle_caller --> TestForThisAngle
    cosf_callee["cosf"]
    TestForThisAngle -->|"call"| cosf_callee
    sinf_callee["sinf"]
    TestForThisAngle -->|"call"| sinf_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    TestForThisAngle -->|"call"| Test2DLineAgainst2DLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForThisAngle` | `—` | `0x321390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4b3738` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4b3744` | No | Yes | sinf |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b37d8` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b3808` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b383c` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b385c` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b387c` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b3898` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b38b4` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b38cc` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b3904` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b3934` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b3968` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b3988` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b39a8` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b39c4` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b39e0` | No | Yes | Test2DLineAgainst2DLine |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` | `0x4b3a58` | No | Yes | Test2DLineAgainst2DLine |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a78` | — | — | DATA | No | Yes |
| `0x32139c` | TestForThisAngle | — | COMPUTED_CALL | Yes | Yes |
| `0x8713c0` | — | — | INDIRECTION | No | Yes |
| `0x8b2b58` | — | — | DATA | No | Yes |

# Function: `FindFarClipForCoors`

> **Qualified Name:** `CTimeCycle::FindFarClipForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6040ac` |
| **Signature** | `float FindFarClipForCoors(CVector Coors)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6040ac` .. `0x60412f` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1265
DWARF DIE: aacf60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6040ac
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float FindFarClipForCoors(CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcColoursForPoint @ 0x602b0c | CTimeCycle
 * TYPE: /DWARF/TimeCycle.h/CColourSet
pack()
Structure CColourSet {
   0   float   4   m_fAmbientRed   ""
   | /DWARF/TimeCycle.h/CColourSet
pack()
Structure CColourSet {
   0   float   4   m_fAmbientRed   ""
   4   float   4   m_fAmbientGreen   ""
   8   float   4   m_fAmbientBlue   ""
   12   float   4   m_fAmbientRed_Obj   ""
   16   float   4   m_fAmbientGreen_Obj   ""
   20   float   4   m_fAmbientBlue_Obj   ""
   24   float   4   m_fAmbientRed_BeforeBrightness   ""
   28   float   4   m_fAmbientGreen_BeforeBrightness   ""
   32   float   4   m_fAmbientBlue_BeforeBrightness   ""
   36   uint16   2   m_nSkyTopRed   ""
   38   uint16   2   m_nSkyTopGreen   ""
   40   uint16   2   m_nSkyTopBlue   ""
   42   uint16   2   m_nSkyBottomRed   ""
   44   uint16   2   m_nSkyBottomGreen   ""
   46   uint16   2   m_nSkyBottomBlue   ""
   48   uint16   2   m_nSunCoreRed   ""
   50   uint16   2   m_nSunCoreGreen   ""
   52   uint16   2   m_nSunCoreBlue   ""
   54   uint16   2   m_nSunCoronaRed   ""
   56   uint16   2   m_nSunCoronaGreen   ""
   58   uint16   2   m_nSunCoronaBlue   ""
   60   float   4   m_fSunSize   ""
   64   float   4   m_fSpriteSize   ""
   68   float   4   m_fSpriteBrightness   ""
   72   Int16   2   m_nShadowStrength   ""
   74   Int16   2   m_nLightShadowStrength   ""
   76   Int16   2   m_nPoleShadowStrength   ""
   80   float   4   m_fFarClip   ""
   84   float   4   m_fFogStart   ""
   88   float   4   m_fLightsOnGroundBrightness   ""
   92   uint16   2   m_nLowCloudsRed   ""
   94   uint16   2   m_nLowCloudsGreen   ""
   96   uint16   2   m_nLowCloudsBlue   ""
   98   uint16   2   m_nFluffyCloudsBottomRed   ""
   100   uint16   2   m_nFluffyCloudsBottomGreen   ""
   102   uint16   2   m_nFluffyCloudsBottomBlue   ""
   104   float   4   m_fWaterRed   ""
   108   float   4   m_fWaterGreen   ""
   112   float   4   m_fWaterBlue   ""
   116   float   4   m_fWaterAlpha   ""
   120   float   4   m_fPostFx1Red   ""
   124   float   4   m_fPostFx1Green   ""
   128   float   4   m_fPostFx1Blue   ""
   132   float   4   m_fPostFx1Alpha   ""
   136   float   4   m_fPostFx2Red   ""
   140   float   4   m_fPostFx2Green   ""
   144   float   4   m_fPostFx2Blue   ""
   148   float   4   m_fPostFx2Alpha   ""
   152   float   4   m_fCloudAlpha   ""
   156   int32   4   m_nHighLightMinIntensity   ""
   160   uint16   2   m_nWaterFogAlpha   ""
   164   float   4   m_fDirectionalLightMultiplier   ""
   168   float   4   m_fLODMultiplier   ""
   172   RQVector   16   m_vRedGrade   ""
   188   RQVector   16   m_vGreenGrade   ""
   204   RQVector   16   m_vBlueGrade   ""
}
Length: 220 Alignment: 4
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* TimeCycle.cpp:1265
   DWARF DIE: aacf60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CTimeCycle::FindFarClipForCoors(CVector Coors)

{
  float fVar1;
  bool bVar2;
  CColourSet CStack_120;
  
  fVar1 = m_ExtraColourInter;
                    /* Unresolved local var: float fExtraColourInter@[???]
                       Unresolved local var: CColourSet Temp@[???]
                       Unresolved local var: bool bExtraCol@[???] */
                    /* Begin: inline void CColourSet(CColourSet * this)
                       Begin: inline void RQVector(RQVector * this) */
  bVar2 = m_bExtraColourOn != 0;
  m_bExtraColourOn = 0;
  CStack_120.m_vRedGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_120.m_vRedGrade.field_0._0_8_ = 0;
  CStack_120.m_vGreenGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_120.m_vGreenGrade.field_0._0_8_ = 0;
  CStack_120.m_vBlueGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_120.m_vBlueGrade.field_0._0_8_ = 0;
  m_ExtraColourInter = 0.0;
  CalcColoursForPoint(Coors,&CStack_120);
  m_bExtraColourOn = (uint)bVar2;
  m_ExtraColourInter = fVar1;
  return CStack_120.m_fFarClip;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6040ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6040ac` | **COPY** | `(unique, 0x10000055, 4)` | `(ram, 0xcdc524, 4)` | Direct copy/assignment of a value |
| 2 | `0x6040ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc520, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6040f0` | **COPY** | `(ram, 0xcdc520, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6040f4` | **COPY** | `(stack, 0xffffffffffffff94, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 5 | `0x6040f4` | **COPY** | `(stack, 0xffffffffffffff8c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6040f8` | **COPY** | `(stack, 0xffffffffffffffa4, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 7 | `0x6040f8` | **COPY** | `(stack, 0xffffffffffffff9c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6040fc` | **COPY** | `(stack, 0xffffffffffffffb4, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 9 | `0x6040fc` | **COPY** | `(stack, 0xffffffffffffffac, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x604104` | **COPY** | `(ram, 0xcdc524, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x604108` | **CALL** | `` | `(ram, 0x602b0c, 8), (VARIABLE, 0x0, 12), (register, 0x8, 8)` | Direct function call |
| 12 | `0x604108` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x604108` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x604108` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x604108` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x604108` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(stack, 0xffffffffffffffa4, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x604108` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x604108` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x604108` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x604108` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x60410c` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 22 | `0x604110` | **COPY** | `(ram, 0xcdc520, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 23 | `0x604110` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x604114` | **COPY** | `(ram, 0xcdc524, 4)` | `(unique, 0x10000055, 4)` | Direct copy/assignment of a value |
| 25 | `0x60412c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 26 | `0x60412c` | **COPY** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4)` | Direct copy/assignment of a value |
| 27 | `0x60412c` | **COPY** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_120 | (stack, 0xffffffffffffff8c, 8) | ? | — | 128 | 169 | 41 |
| CStack_120 | (stack, 0xffffffffffffff8c, 8) | ? | — | 169 | 169 | 0 |
| fVar1 | (unique, 0x10000055, 4) | ? | — | 82 | 187 | 105 |
| bVar2 | (register, 0x108, 1) | ? | — | 52 | 152 | 100 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 72 | 72 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6040ac | — |
| stmt_0 | StmtNode | assignment | 0x6040ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6040ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000055, 4) (ram, 0xcdc524, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6040ec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xcdc520, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6040f0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc520, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6040f4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff94, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6040f4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff8c, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6040f8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa4, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6040f8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6040fc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb4, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6040fc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffac, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604104 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc524, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x604108 | 11 |
| expr_23 | ExprNode | None (ram, 0x602b0c, 8), (VARIABLE, 0x0, 12), (register, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x604108 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x604108 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x604108 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x604108 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x604108 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa4, 8) (stack, 0xffffffffffffffa4, 8), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x604108 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x604108 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x604108 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x604108 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60410c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x604110 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc520, 4) (register, 0x40b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x604110 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 4) (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x604114 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc524, 4) (unique, 0x10000055, 4) | — | — |
| stmt_50 | StmtNode | return | 0x60412c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60412c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60412c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6040ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 1 | 0x6040ac | (unique, 0x10000055, 4) = copy((ram, 0xcdc524, 4)) | (unique, 0x10000055, 4) | (ram, 0xcdc524, 4) | inferred |
| 2 | 0x6040ec | (register, 0x108, 1) = int_notequal((ram, 0xcdc520, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcdc520, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6040f0 | (ram, 0xcdc520, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc520, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x6040f4 | (stack, 0xffffffffffffff94, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffff94, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 5 | 0x6040f4 | (stack, 0xffffffffffffff8c, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff8c, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6040f8 | (stack, 0xffffffffffffffa4, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffffa4, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 7 | 0x6040f8 | (stack, 0xffffffffffffff9c, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff9c, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6040fc | (stack, 0xffffffffffffffb4, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffffb4, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 9 | 0x6040fc | (stack, 0xffffffffffffffac, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffac, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x604104 | (ram, 0xcdc524, 4) = copy((const, 0x0, 4)) | (ram, 0xcdc524, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x604108 | (ram, 0x602b0c, 8)((VARIABLE, 0x0, 12), (register, 0x8, 8)) |  | (ram, 0x602b0c, 8), (VARIABLE, 0x0, 12), (register, 0x8, 8) | inferred |
| 12 | 0x604108 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x48, 4) | inferred |
| 13 | 0x604108 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x48, 4) | inferred |
| 14 | 0x604108 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x48, 4) | inferred |
| 15 | 0x604108 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x48, 4) | inferred |
| 16 | 0x604108 | (stack, 0xffffffffffffffa4, 8) = indirect((stack, 0xffffffffffffffa4, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffa4, 8) | (stack, 0xffffffffffffffa4, 8), (const, 0x48, 4) | inferred |
| 17 | 0x604108 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x48, 4) | inferred |
| 18 | 0x604108 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x48, 4) | inferred |
| 19 | 0x604108 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x48, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x48, 4) | inferred |
| 20 | 0x604108 | (ram, 0xcdc524, 4) = indirect((ram, 0xcdc524, 4), (const, 0x48, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4), (const, 0x48, 4) | inferred |
| 21 | 0x60410c | (register, 0x5000, 4) = copy((stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 22 | 0x604110 | (ram, 0xcdc520, 4) = copy((register, 0x40b0, 4)) | (ram, 0xcdc520, 4) | (register, 0x40b0, 4) | inferred |
| 23 | 0x604110 | (register, 0x40b0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40b0, 4) | (register, 0x108, 1) | inferred |
| 24 | 0x604114 | (ram, 0xcdc524, 4) = copy((unique, 0x10000055, 4)) | (ram, 0xcdc524, 4) | (unique, 0x10000055, 4) | inferred |
| 25 | 0x60412c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x60412c | (ram, 0xcdc520, 4) = copy((ram, 0xcdc520, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4) | inferred |
| 27 | 0x60412c | (ram, 0xcdc524, 4) = copy((ram, 0xcdc524, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined1[16] | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1[16] | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6040ac\n0x60412c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6040ac | 0x60412c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6040ac\n0x60412f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6040ac | 0x60412f | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x602b0c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindFarClipForCoors["FindFarClipForCoors"]
    FindFarClipForCoors_caller["FindFarClipForCoors"]
    FindFarClipForCoors_caller --> FindFarClipForCoors
    CalcColoursForPoint_callee["CalcColoursForPoint"]
    FindFarClipForCoors -->|"call"| CalcColoursForPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindFarClipForCoors` | `CTimeCycle` | `0x326f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` | `0x604108` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944840` | — | — | DATA | No | Yes |
| `0x326f2c` | CTimeCycle::FindFarClipForCoors | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879938` | — | — | INDIRECTION | No | Yes |
| `0x8d4640` | — | — | DATA | No | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```


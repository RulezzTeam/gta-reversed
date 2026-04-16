# Function: `SetConstantParametersForPostFX`

> **Qualified Name:** `CTimeCycle::SetConstantParametersForPostFX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603ffc` |
| **Signature** | `void SetConstantParametersForPostFX(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x603ffc` .. `0x6040ab` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1591
DWARF DIE: aacf4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x603ffc
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void SetConstantParametersForPostFX(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * TYPE: bool | bool
 */

/* TimeCycle.cpp:1591
   DWARF DIE: aacf4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTimeCycle::SetConstantParametersForPostFX(void)

{
  bool bVar1;
  
  bVar1 = CPostEffects::IsVisionFXActive();
  if (bVar1) {
    if (CPostEffects::m_bNightVision != false) {
      m_CurrentColours.m_nShadowStrength = 0;
      m_CurrentColours.m_nLightShadowStrength = 0;
      m_CurrentColours.m_nPoleShadowStrength = 0;
      m_CurrentColours.m_fAmbientGreen_Obj = 0.4;
      m_CurrentColours.m_fAmbientBlue_Obj = 0.0;
      m_CurrentColours.m_nSkyTopRed = 0;
      m_CurrentColours.m_nSkyTopGreen = 0x80;
      m_CurrentColours.m_nSkyTopBlue = 0;
      m_CurrentColours.m_nSkyBottomRed = 0;
      m_CurrentColours.m_fAmbientBlue = 0.0;
      m_CurrentColours.m_fAmbientRed_Obj = 0.0;
      m_CurrentColours.m_fAmbientRed = 0.0;
      m_CurrentColours.m_fAmbientGreen = 0.4;
      m_CurrentColours.m_nSkyBottomGreen = 0x80;
      m_CurrentColours.m_nSkyBottomBlue = 0;
    }
    if (CPostEffects::m_bInfraredVision != false) {
      m_CurrentColours.m_nShadowStrength = 0;
      m_CurrentColours.m_nLightShadowStrength = 0;
      m_CurrentColours.m_nPoleShadowStrength = 0;
      m_CurrentColours.m_fLightsOnGroundBrightness = 0.0;
      m_CurrentColours.m_nHighLightMinIntensity = 0;
      m_CurrentColours.m_nWaterFogAlpha = 0;
      m_CurrentColours.m_fAmbientGreen_Obj = 0.0;
      m_CurrentColours.m_fAmbientBlue_Obj = 1.0;
      m_CurrentColours.m_nSkyTopRed = 0;
      m_CurrentColours.m_nSkyTopGreen = 0;
      m_CurrentColours.m_nSkyTopBlue = 0x80;
      m_CurrentColours.m_nSkyBottomRed = 0;
      m_CurrentColours.m_fAmbientBlue = 1.0;
      m_CurrentColours.m_fAmbientRed_Obj = 0.0;
      m_CurrentColours.m_fAmbientRed = 0.0;
      m_CurrentColours.m_fAmbientGreen = 0.0;
      m_CurrentColours.m_nSkyBottomGreen = 0;
      m_CurrentColours.m_nSkyBottomBlue = 0x80;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604004` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 1 | `0x604004` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x604004` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x604004` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x604004` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x604004` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x604004` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x604004` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x604004` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x604004` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x604004` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x604004` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x604004` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x604008` | **CBRANCH** | `` | `(ram, 0x6040a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x604018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x604018` | **CBRANCH** | `` | `(ram, 0x604054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x60403c` | **PIECE** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7612, 2), (ram, 0xcd7610, 2)` | Concatenate two values into a larger one |
| 17 | `0x60403c` | **COPY** | `(ram, 0xcd7610, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 18 | `0x60403c` | **COPY** | `(ram, 0xcd7612, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 19 | `0x604040` | **COPY** | `(ram, 0xcd7614, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 20 | `0x604044` | **PIECE** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4)` | Concatenate two values into a larger one |
| 21 | `0x604044` | **COPY** | `(ram, 0xcd75d8, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 22 | `0x604044` | **COPY** | `(ram, 0xcd75dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x604048` | **PIECE** | `(ram, 0xcd75f0, 4)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2)` | Concatenate two values into a larger one |
| 24 | `0x604048` | **PIECE** | `(ram, 0xcd75ee, 6)` | `(ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2)` | Concatenate two values into a larger one |
| 25 | `0x604048` | **PIECE** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2)` | Concatenate two values into a larger one |
| 26 | `0x604048` | **COPY** | `(ram, 0xcd75ec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x604048` | **COPY** | `(ram, 0xcd75ee, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 28 | `0x604048` | **COPY** | `(ram, 0xcd75f0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 29 | `0x604048` | **COPY** | `(ram, 0xcd75f2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 30 | `0x60404c` | **PIECE** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4)` | Concatenate two values into a larger one |
| 31 | `0x60404c` | **COPY** | `(ram, 0xcd75d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x60404c` | **COPY** | `(ram, 0xcd75d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x60404c` | **PIECE** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4)` | Concatenate two values into a larger one |
| 34 | `0x60404c` | **COPY** | `(ram, 0xcd75c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x60404c` | **COPY** | `(ram, 0xcd75cc, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 36 | `0x604050` | **PIECE** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2)` | Concatenate two values into a larger one |
| 37 | `0x604050` | **COPY** | `(ram, 0xcd75f4, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 38 | `0x604050` | **COPY** | `(ram, 0xcd75f6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 39 | `0x604054` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x604054` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x604054` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x604054` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x604054` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x604054` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x604054` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x604060` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x604060` | **CBRANCH** | `` | `(ram, 0x6040a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x604080` | **PIECE** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7612, 2), (ram, 0xcd7610, 2)` | Concatenate two values into a larger one |
| 49 | `0x604080` | **COPY** | `(ram, 0xcd7610, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 50 | `0x604080` | **COPY** | `(ram, 0xcd7612, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 51 | `0x604084` | **COPY** | `(ram, 0xcd7614, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 52 | `0x604088` | **COPY** | `(ram, 0xcd7620, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x60408c` | **COPY** | `(ram, 0xcd7664, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x604090` | **COPY** | `(ram, 0xcd7668, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 55 | `0x604094` | **PIECE** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4)` | Concatenate two values into a larger one |
| 56 | `0x604094` | **COPY** | `(ram, 0xcd75d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x604094` | **COPY** | `(ram, 0xcd75dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 58 | `0x604098` | **PIECE** | `(ram, 0xcd75f0, 4)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2)` | Concatenate two values into a larger one |
| 59 | `0x604098` | **PIECE** | `(ram, 0xcd75ee, 6)` | `(ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2)` | Concatenate two values into a larger one |
| 60 | `0x604098` | **PIECE** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2)` | Concatenate two values into a larger one |
| 61 | `0x604098` | **COPY** | `(ram, 0xcd75ec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 62 | `0x604098` | **COPY** | `(ram, 0xcd75ee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 63 | `0x604098` | **COPY** | `(ram, 0xcd75f0, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 64 | `0x604098` | **COPY** | `(ram, 0xcd75f2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 65 | `0x60409c` | **PIECE** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4)` | Concatenate two values into a larger one |
| 66 | `0x60409c` | **COPY** | `(ram, 0xcd75d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 67 | `0x60409c` | **COPY** | `(ram, 0xcd75d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x60409c` | **PIECE** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4)` | Concatenate two values into a larger one |
| 69 | `0x60409c` | **COPY** | `(ram, 0xcd75c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x60409c` | **COPY** | `(ram, 0xcd75cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x6040a0` | **PIECE** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2)` | Concatenate two values into a larger one |
| 72 | `0x6040a0` | **COPY** | `(ram, 0xcd75f4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 73 | `0x6040a0` | **COPY** | `(ram, 0xcd75f6, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 74 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6040a4` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6040a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x6040a8` | **COPY** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8)` | Direct copy/assignment of a value |
| 86 | `0x6040a8` | **COPY** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8)` | Direct copy/assignment of a value |
| 87 | `0x6040a8` | **COPY** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8)` | Direct copy/assignment of a value |
| 88 | `0x6040a8` | **COPY** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8)` | Direct copy/assignment of a value |
| 89 | `0x6040a8` | **COPY** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4)` | Direct copy/assignment of a value |
| 90 | `0x6040a8` | **COPY** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4)` | Direct copy/assignment of a value |
| 91 | `0x6040a8` | **COPY** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2)` | Direct copy/assignment of a value |
| 92 | `0x6040a8` | **COPY** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4)` | Direct copy/assignment of a value |
| 93 | `0x6040a8` | **COPY** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4)` | Direct copy/assignment of a value |
| 94 | `0x6040a8` | **COPY** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2)` | Direct copy/assignment of a value |
| 95 | `0x6040a8` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 96 | `0x6040a8` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 13 | 5 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x603ffc | — |
| block_1 | BlockNode | B1 | 0x60400c | — |
| block_2 | BlockNode | B2 | 0x60401c | — |
| block_3 | BlockNode | B3 | 0x604054 | — |
| block_4 | BlockNode | B4 | 0x604064 | — |
| block_5 | BlockNode | B5 | 0x6040a4 | — |
| stmt_0 | StmtNode | call | 0x604004 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3260e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604004 | 1 |
| expr_3 | ExprNode | (ram, 0xcd75c8, 8) (ram, 0xcd75c8, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604004 | 2 |
| expr_5 | ExprNode | (ram, 0xcd75d0, 8) (ram, 0xcd75d0, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604004 | 3 |
| expr_7 | ExprNode | (ram, 0xcd75d8, 8) (ram, 0xcd75d8, 8), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x604004 | 4 |
| expr_9 | ExprNode | (ram, 0xcd75ec, 8) (ram, 0xcd75ec, 8), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x604004 | 5 |
| expr_11 | ExprNode | (ram, 0xcd75f4, 4) (ram, 0xcd75f4, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x604004 | 6 |
| expr_13 | ExprNode | (ram, 0xcd7610, 4) (ram, 0xcd7610, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x604004 | 7 |
| expr_15 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x604004 | 8 |
| expr_17 | ExprNode | (ram, 0xcd7620, 4) (ram, 0xcd7620, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x604004 | 9 |
| expr_19 | ExprNode | (ram, 0xcd7664, 4) (ram, 0xcd7664, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x604004 | 10 |
| expr_21 | ExprNode | (ram, 0xcd7668, 2) (ram, 0xcd7668, 2), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x604004 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x604004 | 12 |
| expr_25 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x604008 | 13 |
| expr_27 | ExprNode | None (ram, 0x6040a4, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x604018 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0xdea6a4, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x604018 | 15 |
| expr_31 | ExprNode | None (ram, 0x604054, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60403c | 16 |
| expr_33 | ExprNode | (ram, 0xcd7610, 4) (ram, 0xcd7612, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x60403c | 17 |
| expr_35 | ExprNode | (ram, 0xcd7610, 2) (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x60403c | 18 |
| expr_37 | ExprNode | (ram, 0xcd7612, 2) (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x604040 | 19 |
| expr_39 | ExprNode | (ram, 0xcd7614, 2) (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x604044 | 20 |
| expr_41 | ExprNode | (ram, 0xcd75d8, 8) (ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x604044 | 21 |
| expr_43 | ExprNode | (ram, 0xcd75d8, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x604044 | 22 |
| expr_45 | ExprNode | (ram, 0xcd75dc, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x604048 | 23 |
| expr_47 | ExprNode | (ram, 0xcd75f0, 4) (ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x604048 | 24 |
| expr_49 | ExprNode | (ram, 0xcd75ee, 6) (ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x604048 | 25 |
| expr_51 | ExprNode | (ram, 0xcd75ec, 8) (ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x604048 | 26 |
| expr_53 | ExprNode | (ram, 0xcd75ec, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x604048 | 27 |
| expr_55 | ExprNode | (ram, 0xcd75ee, 2) (const, 0x80, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x604048 | 28 |
| expr_57 | ExprNode | (ram, 0xcd75f0, 2) (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x604048 | 29 |
| expr_59 | ExprNode | (ram, 0xcd75f2, 2) (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x60404c | 30 |
| expr_61 | ExprNode | (ram, 0xcd75d0, 8) (ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60404c | 31 |
| expr_63 | ExprNode | (ram, 0xcd75d0, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60404c | 32 |
| expr_65 | ExprNode | (ram, 0xcd75d4, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60404c | 33 |
| expr_67 | ExprNode | (ram, 0xcd75c8, 8) (ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60404c | 34 |
| expr_69 | ExprNode | (ram, 0xcd75c8, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60404c | 35 |
| expr_71 | ExprNode | (ram, 0xcd75cc, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x604050 | 36 |
| expr_73 | ExprNode | (ram, 0xcd75f4, 4) (ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x604050 | 37 |
| expr_75 | ExprNode | (ram, 0xcd75f4, 2) (const, 0x80, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x604050 | 38 |
| expr_77 | ExprNode | (ram, 0xcd75f6, 2) (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x604054 | 39 |
| expr_79 | ExprNode | (ram, 0xcd75c8, 8) (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x604054 | 40 |
| expr_81 | ExprNode | (ram, 0xcd75d0, 8) (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x604054 | 41 |
| expr_83 | ExprNode | (ram, 0xcd75d8, 8) (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x604054 | 42 |
| expr_85 | ExprNode | (ram, 0xcd75ec, 8) (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x604054 | 43 |
| expr_87 | ExprNode | (ram, 0xcd75f4, 4) (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x604054 | 44 |
| expr_89 | ExprNode | (ram, 0xcd7610, 4) (ram, 0xcd7610, 4), (ram, 0xcd7610, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x604054 | 45 |
| expr_91 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x604060 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xdea6b4, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x604060 | 47 |
| expr_95 | ExprNode | None (ram, 0x6040a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x604080 | 48 |
| expr_97 | ExprNode | (ram, 0xcd7610, 4) (ram, 0xcd7612, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x604080 | 49 |
| expr_99 | ExprNode | (ram, 0xcd7610, 2) (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x604080 | 50 |
| expr_101 | ExprNode | (ram, 0xcd7612, 2) (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x604084 | 51 |
| expr_103 | ExprNode | (ram, 0xcd7614, 2) (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x604088 | 52 |
| expr_105 | ExprNode | (ram, 0xcd7620, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60408c | 53 |
| expr_107 | ExprNode | (ram, 0xcd7664, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x604090 | 54 |
| expr_109 | ExprNode | (ram, 0xcd7668, 2) (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x604094 | 55 |
| expr_111 | ExprNode | (ram, 0xcd75d8, 8) (ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x604094 | 56 |
| expr_113 | ExprNode | (ram, 0xcd75d8, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x604094 | 57 |
| expr_115 | ExprNode | (ram, 0xcd75dc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x604098 | 58 |
| expr_117 | ExprNode | (ram, 0xcd75f0, 4) (ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x604098 | 59 |
| expr_119 | ExprNode | (ram, 0xcd75ee, 6) (ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x604098 | 60 |
| expr_121 | ExprNode | (ram, 0xcd75ec, 8) (ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x604098 | 61 |
| expr_123 | ExprNode | (ram, 0xcd75ec, 2) (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x604098 | 62 |
| expr_125 | ExprNode | (ram, 0xcd75ee, 2) (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x604098 | 63 |
| expr_127 | ExprNode | (ram, 0xcd75f0, 2) (const, 0x80, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x604098 | 64 |
| expr_129 | ExprNode | (ram, 0xcd75f2, 2) (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x60409c | 65 |
| expr_131 | ExprNode | (ram, 0xcd75d0, 8) (ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60409c | 66 |
| expr_133 | ExprNode | (ram, 0xcd75d0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60409c | 67 |
| expr_135 | ExprNode | (ram, 0xcd75d4, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60409c | 68 |
| expr_137 | ExprNode | (ram, 0xcd75c8, 8) (ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60409c | 69 |
| expr_139 | ExprNode | (ram, 0xcd75c8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60409c | 70 |
| expr_141 | ExprNode | (ram, 0xcd75cc, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6040a0 | 71 |
| expr_143 | ExprNode | (ram, 0xcd75f4, 4) (ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x6040a0 | 72 |
| expr_145 | ExprNode | (ram, 0xcd75f4, 2) (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x6040a0 | 73 |
| expr_147 | ExprNode | (ram, 0xcd75f6, 2) (const, 0x80, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x6040a4 | 74 |
| expr_149 | ExprNode | (ram, 0xcd75c8, 8) (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6040a4 | 75 |
| expr_151 | ExprNode | (ram, 0xcd75d0, 8) (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6040a4 | 76 |
| expr_153 | ExprNode | (ram, 0xcd75d8, 8) (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6040a4 | 77 |
| expr_155 | ExprNode | (ram, 0xcd75ec, 8) (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6040a4 | 78 |
| expr_157 | ExprNode | (ram, 0xcd75f4, 4) (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6040a4 | 79 |
| expr_159 | ExprNode | (ram, 0xcd7610, 4) (ram, 0xcd7610, 4), (ram, 0xcd7610, 4), (ram, 0xcd7610, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6040a4 | 80 |
| expr_161 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x6040a4 | 81 |
| expr_163 | ExprNode | (ram, 0xcd7620, 4) (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6040a4 | 82 |
| expr_165 | ExprNode | (ram, 0xcd7664, 4) (ram, 0xcd7664, 4), (ram, 0xcd7664, 4), (ram, 0xcd7664, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6040a4 | 83 |
| expr_167 | ExprNode | (ram, 0xcd7668, 2) (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2) | — | — |
| stmt_168 | StmtNode | return | 0x6040a8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6040a8 | 85 |
| expr_171 | ExprNode | (ram, 0xcd75c8, 8) (ram, 0xcd75c8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6040a8 | 86 |
| expr_173 | ExprNode | (ram, 0xcd75d0, 8) (ram, 0xcd75d0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6040a8 | 87 |
| expr_175 | ExprNode | (ram, 0xcd75d8, 8) (ram, 0xcd75d8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6040a8 | 88 |
| expr_177 | ExprNode | (ram, 0xcd75ec, 8) (ram, 0xcd75ec, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6040a8 | 89 |
| expr_179 | ExprNode | (ram, 0xcd75f4, 4) (ram, 0xcd75f4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6040a8 | 90 |
| expr_181 | ExprNode | (ram, 0xcd7610, 4) (ram, 0xcd7610, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6040a8 | 91 |
| expr_183 | ExprNode | (ram, 0xcd7614, 2) (ram, 0xcd7614, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x6040a8 | 92 |
| expr_185 | ExprNode | (ram, 0xcd7620, 4) (ram, 0xcd7620, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6040a8 | 93 |
| expr_187 | ExprNode | (ram, 0xcd7664, 4) (ram, 0xcd7664, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6040a8 | 94 |
| expr_189 | ExprNode | (ram, 0xcd7668, 2) (ram, 0xcd7668, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x6040a8 | 95 |
| expr_191 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6040a8 | 96 |
| expr_193 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604004 | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 1 | 0x604004 | (ram, 0xcd75c8, 8) = indirect((ram, 0xcd75c8, 8), (const, 0x8, 4)) | (ram, 0xcd75c8, 8) | (ram, 0xcd75c8, 8), (const, 0x8, 4) | inferred |
| 2 | 0x604004 | (ram, 0xcd75d0, 8) = indirect((ram, 0xcd75d0, 8), (const, 0x8, 4)) | (ram, 0xcd75d0, 8) | (ram, 0xcd75d0, 8), (const, 0x8, 4) | inferred |
| 3 | 0x604004 | (ram, 0xcd75d8, 8) = indirect((ram, 0xcd75d8, 8), (const, 0x8, 4)) | (ram, 0xcd75d8, 8) | (ram, 0xcd75d8, 8), (const, 0x8, 4) | inferred |
| 4 | 0x604004 | (ram, 0xcd75ec, 8) = indirect((ram, 0xcd75ec, 8), (const, 0x8, 4)) | (ram, 0xcd75ec, 8) | (ram, 0xcd75ec, 8), (const, 0x8, 4) | inferred |
| 5 | 0x604004 | (ram, 0xcd75f4, 4) = indirect((ram, 0xcd75f4, 4), (const, 0x8, 4)) | (ram, 0xcd75f4, 4) | (ram, 0xcd75f4, 4), (const, 0x8, 4) | inferred |
| 6 | 0x604004 | (ram, 0xcd7610, 4) = indirect((ram, 0xcd7610, 4), (const, 0x8, 4)) | (ram, 0xcd7610, 4) | (ram, 0xcd7610, 4), (const, 0x8, 4) | inferred |
| 7 | 0x604004 | (ram, 0xcd7614, 2) = indirect((ram, 0xcd7614, 2), (const, 0x8, 4)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (const, 0x8, 4) | inferred |
| 8 | 0x604004 | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0x8, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0x8, 4) | inferred |
| 9 | 0x604004 | (ram, 0xcd7664, 4) = indirect((ram, 0xcd7664, 4), (const, 0x8, 4)) | (ram, 0xcd7664, 4) | (ram, 0xcd7664, 4), (const, 0x8, 4) | inferred |
| 10 | 0x604004 | (ram, 0xcd7668, 2) = indirect((ram, 0xcd7668, 2), (const, 0x8, 4)) | (ram, 0xcd7668, 2) | (ram, 0xcd7668, 2), (const, 0x8, 4) | inferred |
| 11 | 0x604004 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x8, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x8, 4) | inferred |
| 12 | 0x604004 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x8, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x8, 4) | inferred |
| 13 | 0x604008 | if ((register, 0x4000, 1)) goto (ram, 0x6040a4, 1) |  | (ram, 0x6040a4, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x604018 | (unique, 0x31500, 1) = int_notequal((ram, 0xdea6a4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdea6a4, 1), (const, 0x0, 1) | inferred |
| 15 | 0x604018 | if ((unique, 0x31500, 1)) goto (ram, 0x604054, 1) |  | (ram, 0x604054, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x60403c | (ram, 0xcd7610, 4) = piece((ram, 0xcd7612, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 4) | (ram, 0xcd7612, 2), (ram, 0xcd7610, 2) | inferred |
| 17 | 0x60403c | (ram, 0xcd7610, 2) = copy((const, 0x0, 2)) | (ram, 0xcd7610, 2) | (const, 0x0, 2) | inferred |
| 18 | 0x60403c | (ram, 0xcd7612, 2) = copy((const, 0x0, 2)) | (ram, 0xcd7612, 2) | (const, 0x0, 2) | inferred |
| 19 | 0x604040 | (ram, 0xcd7614, 2) = copy((const, 0x0, 2)) | (ram, 0xcd7614, 2) | (const, 0x0, 2) | inferred |
| 20 | 0x604044 | (ram, 0xcd75d8, 8) = piece((ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4)) | (ram, 0xcd75d8, 8) | (ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4) | inferred |
| 21 | 0x604044 | (ram, 0xcd75d8, 4) = copy((const, 0x3ecccccd, 4)) | (ram, 0xcd75d8, 4) | (const, 0x3ecccccd, 4) | inferred |
| 22 | 0x604044 | (ram, 0xcd75dc, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75dc, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x604048 | (ram, 0xcd75f0, 4) = piece((ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 4) | (ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2) | inferred |
| 24 | 0x604048 | (ram, 0xcd75ee, 6) = piece((ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 6) | (ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2) | inferred |
| 25 | 0x604048 | (ram, 0xcd75ec, 8) = piece((ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 8) | (ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2) | inferred |
| 26 | 0x604048 | (ram, 0xcd75ec, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75ec, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x604048 | (ram, 0xcd75ee, 2) = copy((const, 0x80, 2)) | (ram, 0xcd75ee, 2) | (const, 0x80, 2) | inferred |
| 28 | 0x604048 | (ram, 0xcd75f0, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75f0, 2) | (const, 0x0, 2) | inferred |
| 29 | 0x604048 | (ram, 0xcd75f2, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75f2, 2) | (const, 0x0, 2) | inferred |
| 30 | 0x60404c | (ram, 0xcd75d0, 8) = piece((ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4)) | (ram, 0xcd75d0, 8) | (ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4) | inferred |
| 31 | 0x60404c | (ram, 0xcd75d0, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75d0, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x60404c | (ram, 0xcd75d4, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75d4, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x60404c | (ram, 0xcd75c8, 8) = piece((ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4)) | (ram, 0xcd75c8, 8) | (ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4) | inferred |
| 34 | 0x60404c | (ram, 0xcd75c8, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75c8, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x60404c | (ram, 0xcd75cc, 4) = copy((const, 0x3ecccccd, 4)) | (ram, 0xcd75cc, 4) | (const, 0x3ecccccd, 4) | inferred |
| 36 | 0x604050 | (ram, 0xcd75f4, 4) = piece((ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 4) | (ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2) | inferred |
| 37 | 0x604050 | (ram, 0xcd75f4, 2) = copy((const, 0x80, 2)) | (ram, 0xcd75f4, 2) | (const, 0x80, 2) | inferred |
| 38 | 0x604050 | (ram, 0xcd75f6, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75f6, 2) | (const, 0x0, 2) | inferred |
| 39 | 0x604054 | (ram, 0xcd75c8, 8) = phi((ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)) | (ram, 0xcd75c8, 8) | (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8) | inferred |
| 40 | 0x604054 | (ram, 0xcd75d0, 8) = phi((ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)) | (ram, 0xcd75d0, 8) | (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8) | inferred |
| 41 | 0x604054 | (ram, 0xcd75d8, 8) = phi((ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)) | (ram, 0xcd75d8, 8) | (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8) | inferred |
| 42 | 0x604054 | (ram, 0xcd75ec, 8) = phi((ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)) | (ram, 0xcd75ec, 8) | (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8) | inferred |
| 43 | 0x604054 | (ram, 0xcd75f4, 4) = phi((ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)) | (ram, 0xcd75f4, 4) | (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4) | inferred |
| 44 | 0x604054 | (ram, 0xcd7610, 4) = phi((ram, 0xcd7610, 4), (ram, 0xcd7610, 4)) | (ram, 0xcd7610, 4) | (ram, 0xcd7610, 4), (ram, 0xcd7610, 4) | inferred |
| 45 | 0x604054 | (ram, 0xcd7614, 2) = phi((ram, 0xcd7614, 2), (ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | inferred |
| 46 | 0x604060 | (unique, 0x31500, 1) = int_notequal((ram, 0xdea6b4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdea6b4, 1), (const, 0x0, 1) | inferred |
| 47 | 0x604060 | if ((unique, 0x31500, 1)) goto (ram, 0x6040a4, 1) |  | (ram, 0x6040a4, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x604080 | (ram, 0xcd7610, 4) = piece((ram, 0xcd7612, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 4) | (ram, 0xcd7612, 2), (ram, 0xcd7610, 2) | inferred |
| 49 | 0x604080 | (ram, 0xcd7610, 2) = copy((const, 0x0, 2)) | (ram, 0xcd7610, 2) | (const, 0x0, 2) | inferred |
| 50 | 0x604080 | (ram, 0xcd7612, 2) = copy((const, 0x0, 2)) | (ram, 0xcd7612, 2) | (const, 0x0, 2) | inferred |
| 51 | 0x604084 | (ram, 0xcd7614, 2) = copy((const, 0x0, 2)) | (ram, 0xcd7614, 2) | (const, 0x0, 2) | inferred |
| 52 | 0x604088 | (ram, 0xcd7620, 4) = copy((const, 0x0, 4)) | (ram, 0xcd7620, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x60408c | (ram, 0xcd7664, 4) = copy((const, 0x0, 4)) | (ram, 0xcd7664, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x604090 | (ram, 0xcd7668, 2) = copy((const, 0x0, 2)) | (ram, 0xcd7668, 2) | (const, 0x0, 2) | inferred |
| 55 | 0x604094 | (ram, 0xcd75d8, 8) = piece((ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4)) | (ram, 0xcd75d8, 8) | (ram, 0xcd75dc, 4), (ram, 0xcd75d8, 4) | inferred |
| 56 | 0x604094 | (ram, 0xcd75d8, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75d8, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x604094 | (ram, 0xcd75dc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcd75dc, 4) | (const, 0x3f800000, 4) | inferred |
| 58 | 0x604098 | (ram, 0xcd75f0, 4) = piece((ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 4) | (ram, 0xcd75f2, 2), (ram, 0xcd75f0, 2) | inferred |
| 59 | 0x604098 | (ram, 0xcd75ee, 6) = piece((ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 6) | (ram, 0xcd75f0, 4), (ram, 0xcd75ee, 2) | inferred |
| 60 | 0x604098 | (ram, 0xcd75ec, 8) = piece((ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 8) | (ram, 0xcd75ee, 6), (ram, 0xcd75ec, 2) | inferred |
| 61 | 0x604098 | (ram, 0xcd75ec, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75ec, 2) | (const, 0x0, 2) | inferred |
| 62 | 0x604098 | (ram, 0xcd75ee, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75ee, 2) | (const, 0x0, 2) | inferred |
| 63 | 0x604098 | (ram, 0xcd75f0, 2) = copy((const, 0x80, 2)) | (ram, 0xcd75f0, 2) | (const, 0x80, 2) | inferred |
| 64 | 0x604098 | (ram, 0xcd75f2, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75f2, 2) | (const, 0x0, 2) | inferred |
| 65 | 0x60409c | (ram, 0xcd75d0, 8) = piece((ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4)) | (ram, 0xcd75d0, 8) | (ram, 0xcd75d4, 4), (ram, 0xcd75d0, 4) | inferred |
| 66 | 0x60409c | (ram, 0xcd75d0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcd75d0, 4) | (const, 0x3f800000, 4) | inferred |
| 67 | 0x60409c | (ram, 0xcd75d4, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75d4, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x60409c | (ram, 0xcd75c8, 8) = piece((ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4)) | (ram, 0xcd75c8, 8) | (ram, 0xcd75cc, 4), (ram, 0xcd75c8, 4) | inferred |
| 69 | 0x60409c | (ram, 0xcd75c8, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75c8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x60409c | (ram, 0xcd75cc, 4) = copy((const, 0x0, 4)) | (ram, 0xcd75cc, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x6040a0 | (ram, 0xcd75f4, 4) = piece((ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 4) | (ram, 0xcd75f6, 2), (ram, 0xcd75f4, 2) | inferred |
| 72 | 0x6040a0 | (ram, 0xcd75f4, 2) = copy((const, 0x0, 2)) | (ram, 0xcd75f4, 2) | (const, 0x0, 2) | inferred |
| 73 | 0x6040a0 | (ram, 0xcd75f6, 2) = copy((const, 0x80, 2)) | (ram, 0xcd75f6, 2) | (const, 0x80, 2) | inferred |
| 74 | 0x6040a4 | (ram, 0xcd75c8, 8) = phi((ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)) | (ram, 0xcd75c8, 8) | (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8) | inferred |
| 75 | 0x6040a4 | (ram, 0xcd75d0, 8) = phi((ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)) | (ram, 0xcd75d0, 8) | (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8) | inferred |
| 76 | 0x6040a4 | (ram, 0xcd75d8, 8) = phi((ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)) | (ram, 0xcd75d8, 8) | (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8) | inferred |
| 77 | 0x6040a4 | (ram, 0xcd75ec, 8) = phi((ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)) | (ram, 0xcd75ec, 8) | (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8) | inferred |
| 78 | 0x6040a4 | (ram, 0xcd75f4, 4) = phi((ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)) | (ram, 0xcd75f4, 4) | (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4) | inferred |
| 79 | 0x6040a4 | (ram, 0xcd7610, 4) = phi((ram, 0xcd7610, 4), (ram, 0xcd7610, 4), (ram, 0xcd7610, 4)) | (ram, 0xcd7610, 4) | (ram, 0xcd7610, 4), (ram, 0xcd7610, 4), (ram, 0xcd7610, 4) | inferred |
| 80 | 0x6040a4 | (ram, 0xcd7614, 2) = phi((ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2) | inferred |
| 81 | 0x6040a4 | (ram, 0xcd7620, 4) = phi((ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4) | inferred |
| 82 | 0x6040a4 | (ram, 0xcd7664, 4) = phi((ram, 0xcd7664, 4), (ram, 0xcd7664, 4), (ram, 0xcd7664, 4)) | (ram, 0xcd7664, 4) | (ram, 0xcd7664, 4), (ram, 0xcd7664, 4), (ram, 0xcd7664, 4) | inferred |
| 83 | 0x6040a4 | (ram, 0xcd7668, 2) = phi((ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2)) | (ram, 0xcd7668, 2) | (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2) | inferred |
| 84 | 0x6040a8 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x6040a8 | (ram, 0xcd75c8, 8) = copy((ram, 0xcd75c8, 8)) | (ram, 0xcd75c8, 8) | (ram, 0xcd75c8, 8) | inferred |
| 86 | 0x6040a8 | (ram, 0xcd75d0, 8) = copy((ram, 0xcd75d0, 8)) | (ram, 0xcd75d0, 8) | (ram, 0xcd75d0, 8) | inferred |
| 87 | 0x6040a8 | (ram, 0xcd75d8, 8) = copy((ram, 0xcd75d8, 8)) | (ram, 0xcd75d8, 8) | (ram, 0xcd75d8, 8) | inferred |
| 88 | 0x6040a8 | (ram, 0xcd75ec, 8) = copy((ram, 0xcd75ec, 8)) | (ram, 0xcd75ec, 8) | (ram, 0xcd75ec, 8) | inferred |
| 89 | 0x6040a8 | (ram, 0xcd75f4, 4) = copy((ram, 0xcd75f4, 4)) | (ram, 0xcd75f4, 4) | (ram, 0xcd75f4, 4) | inferred |
| 90 | 0x6040a8 | (ram, 0xcd7610, 4) = copy((ram, 0xcd7610, 4)) | (ram, 0xcd7610, 4) | (ram, 0xcd7610, 4) | inferred |
| 91 | 0x6040a8 | (ram, 0xcd7614, 2) = copy((ram, 0xcd7614, 2)) | (ram, 0xcd7614, 2) | (ram, 0xcd7614, 2) | inferred |
| 92 | 0x6040a8 | (ram, 0xcd7620, 4) = copy((ram, 0xcd7620, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4) | inferred |
| 93 | 0x6040a8 | (ram, 0xcd7664, 4) = copy((ram, 0xcd7664, 4)) | (ram, 0xcd7664, 4) | (ram, 0xcd7664, 4) | inferred |
| 94 | 0x6040a8 | (ram, 0xcd7668, 2) = copy((ram, 0xcd7668, 2)) | (ram, 0xcd7668, 2) | (ram, 0xcd7668, 2) | inferred |
| 95 | 0x6040a8 | (ram, 0xdea6a4, 1) = copy((ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1) | inferred |
| 96 | 0x6040a8 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x603ffc\n0x604008"]
    BB1["Block 1\n0x60400c\n0x604018"]
    BB2["Block 2\n0x60401c\n0x604050"]
    BB3["Block 3\n0x604054\n0x604060"]
    BB4["Block 4\n0x604064\n0x6040a0"]
    BB5["Block 5\n0x6040a4\n0x6040a8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603ffc | 0x604008 | 0 | 2 |
| 1 | 0x60400c | 0x604018 | 1 | 2 |
| 2 | 0x60401c | 0x604050 | 1 | 1 |
| 3 | 0x604054 | 0x604060 | 2 | 2 |
| 4 | 0x604064 | 0x6040a0 | 1 | 1 |
| 5 | 0x6040a4 | 0x6040a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x603ffc\n0x60400b"]
    BB1["Block 1\n0x60400c\n0x60401b"]
    BB2["Block 2\n0x60401c\n0x604053"]
    BB3["Block 3\n0x604054\n0x604063"]
    BB4["Block 4\n0x604064\n0x6040a3"]
    BB5["Block 5\n0x6040a4\n0x6040ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x603ffc | 0x60400b | 4 |
| 1 | 0x60400c | 0x60401b | 4 |
| 2 | 0x60401c | 0x604053 | 14 |
| 3 | 0x604054 | 0x604063 | 4 |
| 4 | 0x604064 | 0x6040a3 | 16 |
| 5 | 0x6040a4 | 0x6040ab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3260e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetConstantParametersForPostFX["SetConstantParametersForPostFX"]
    IsVisionFXActive_callee["IsVisionFXActive"]
    SetConstantParametersForPostFX -->|"call"| IsVisionFXActive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x604004` | No | Yes | IsVisionFXActive |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879930` | — | — | INDIRECTION | No | Yes |
| `0x8d4620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | WRITE | Yes | Yes |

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


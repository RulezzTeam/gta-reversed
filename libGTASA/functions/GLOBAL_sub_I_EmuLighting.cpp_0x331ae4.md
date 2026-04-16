# Function: `_GLOBAL__sub_I_EmuLighting.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331ae4` |
| **Signature** | `void _GLOBAL__sub_I_EmuLighting.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x331ae4` .. `0x331cbb` |

## Function Metadata

**Comment:**

DWARF DIE: 44939
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331ae4
 * Signature: void _GLOBAL__sub_I_EmuLighting.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 44939
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_EmuLighting_cpp(void)

{
  undefined1[16] auVar1 [16];
  
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void EmuLight(EmuLight * this)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  auVar1 = NEON_fmov(0x3f800000,4);
  EmulatorLights[0].active = false;
  EmulatorLights[0].dirty = false;
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  EmulatorLights[0].diffuseIntensity.field_0._8_8_ = auVar1._8_8_;
  EmulatorLights[0].diffuseIntensity.field_0._0_8_ = auVar1._0_8_;
  EmulatorLights[0].position.field_0._0_8_ = 0;
  EmulatorLights[1].active = false;
  EmulatorLights[1].dirty = false;
  EmulatorLights[1].position.field_0._0_8_ = 0;
  EmulatorLights[2].active = false;
  EmulatorLights[2].dirty = false;
  EmulatorLights[2].diffuseIntensity.field_0._8_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._8_8_;
  EmulatorLights[2].diffuseIntensity.field_0._0_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._0_8_;
  EmulatorLights[0].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[0].ambientIntensity.field_0._0_8_ = 0;
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  EmulatorLights[0].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[0].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[0].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[0].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[0].spotExponent = 0.0;
  EmulatorLights[0].spotCutoff = 180.0;
  EmulatorLights[0].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[0].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[0].attenuation.field_0._0_8_ = 0x3f800000;
  EmulatorLights[1].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[1].ambientIntensity.field_0._0_8_ = 0;
  EmulatorLights[1].diffuseIntensity.field_0._8_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._8_8_;
  EmulatorLights[1].diffuseIntensity.field_0._0_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._0_8_;
  EmulatorLights[1].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[1].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[1].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[1].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[1].spotExponent = 0.0;
  EmulatorLights[1].spotCutoff = 180.0;
  EmulatorLights[1].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[1].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[1].attenuation.field_0._0_8_ = 0x3f800000;
  EmulatorLights[2].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[2].ambientIntensity.field_0._0_8_ = 0;
  EmulatorLights[2].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[2].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[2].position.field_0._0_8_ = 0;
  EmulatorLights[2].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[2].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[2].spotExponent = 0.0;
  EmulatorLights[2].spotCutoff = 180.0;
  EmulatorLights[2].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[2].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[2].attenuation.field_0._0_8_ = 0x3f800000;
  EmulatorLights[3].active = false;
  EmulatorLights[3].dirty = false;
  EmulatorLights[3].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[3].ambientIntensity.field_0._0_8_ = 0;
  EmulatorLights[3].diffuseIntensity.field_0._8_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._8_8_;
  EmulatorLights[3].diffuseIntensity.field_0._0_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._0_8_;
  EmulatorLights[3].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[3].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[3].position.field_0._0_8_ = 0;
  EmulatorLights[3].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[3].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[3].spotExponent = 0.0;
  EmulatorLights[3].spotCutoff = 180.0;
  EmulatorLights[3].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[3].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[3].attenuation.field_0._0_8_ = 0x3f800000;
  EmulatorLights[4].active = false;
  EmulatorLights[4].dirty = false;
  EmulatorLights[4].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[4].ambientIntensity.field_0._0_8_ = 0;
  EmulatorLights[4].diffuseIntensity.field_0._8_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._8_8_;
  EmulatorLights[4].diffuseIntensity.field_0._0_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._0_8_;
  EmulatorLights[4].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[4].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[4].position.field_0._0_8_ = 0;
  EmulatorLights[4].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[4].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[4].spotExponent = 0.0;
  EmulatorLights[4].spotCutoff = 180.0;
  EmulatorLights[4].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[4].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[4].attenuation.field_0._0_8_ = 0x3f800000;
  EmulatorLights[5].active = false;
  EmulatorLights[5].dirty = false;
  EmulatorLights[5].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[5].ambientIntensity.field_0._0_8_ = 0;
  EmulatorLights[5].diffuseIntensity.field_0._8_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._8_8_;
  EmulatorLights[5].diffuseIntensity.field_0._0_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._0_8_;
  EmulatorLights[5].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[5].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[5].position.field_0._0_8_ = 0;
  EmulatorLights[5].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[5].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[5].spotExponent = 0.0;
  EmulatorLights[5].spotCutoff = 180.0;
  EmulatorLights[5].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[5].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[5].attenuation.field_0._0_8_ = 0x3f800000;
  EmulatorLights[6].active = false;
  EmulatorLights[6].dirty = false;
  EmulatorLights[6].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[6].ambientIntensity.field_0._0_8_ = 0;
  EmulatorLights[6].diffuseIntensity.field_0._8_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._8_8_;
  EmulatorLights[6].diffuseIntensity.field_0._0_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._0_8_;
  EmulatorLights[6].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[6].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[6].position.field_0._0_8_ = 0;
  EmulatorLights[6].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[6].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[6].spotExponent = 0.0;
  EmulatorLights[6].spotCutoff = 180.0;
  EmulatorLights[6].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[6].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[6].attenuation.field_0._0_8_ = 0x3f800000;
  EmulatorLights[7].active = false;
  EmulatorLights[7].dirty = false;
  EmulatorLights[7].ambientIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[7].ambientIntensity.field_0._0_8_ = 0;
  EmulatorLights[7].diffuseIntensity.field_0._8_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._8_8_;
  EmulatorLights[7].diffuseIntensity.field_0._0_8_ =
       EmulatorLights[0].diffuseIntensity.field_0._0_8_;
                    /* Begin: inline void __cxx_global_var_init.3(void)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  EmulatorLights[7].specularIntensity.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[7].specularIntensity.field_0._0_8_ = 0;
  EmulatorLights[7].position.field_0._0_8_ = 0;
  EmulatorLights[7].spotDirection.field_0._0_8_ = 0;
  EmulatorLights[7].position.field_0._8_8_ = 0x3f800000;
  EmulatorLights[7].spotExponent = 0.0;
  EmulatorLights[7].spotCutoff = 180.0;
  EmulatorLights[7].spotDirection.field_0._8_8_ = 0xbf800000;
  EmulatorLights[7].attenuation.field_0._8_8_ = 0x3f80000000000000;
  EmulatorLights[7].attenuation.field_0._0_8_ = 0x3f800000;
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  AmbientLightColor.field_0._8_8_ = 0x3f8000003e4ccccd;
  AmbientLightColor.field_0._0_8_ = 0x3e4ccccd3e4ccccd;
  MaterialAmbient.field_0._8_8_ = 0x3f8000003e4ccccd;
  MaterialAmbient.field_0._0_8_ = 0x3e4ccccd3e4ccccd;
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  MaterialDiffuse.field_0._8_8_ = 0x3f8000003f4ccccd;
  MaterialDiffuse.field_0._0_8_ = 0x3f4ccccd3f4ccccd;
                    /* Begin: inline void __cxx_global_var_init.5(void)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  MaterialSpecular.field_0._8_8_ = 0x3f80000000000000;
  MaterialSpecular.field_0._0_8_ = 0;
  MaterialEmissive.field_0._8_8_ = 0x3f80000000000000;
  MaterialEmissive.field_0._0_8_ = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331b10` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x331b1c` | **PIECE** | `(ram, 0x990300, 2)` | `(ram, 0x990301, 1), (ram, 0x990300, 1)` | Concatenate two values into a larger one |
| 2 | `0x331b1c` | **COPY** | `(ram, 0x990300, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x331b1c` | **COPY** | `(ram, 0x990301, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x331b20` | **COPY** | `(ram, 0x99031c, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 5 | `0x331b20` | **COPY** | `(ram, 0x990314, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 6 | `0x331b20` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x331b20` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x331b24` | **COPY** | `(ram, 0x990334, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x331b28` | **PIECE** | `(ram, 0x99036c, 2)` | `(ram, 0x99036d, 1), (ram, 0x99036c, 1)` | Concatenate two values into a larger one |
| 10 | `0x331b28` | **COPY** | `(ram, 0x99036c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x331b28` | **COPY** | `(ram, 0x99036d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x331b2c` | **COPY** | `(ram, 0x9903a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x331b30` | **PIECE** | `(ram, 0x9903d8, 2)` | `(ram, 0x9903d9, 1), (ram, 0x9903d8, 1)` | Concatenate two values into a larger one |
| 14 | `0x331b30` | **COPY** | `(ram, 0x9903d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x331b30` | **COPY** | `(ram, 0x9903d9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x331b34` | **COPY** | `(ram, 0x9903f4, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 17 | `0x331b34` | **COPY** | `(ram, 0x9903ec, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 18 | `0x331b38` | **COPY** | `(ram, 0x99030c, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 19 | `0x331b38` | **COPY** | `(ram, 0x990304, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x331b3c` | **COPY** | `(ram, 0x99032c, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 21 | `0x331b3c` | **COPY** | `(ram, 0x990324, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x331b40` | **COPY** | `(ram, 0x990344, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x331b40` | **COPY** | `(ram, 0x99033c, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 24 | `0x331b44` | **COPY** | `(ram, 0x99034c, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 25 | `0x331b44` | **PIECE** | `(ram, 0x990354, 8)` | `(ram, 0x990358, 4), (ram, 0x990354, 4)` | Concatenate two values into a larger one |
| 26 | `0x331b44` | **COPY** | `(ram, 0x990354, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x331b44` | **COPY** | `(ram, 0x990358, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 28 | `0x331b48` | **COPY** | `(ram, 0x990364, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 29 | `0x331b48` | **COPY** | `(ram, 0x99035c, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 30 | `0x331b4c` | **COPY** | `(ram, 0x990378, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 31 | `0x331b4c` | **COPY** | `(ram, 0x990370, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x331b4c` | **COPY** | `(ram, 0x990388, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 33 | `0x331b4c` | **COPY** | `(ram, 0x990380, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 34 | `0x331b50` | **COPY** | `(ram, 0x990398, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 35 | `0x331b50` | **COPY** | `(ram, 0x990390, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x331b54` | **COPY** | `(ram, 0x9903b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x331b54` | **COPY** | `(ram, 0x9903a8, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 38 | `0x331b58` | **COPY** | `(ram, 0x9903b8, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 39 | `0x331b58` | **PIECE** | `(ram, 0x9903c0, 8)` | `(ram, 0x9903c4, 4), (ram, 0x9903c0, 4)` | Concatenate two values into a larger one |
| 40 | `0x331b58` | **COPY** | `(ram, 0x9903c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x331b58` | **COPY** | `(ram, 0x9903c4, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 42 | `0x331b5c` | **COPY** | `(ram, 0x9903d0, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 43 | `0x331b5c` | **COPY** | `(ram, 0x9903c8, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 44 | `0x331b60` | **COPY** | `(ram, 0x9903e4, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 45 | `0x331b60` | **COPY** | `(ram, 0x9903dc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x331b64` | **COPY** | `(ram, 0x990404, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 47 | `0x331b64` | **COPY** | `(ram, 0x9903fc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x331b68` | **COPY** | `(ram, 0x99040c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x331b70` | **COPY** | `(ram, 0x99041c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x331b70` | **COPY** | `(ram, 0x990414, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 51 | `0x331b78` | **COPY** | `(ram, 0x990424, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 52 | `0x331b78` | **PIECE** | `(ram, 0x99042c, 8)` | `(ram, 0x990430, 4), (ram, 0x99042c, 4)` | Concatenate two values into a larger one |
| 53 | `0x331b78` | **COPY** | `(ram, 0x99042c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x331b78` | **COPY** | `(ram, 0x990430, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 55 | `0x331b80` | **COPY** | `(ram, 0x99043c, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 56 | `0x331b80` | **COPY** | `(ram, 0x990434, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 57 | `0x331b88` | **PIECE** | `(ram, 0x990444, 2)` | `(ram, 0x990445, 1), (ram, 0x990444, 1)` | Concatenate two values into a larger one |
| 58 | `0x331b88` | **COPY** | `(ram, 0x990444, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x331b88` | **COPY** | `(ram, 0x990445, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x331b8c` | **COPY** | `(ram, 0x990450, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 61 | `0x331b8c` | **COPY** | `(ram, 0x990448, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x331b94` | **COPY** | `(ram, 0x990460, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 63 | `0x331b94` | **COPY** | `(ram, 0x990458, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 64 | `0x331b9c` | **COPY** | `(ram, 0x990470, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 65 | `0x331b9c` | **COPY** | `(ram, 0x990468, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x331ba4` | **COPY** | `(ram, 0x990478, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x331ba8` | **COPY** | `(ram, 0x990488, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x331ba8` | **COPY** | `(ram, 0x990480, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 69 | `0x331ba8` | **COPY** | `(ram, 0x990490, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 70 | `0x331ba8` | **PIECE** | `(ram, 0x990498, 8)` | `(ram, 0x99049c, 4), (ram, 0x990498, 4)` | Concatenate two values into a larger one |
| 71 | `0x331ba8` | **COPY** | `(ram, 0x990498, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x331ba8` | **COPY** | `(ram, 0x99049c, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 73 | `0x331bac` | **COPY** | `(ram, 0x9904a8, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 74 | `0x331bac` | **COPY** | `(ram, 0x9904a0, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 75 | `0x331bb0` | **PIECE** | `(ram, 0x9904b0, 2)` | `(ram, 0x9904b1, 1), (ram, 0x9904b0, 1)` | Concatenate two values into a larger one |
| 76 | `0x331bb0` | **COPY** | `(ram, 0x9904b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x331bb0` | **COPY** | `(ram, 0x9904b1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x331bb4` | **COPY** | `(ram, 0x9904bc, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 79 | `0x331bb4` | **COPY** | `(ram, 0x9904b4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x331bbc` | **COPY** | `(ram, 0x9904cc, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 81 | `0x331bbc` | **COPY** | `(ram, 0x9904c4, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 82 | `0x331bc4` | **COPY** | `(ram, 0x9904dc, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 83 | `0x331bc4` | **COPY** | `(ram, 0x9904d4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x331bcc` | **COPY** | `(ram, 0x9904e4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x331bd4` | **COPY** | `(ram, 0x9904f4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x331bd4` | **COPY** | `(ram, 0x9904ec, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 87 | `0x331bdc` | **COPY** | `(ram, 0x9904fc, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 88 | `0x331bdc` | **PIECE** | `(ram, 0x990504, 8)` | `(ram, 0x990508, 4), (ram, 0x990504, 4)` | Concatenate two values into a larger one |
| 89 | `0x331bdc` | **COPY** | `(ram, 0x990504, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x331bdc` | **COPY** | `(ram, 0x990508, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 91 | `0x331be4` | **COPY** | `(ram, 0x990514, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 92 | `0x331be4` | **COPY** | `(ram, 0x99050c, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 93 | `0x331bec` | **PIECE** | `(ram, 0x99051c, 2)` | `(ram, 0x99051d, 1), (ram, 0x99051c, 1)` | Concatenate two values into a larger one |
| 94 | `0x331bec` | **COPY** | `(ram, 0x99051c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x331bec` | **COPY** | `(ram, 0x99051d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x331bf0` | **COPY** | `(ram, 0x990528, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 97 | `0x331bf0` | **COPY** | `(ram, 0x990520, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x331bf0` | **COPY** | `(ram, 0x990538, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 99 | `0x331bf0` | **COPY** | `(ram, 0x990530, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 100 | `0x331bf4` | **COPY** | `(ram, 0x990548, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 101 | `0x331bf4` | **COPY** | `(ram, 0x990540, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x331bf8` | **COPY** | `(ram, 0x990550, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x331bfc` | **COPY** | `(ram, 0x990560, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x331bfc` | **COPY** | `(ram, 0x990558, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 105 | `0x331c04` | **COPY** | `(ram, 0x990568, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 106 | `0x331c04` | **PIECE** | `(ram, 0x990570, 8)` | `(ram, 0x990574, 4), (ram, 0x990570, 4)` | Concatenate two values into a larger one |
| 107 | `0x331c04` | **COPY** | `(ram, 0x990570, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x331c04` | **COPY** | `(ram, 0x990574, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 109 | `0x331c0c` | **COPY** | `(ram, 0x990580, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 110 | `0x331c0c` | **COPY** | `(ram, 0x990578, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 111 | `0x331c14` | **PIECE** | `(ram, 0x990588, 2)` | `(ram, 0x990589, 1), (ram, 0x990588, 1)` | Concatenate two values into a larger one |
| 112 | `0x331c14` | **COPY** | `(ram, 0x990588, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x331c14` | **COPY** | `(ram, 0x990589, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x331c18` | **COPY** | `(ram, 0x990594, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 115 | `0x331c18` | **COPY** | `(ram, 0x99058c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x331c20` | **COPY** | `(ram, 0x9905a4, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 117 | `0x331c20` | **COPY** | `(ram, 0x99059c, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 118 | `0x331c28` | **COPY** | `(ram, 0x9905b4, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 119 | `0x331c28` | **COPY** | `(ram, 0x9905ac, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x331c30` | **COPY** | `(ram, 0x9905bc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x331c38` | **COPY** | `(ram, 0x9905cc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x331c38` | **COPY** | `(ram, 0x9905c4, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 123 | `0x331c40` | **COPY** | `(ram, 0x9905d4, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 124 | `0x331c40` | **PIECE** | `(ram, 0x9905dc, 8)` | `(ram, 0x9905e0, 4), (ram, 0x9905dc, 4)` | Concatenate two values into a larger one |
| 125 | `0x331c40` | **COPY** | `(ram, 0x9905dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x331c40` | **COPY** | `(ram, 0x9905e0, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 127 | `0x331c48` | **COPY** | `(ram, 0x9905ec, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 128 | `0x331c48` | **COPY** | `(ram, 0x9905e4, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 129 | `0x331c50` | **PIECE** | `(ram, 0x9905f4, 2)` | `(ram, 0x9905f5, 1), (ram, 0x9905f4, 1)` | Concatenate two values into a larger one |
| 130 | `0x331c50` | **COPY** | `(ram, 0x9905f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x331c50` | **COPY** | `(ram, 0x9905f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x331c54` | **COPY** | `(ram, 0x990600, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 133 | `0x331c54` | **COPY** | `(ram, 0x9905f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x331c5c` | **COPY** | `(ram, 0x990610, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 135 | `0x331c5c` | **COPY** | `(ram, 0x990608, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 136 | `0x331c6c` | **COPY** | `(ram, 0x990620, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 137 | `0x331c6c` | **COPY** | `(ram, 0x990618, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x331c78` | **COPY** | `(ram, 0x990628, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x331c7c` | **COPY** | `(ram, 0x990638, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x331c7c` | **COPY** | `(ram, 0x990630, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 141 | `0x331c7c` | **COPY** | `(ram, 0x990640, 8)` | `(const, 0xbf800000, 8)` | Direct copy/assignment of a value |
| 142 | `0x331c7c` | **PIECE** | `(ram, 0x990648, 8)` | `(ram, 0x99064c, 4), (ram, 0x990648, 4)` | Concatenate two values into a larger one |
| 143 | `0x331c7c` | **COPY** | `(ram, 0x990648, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x331c7c` | **COPY** | `(ram, 0x99064c, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 145 | `0x331c80` | **COPY** | `(ram, 0x990658, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 146 | `0x331c80` | **COPY** | `(ram, 0x990650, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 147 | `0x331c8c` | **COPY** | `(ram, 0x990728, 8)` | `(const, 0x3f8000003e4ccccd, 8)` | Direct copy/assignment of a value |
| 148 | `0x331c8c` | **COPY** | `(ram, 0x990720, 8)` | `(const, 0x3e4ccccd3e4ccccd, 8)` | Direct copy/assignment of a value |
| 149 | `0x331c98` | **COPY** | `(ram, 0x990738, 8)` | `(const, 0x3f8000003e4ccccd, 8)` | Direct copy/assignment of a value |
| 150 | `0x331c98` | **COPY** | `(ram, 0x990730, 8)` | `(const, 0x3e4ccccd3e4ccccd, 8)` | Direct copy/assignment of a value |
| 151 | `0x331ca4` | **COPY** | `(ram, 0x990748, 8)` | `(const, 0x3f8000003f4ccccd, 8)` | Direct copy/assignment of a value |
| 152 | `0x331ca4` | **COPY** | `(ram, 0x990740, 8)` | `(const, 0x3f4ccccd3f4ccccd, 8)` | Direct copy/assignment of a value |
| 153 | `0x331cb0` | **COPY** | `(ram, 0x990758, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 154 | `0x331cb0` | **COPY** | `(ram, 0x990750, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x331cb4` | **COPY** | `(ram, 0x990768, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 156 | `0x331cb4` | **COPY** | `(ram, 0x990760, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x331cb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x331cb8` | **COPY** | `(ram, 0x990300, 2)` | `(ram, 0x990300, 2)` | Direct copy/assignment of a value |
| 159 | `0x331cb8` | **COPY** | `(ram, 0x990304, 8)` | `(ram, 0x990304, 8)` | Direct copy/assignment of a value |
| 160 | `0x331cb8` | **COPY** | `(ram, 0x99030c, 8)` | `(ram, 0x99030c, 8)` | Direct copy/assignment of a value |
| 161 | `0x331cb8` | **COPY** | `(ram, 0x990314, 8)` | `(ram, 0x990314, 8)` | Direct copy/assignment of a value |
| 162 | `0x331cb8` | **COPY** | `(ram, 0x99031c, 8)` | `(ram, 0x99031c, 8)` | Direct copy/assignment of a value |
| 163 | `0x331cb8` | **COPY** | `(ram, 0x990324, 8)` | `(ram, 0x990324, 8)` | Direct copy/assignment of a value |
| 164 | `0x331cb8` | **COPY** | `(ram, 0x99032c, 8)` | `(ram, 0x99032c, 8)` | Direct copy/assignment of a value |
| 165 | `0x331cb8` | **COPY** | `(ram, 0x990334, 8)` | `(ram, 0x990334, 8)` | Direct copy/assignment of a value |
| 166 | `0x331cb8` | **COPY** | `(ram, 0x99033c, 8)` | `(ram, 0x99033c, 8)` | Direct copy/assignment of a value |
| 167 | `0x331cb8` | **COPY** | `(ram, 0x990344, 8)` | `(ram, 0x990344, 8)` | Direct copy/assignment of a value |
| 168 | `0x331cb8` | **COPY** | `(ram, 0x99034c, 8)` | `(ram, 0x99034c, 8)` | Direct copy/assignment of a value |
| 169 | `0x331cb8` | **COPY** | `(ram, 0x990354, 8)` | `(ram, 0x990354, 8)` | Direct copy/assignment of a value |
| 170 | `0x331cb8` | **COPY** | `(ram, 0x99035c, 8)` | `(ram, 0x99035c, 8)` | Direct copy/assignment of a value |
| 171 | `0x331cb8` | **COPY** | `(ram, 0x990364, 8)` | `(ram, 0x990364, 8)` | Direct copy/assignment of a value |
| 172 | `0x331cb8` | **COPY** | `(ram, 0x99036c, 2)` | `(ram, 0x99036c, 2)` | Direct copy/assignment of a value |
| 173 | `0x331cb8` | **COPY** | `(ram, 0x990370, 8)` | `(ram, 0x990370, 8)` | Direct copy/assignment of a value |
| 174 | `0x331cb8` | **COPY** | `(ram, 0x990378, 8)` | `(ram, 0x990378, 8)` | Direct copy/assignment of a value |
| 175 | `0x331cb8` | **COPY** | `(ram, 0x990380, 8)` | `(ram, 0x990380, 8)` | Direct copy/assignment of a value |
| 176 | `0x331cb8` | **COPY** | `(ram, 0x990388, 8)` | `(ram, 0x990388, 8)` | Direct copy/assignment of a value |
| 177 | `0x331cb8` | **COPY** | `(ram, 0x990390, 8)` | `(ram, 0x990390, 8)` | Direct copy/assignment of a value |
| 178 | `0x331cb8` | **COPY** | `(ram, 0x990398, 8)` | `(ram, 0x990398, 8)` | Direct copy/assignment of a value |
| 179 | `0x331cb8` | **COPY** | `(ram, 0x9903a0, 8)` | `(ram, 0x9903a0, 8)` | Direct copy/assignment of a value |
| 180 | `0x331cb8` | **COPY** | `(ram, 0x9903a8, 8)` | `(ram, 0x9903a8, 8)` | Direct copy/assignment of a value |
| 181 | `0x331cb8` | **COPY** | `(ram, 0x9903b0, 8)` | `(ram, 0x9903b0, 8)` | Direct copy/assignment of a value |
| 182 | `0x331cb8` | **COPY** | `(ram, 0x9903b8, 8)` | `(ram, 0x9903b8, 8)` | Direct copy/assignment of a value |
| 183 | `0x331cb8` | **COPY** | `(ram, 0x9903c0, 8)` | `(ram, 0x9903c0, 8)` | Direct copy/assignment of a value |
| 184 | `0x331cb8` | **COPY** | `(ram, 0x9903c8, 8)` | `(ram, 0x9903c8, 8)` | Direct copy/assignment of a value |
| 185 | `0x331cb8` | **COPY** | `(ram, 0x9903d0, 8)` | `(ram, 0x9903d0, 8)` | Direct copy/assignment of a value |
| 186 | `0x331cb8` | **COPY** | `(ram, 0x9903d8, 2)` | `(ram, 0x9903d8, 2)` | Direct copy/assignment of a value |
| 187 | `0x331cb8` | **COPY** | `(ram, 0x9903dc, 8)` | `(ram, 0x9903dc, 8)` | Direct copy/assignment of a value |
| 188 | `0x331cb8` | **COPY** | `(ram, 0x9903e4, 8)` | `(ram, 0x9903e4, 8)` | Direct copy/assignment of a value |
| 189 | `0x331cb8` | **COPY** | `(ram, 0x9903ec, 8)` | `(ram, 0x9903ec, 8)` | Direct copy/assignment of a value |
| 190 | `0x331cb8` | **COPY** | `(ram, 0x9903f4, 8)` | `(ram, 0x9903f4, 8)` | Direct copy/assignment of a value |
| 191 | `0x331cb8` | **COPY** | `(ram, 0x9903fc, 8)` | `(ram, 0x9903fc, 8)` | Direct copy/assignment of a value |
| 192 | `0x331cb8` | **COPY** | `(ram, 0x990404, 8)` | `(ram, 0x990404, 8)` | Direct copy/assignment of a value |
| 193 | `0x331cb8` | **COPY** | `(ram, 0x99040c, 8)` | `(ram, 0x99040c, 8)` | Direct copy/assignment of a value |
| 194 | `0x331cb8` | **COPY** | `(ram, 0x990414, 8)` | `(ram, 0x990414, 8)` | Direct copy/assignment of a value |
| 195 | `0x331cb8` | **COPY** | `(ram, 0x99041c, 8)` | `(ram, 0x99041c, 8)` | Direct copy/assignment of a value |
| 196 | `0x331cb8` | **COPY** | `(ram, 0x990424, 8)` | `(ram, 0x990424, 8)` | Direct copy/assignment of a value |
| 197 | `0x331cb8` | **COPY** | `(ram, 0x99042c, 8)` | `(ram, 0x99042c, 8)` | Direct copy/assignment of a value |
| 198 | `0x331cb8` | **COPY** | `(ram, 0x990434, 8)` | `(ram, 0x990434, 8)` | Direct copy/assignment of a value |
| 199 | `0x331cb8` | **COPY** | `(ram, 0x99043c, 8)` | `(ram, 0x99043c, 8)` | Direct copy/assignment of a value |
| 200 | `0x331cb8` | **COPY** | `(ram, 0x990444, 2)` | `(ram, 0x990444, 2)` | Direct copy/assignment of a value |
| 201 | `0x331cb8` | **COPY** | `(ram, 0x990448, 8)` | `(ram, 0x990448, 8)` | Direct copy/assignment of a value |
| 202 | `0x331cb8` | **COPY** | `(ram, 0x990450, 8)` | `(ram, 0x990450, 8)` | Direct copy/assignment of a value |
| 203 | `0x331cb8` | **COPY** | `(ram, 0x990458, 8)` | `(ram, 0x990458, 8)` | Direct copy/assignment of a value |
| 204 | `0x331cb8` | **COPY** | `(ram, 0x990460, 8)` | `(ram, 0x990460, 8)` | Direct copy/assignment of a value |
| 205 | `0x331cb8` | **COPY** | `(ram, 0x990468, 8)` | `(ram, 0x990468, 8)` | Direct copy/assignment of a value |
| 206 | `0x331cb8` | **COPY** | `(ram, 0x990470, 8)` | `(ram, 0x990470, 8)` | Direct copy/assignment of a value |
| 207 | `0x331cb8` | **COPY** | `(ram, 0x990478, 8)` | `(ram, 0x990478, 8)` | Direct copy/assignment of a value |
| 208 | `0x331cb8` | **COPY** | `(ram, 0x990480, 8)` | `(ram, 0x990480, 8)` | Direct copy/assignment of a value |
| 209 | `0x331cb8` | **COPY** | `(ram, 0x990488, 8)` | `(ram, 0x990488, 8)` | Direct copy/assignment of a value |
| 210 | `0x331cb8` | **COPY** | `(ram, 0x990490, 8)` | `(ram, 0x990490, 8)` | Direct copy/assignment of a value |
| 211 | `0x331cb8` | **COPY** | `(ram, 0x990498, 8)` | `(ram, 0x990498, 8)` | Direct copy/assignment of a value |
| 212 | `0x331cb8` | **COPY** | `(ram, 0x9904a0, 8)` | `(ram, 0x9904a0, 8)` | Direct copy/assignment of a value |
| 213 | `0x331cb8` | **COPY** | `(ram, 0x9904a8, 8)` | `(ram, 0x9904a8, 8)` | Direct copy/assignment of a value |
| 214 | `0x331cb8` | **COPY** | `(ram, 0x9904b0, 2)` | `(ram, 0x9904b0, 2)` | Direct copy/assignment of a value |
| 215 | `0x331cb8` | **COPY** | `(ram, 0x9904b4, 8)` | `(ram, 0x9904b4, 8)` | Direct copy/assignment of a value |
| 216 | `0x331cb8` | **COPY** | `(ram, 0x9904bc, 8)` | `(ram, 0x9904bc, 8)` | Direct copy/assignment of a value |
| 217 | `0x331cb8` | **COPY** | `(ram, 0x9904c4, 8)` | `(ram, 0x9904c4, 8)` | Direct copy/assignment of a value |
| 218 | `0x331cb8` | **COPY** | `(ram, 0x9904cc, 8)` | `(ram, 0x9904cc, 8)` | Direct copy/assignment of a value |
| 219 | `0x331cb8` | **COPY** | `(ram, 0x9904d4, 8)` | `(ram, 0x9904d4, 8)` | Direct copy/assignment of a value |
| 220 | `0x331cb8` | **COPY** | `(ram, 0x9904dc, 8)` | `(ram, 0x9904dc, 8)` | Direct copy/assignment of a value |
| 221 | `0x331cb8` | **COPY** | `(ram, 0x9904e4, 8)` | `(ram, 0x9904e4, 8)` | Direct copy/assignment of a value |
| 222 | `0x331cb8` | **COPY** | `(ram, 0x9904ec, 8)` | `(ram, 0x9904ec, 8)` | Direct copy/assignment of a value |
| 223 | `0x331cb8` | **COPY** | `(ram, 0x9904f4, 8)` | `(ram, 0x9904f4, 8)` | Direct copy/assignment of a value |
| 224 | `0x331cb8` | **COPY** | `(ram, 0x9904fc, 8)` | `(ram, 0x9904fc, 8)` | Direct copy/assignment of a value |
| 225 | `0x331cb8` | **COPY** | `(ram, 0x990504, 8)` | `(ram, 0x990504, 8)` | Direct copy/assignment of a value |
| 226 | `0x331cb8` | **COPY** | `(ram, 0x99050c, 8)` | `(ram, 0x99050c, 8)` | Direct copy/assignment of a value |
| 227 | `0x331cb8` | **COPY** | `(ram, 0x990514, 8)` | `(ram, 0x990514, 8)` | Direct copy/assignment of a value |
| 228 | `0x331cb8` | **COPY** | `(ram, 0x99051c, 2)` | `(ram, 0x99051c, 2)` | Direct copy/assignment of a value |
| 229 | `0x331cb8` | **COPY** | `(ram, 0x990520, 8)` | `(ram, 0x990520, 8)` | Direct copy/assignment of a value |
| 230 | `0x331cb8` | **COPY** | `(ram, 0x990528, 8)` | `(ram, 0x990528, 8)` | Direct copy/assignment of a value |
| 231 | `0x331cb8` | **COPY** | `(ram, 0x990530, 8)` | `(ram, 0x990530, 8)` | Direct copy/assignment of a value |
| 232 | `0x331cb8` | **COPY** | `(ram, 0x990538, 8)` | `(ram, 0x990538, 8)` | Direct copy/assignment of a value |
| 233 | `0x331cb8` | **COPY** | `(ram, 0x990540, 8)` | `(ram, 0x990540, 8)` | Direct copy/assignment of a value |
| 234 | `0x331cb8` | **COPY** | `(ram, 0x990548, 8)` | `(ram, 0x990548, 8)` | Direct copy/assignment of a value |
| 235 | `0x331cb8` | **COPY** | `(ram, 0x990550, 8)` | `(ram, 0x990550, 8)` | Direct copy/assignment of a value |
| 236 | `0x331cb8` | **COPY** | `(ram, 0x990558, 8)` | `(ram, 0x990558, 8)` | Direct copy/assignment of a value |
| 237 | `0x331cb8` | **COPY** | `(ram, 0x990560, 8)` | `(ram, 0x990560, 8)` | Direct copy/assignment of a value |
| 238 | `0x331cb8` | **COPY** | `(ram, 0x990568, 8)` | `(ram, 0x990568, 8)` | Direct copy/assignment of a value |
| 239 | `0x331cb8` | **COPY** | `(ram, 0x990570, 8)` | `(ram, 0x990570, 8)` | Direct copy/assignment of a value |
| 240 | `0x331cb8` | **COPY** | `(ram, 0x990578, 8)` | `(ram, 0x990578, 8)` | Direct copy/assignment of a value |
| 241 | `0x331cb8` | **COPY** | `(ram, 0x990580, 8)` | `(ram, 0x990580, 8)` | Direct copy/assignment of a value |
| 242 | `0x331cb8` | **COPY** | `(ram, 0x990588, 2)` | `(ram, 0x990588, 2)` | Direct copy/assignment of a value |
| 243 | `0x331cb8` | **COPY** | `(ram, 0x99058c, 8)` | `(ram, 0x99058c, 8)` | Direct copy/assignment of a value |
| 244 | `0x331cb8` | **COPY** | `(ram, 0x990594, 8)` | `(ram, 0x990594, 8)` | Direct copy/assignment of a value |
| 245 | `0x331cb8` | **COPY** | `(ram, 0x99059c, 8)` | `(ram, 0x99059c, 8)` | Direct copy/assignment of a value |
| 246 | `0x331cb8` | **COPY** | `(ram, 0x9905a4, 8)` | `(ram, 0x9905a4, 8)` | Direct copy/assignment of a value |
| 247 | `0x331cb8` | **COPY** | `(ram, 0x9905ac, 8)` | `(ram, 0x9905ac, 8)` | Direct copy/assignment of a value |
| 248 | `0x331cb8` | **COPY** | `(ram, 0x9905b4, 8)` | `(ram, 0x9905b4, 8)` | Direct copy/assignment of a value |
| 249 | `0x331cb8` | **COPY** | `(ram, 0x9905bc, 8)` | `(ram, 0x9905bc, 8)` | Direct copy/assignment of a value |
| 250 | `0x331cb8` | **COPY** | `(ram, 0x9905c4, 8)` | `(ram, 0x9905c4, 8)` | Direct copy/assignment of a value |
| 251 | `0x331cb8` | **COPY** | `(ram, 0x9905cc, 8)` | `(ram, 0x9905cc, 8)` | Direct copy/assignment of a value |
| 252 | `0x331cb8` | **COPY** | `(ram, 0x9905d4, 8)` | `(ram, 0x9905d4, 8)` | Direct copy/assignment of a value |
| 253 | `0x331cb8` | **COPY** | `(ram, 0x9905dc, 8)` | `(ram, 0x9905dc, 8)` | Direct copy/assignment of a value |
| 254 | `0x331cb8` | **COPY** | `(ram, 0x9905e4, 8)` | `(ram, 0x9905e4, 8)` | Direct copy/assignment of a value |
| 255 | `0x331cb8` | **COPY** | `(ram, 0x9905ec, 8)` | `(ram, 0x9905ec, 8)` | Direct copy/assignment of a value |
| 256 | `0x331cb8` | **COPY** | `(ram, 0x9905f4, 2)` | `(ram, 0x9905f4, 2)` | Direct copy/assignment of a value |
| 257 | `0x331cb8` | **COPY** | `(ram, 0x9905f8, 8)` | `(ram, 0x9905f8, 8)` | Direct copy/assignment of a value |
| 258 | `0x331cb8` | **COPY** | `(ram, 0x990600, 8)` | `(ram, 0x990600, 8)` | Direct copy/assignment of a value |
| 259 | `0x331cb8` | **COPY** | `(ram, 0x990608, 8)` | `(ram, 0x990608, 8)` | Direct copy/assignment of a value |
| 260 | `0x331cb8` | **COPY** | `(ram, 0x990610, 8)` | `(ram, 0x990610, 8)` | Direct copy/assignment of a value |
| 261 | `0x331cb8` | **COPY** | `(ram, 0x990618, 8)` | `(ram, 0x990618, 8)` | Direct copy/assignment of a value |
| 262 | `0x331cb8` | **COPY** | `(ram, 0x990620, 8)` | `(ram, 0x990620, 8)` | Direct copy/assignment of a value |
| 263 | `0x331cb8` | **COPY** | `(ram, 0x990628, 8)` | `(ram, 0x990628, 8)` | Direct copy/assignment of a value |
| 264 | `0x331cb8` | **COPY** | `(ram, 0x990630, 8)` | `(ram, 0x990630, 8)` | Direct copy/assignment of a value |
| 265 | `0x331cb8` | **COPY** | `(ram, 0x990638, 8)` | `(ram, 0x990638, 8)` | Direct copy/assignment of a value |
| 266 | `0x331cb8` | **COPY** | `(ram, 0x990640, 8)` | `(ram, 0x990640, 8)` | Direct copy/assignment of a value |
| 267 | `0x331cb8` | **COPY** | `(ram, 0x990648, 8)` | `(ram, 0x990648, 8)` | Direct copy/assignment of a value |
| 268 | `0x331cb8` | **COPY** | `(ram, 0x990650, 8)` | `(ram, 0x990650, 8)` | Direct copy/assignment of a value |
| 269 | `0x331cb8` | **COPY** | `(ram, 0x990658, 8)` | `(ram, 0x990658, 8)` | Direct copy/assignment of a value |
| 270 | `0x331cb8` | **COPY** | `(ram, 0x990720, 8)` | `(ram, 0x990720, 8)` | Direct copy/assignment of a value |
| 271 | `0x331cb8` | **COPY** | `(ram, 0x990728, 8)` | `(ram, 0x990728, 8)` | Direct copy/assignment of a value |
| 272 | `0x331cb8` | **COPY** | `(ram, 0x990730, 8)` | `(ram, 0x990730, 8)` | Direct copy/assignment of a value |
| 273 | `0x331cb8` | **COPY** | `(ram, 0x990738, 8)` | `(ram, 0x990738, 8)` | Direct copy/assignment of a value |
| 274 | `0x331cb8` | **COPY** | `(ram, 0x990740, 8)` | `(ram, 0x990740, 8)` | Direct copy/assignment of a value |
| 275 | `0x331cb8` | **COPY** | `(ram, 0x990748, 8)` | `(ram, 0x990748, 8)` | Direct copy/assignment of a value |
| 276 | `0x331cb8` | **COPY** | `(ram, 0x990750, 8)` | `(ram, 0x990750, 8)` | Direct copy/assignment of a value |
| 277 | `0x331cb8` | **COPY** | `(ram, 0x990758, 8)` | `(ram, 0x990758, 8)` | Direct copy/assignment of a value |
| 278 | `0x331cb8` | **COPY** | `(ram, 0x990760, 8)` | `(ram, 0x990760, 8)` | Direct copy/assignment of a value |
| 279 | `0x331cb8` | **COPY** | `(ram, 0x990768, 8)` | `(ram, 0x990768, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar1 | (register, 0x5020, 16) | ? | — | 27 | 601 | 574 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 562 | Edges: 561

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331ae4 | — |
| stmt_0 | StmtNode | call | 0x331b10 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x331b1c | 1 |
| expr_3 | ExprNode | (ram, 0x990300, 2) (ram, 0x990301, 1), (ram, 0x990300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x331b1c | 2 |
| expr_5 | ExprNode | (ram, 0x990300, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x331b1c | 3 |
| expr_7 | ExprNode | (ram, 0x990301, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x331b20 | 4 |
| expr_9 | ExprNode | (ram, 0x99031c, 8) (register, 0x5028, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x331b20 | 5 |
| expr_11 | ExprNode | (ram, 0x990314, 8) (register, 0x5020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x331b20 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x331b20 | 7 |
| expr_15 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x331b24 | 8 |
| expr_17 | ExprNode | (ram, 0x990334, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x331b28 | 9 |
| expr_19 | ExprNode | (ram, 0x99036c, 2) (ram, 0x99036d, 1), (ram, 0x99036c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x331b28 | 10 |
| expr_21 | ExprNode | (ram, 0x99036c, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x331b28 | 11 |
| expr_23 | ExprNode | (ram, 0x99036d, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x331b2c | 12 |
| expr_25 | ExprNode | (ram, 0x9903a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x331b30 | 13 |
| expr_27 | ExprNode | (ram, 0x9903d8, 2) (ram, 0x9903d9, 1), (ram, 0x9903d8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x331b30 | 14 |
| expr_29 | ExprNode | (ram, 0x9903d8, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x331b30 | 15 |
| expr_31 | ExprNode | (ram, 0x9903d9, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x331b34 | 16 |
| expr_33 | ExprNode | (ram, 0x9903f4, 8) (register, 0x5028, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x331b34 | 17 |
| expr_35 | ExprNode | (ram, 0x9903ec, 8) (register, 0x5020, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x331b38 | 18 |
| expr_37 | ExprNode | (ram, 0x99030c, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x331b38 | 19 |
| expr_39 | ExprNode | (ram, 0x990304, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x331b3c | 20 |
| expr_41 | ExprNode | (ram, 0x99032c, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x331b3c | 21 |
| expr_43 | ExprNode | (ram, 0x990324, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x331b40 | 22 |
| expr_45 | ExprNode | (ram, 0x990344, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x331b40 | 23 |
| expr_47 | ExprNode | (ram, 0x99033c, 8) (const, 0x3f800000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x331b44 | 24 |
| expr_49 | ExprNode | (ram, 0x99034c, 8) (const, 0xbf800000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x331b44 | 25 |
| expr_51 | ExprNode | (ram, 0x990354, 8) (ram, 0x990358, 4), (ram, 0x990354, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x331b44 | 26 |
| expr_53 | ExprNode | (ram, 0x990354, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x331b44 | 27 |
| expr_55 | ExprNode | (ram, 0x990358, 4) (const, 0x43340000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x331b48 | 28 |
| expr_57 | ExprNode | (ram, 0x990364, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x331b48 | 29 |
| expr_59 | ExprNode | (ram, 0x99035c, 8) (const, 0x3f800000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x331b4c | 30 |
| expr_61 | ExprNode | (ram, 0x990378, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x331b4c | 31 |
| expr_63 | ExprNode | (ram, 0x990370, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x331b4c | 32 |
| expr_65 | ExprNode | (ram, 0x990388, 8) (register, 0x5028, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x331b4c | 33 |
| expr_67 | ExprNode | (ram, 0x990380, 8) (register, 0x5020, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x331b50 | 34 |
| expr_69 | ExprNode | (ram, 0x990398, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x331b50 | 35 |
| expr_71 | ExprNode | (ram, 0x990390, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x331b54 | 36 |
| expr_73 | ExprNode | (ram, 0x9903b0, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x331b54 | 37 |
| expr_75 | ExprNode | (ram, 0x9903a8, 8) (const, 0x3f800000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x331b58 | 38 |
| expr_77 | ExprNode | (ram, 0x9903b8, 8) (const, 0xbf800000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x331b58 | 39 |
| expr_79 | ExprNode | (ram, 0x9903c0, 8) (ram, 0x9903c4, 4), (ram, 0x9903c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x331b58 | 40 |
| expr_81 | ExprNode | (ram, 0x9903c0, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x331b58 | 41 |
| expr_83 | ExprNode | (ram, 0x9903c4, 4) (const, 0x43340000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x331b5c | 42 |
| expr_85 | ExprNode | (ram, 0x9903d0, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x331b5c | 43 |
| expr_87 | ExprNode | (ram, 0x9903c8, 8) (const, 0x3f800000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x331b60 | 44 |
| expr_89 | ExprNode | (ram, 0x9903e4, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x331b60 | 45 |
| expr_91 | ExprNode | (ram, 0x9903dc, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x331b64 | 46 |
| expr_93 | ExprNode | (ram, 0x990404, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x331b64 | 47 |
| expr_95 | ExprNode | (ram, 0x9903fc, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x331b68 | 48 |
| expr_97 | ExprNode | (ram, 0x99040c, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x331b70 | 49 |
| expr_99 | ExprNode | (ram, 0x99041c, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x331b70 | 50 |
| expr_101 | ExprNode | (ram, 0x990414, 8) (const, 0x3f800000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x331b78 | 51 |
| expr_103 | ExprNode | (ram, 0x990424, 8) (const, 0xbf800000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x331b78 | 52 |
| expr_105 | ExprNode | (ram, 0x99042c, 8) (ram, 0x990430, 4), (ram, 0x99042c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x331b78 | 53 |
| expr_107 | ExprNode | (ram, 0x99042c, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x331b78 | 54 |
| expr_109 | ExprNode | (ram, 0x990430, 4) (const, 0x43340000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x331b80 | 55 |
| expr_111 | ExprNode | (ram, 0x99043c, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x331b80 | 56 |
| expr_113 | ExprNode | (ram, 0x990434, 8) (const, 0x3f800000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x331b88 | 57 |
| expr_115 | ExprNode | (ram, 0x990444, 2) (ram, 0x990445, 1), (ram, 0x990444, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x331b88 | 58 |
| expr_117 | ExprNode | (ram, 0x990444, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x331b88 | 59 |
| expr_119 | ExprNode | (ram, 0x990445, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x331b8c | 60 |
| expr_121 | ExprNode | (ram, 0x990450, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x331b8c | 61 |
| expr_123 | ExprNode | (ram, 0x990448, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x331b94 | 62 |
| expr_125 | ExprNode | (ram, 0x990460, 8) (register, 0x5028, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x331b94 | 63 |
| expr_127 | ExprNode | (ram, 0x990458, 8) (register, 0x5020, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x331b9c | 64 |
| expr_129 | ExprNode | (ram, 0x990470, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x331b9c | 65 |
| expr_131 | ExprNode | (ram, 0x990468, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x331ba4 | 66 |
| expr_133 | ExprNode | (ram, 0x990478, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x331ba8 | 67 |
| expr_135 | ExprNode | (ram, 0x990488, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x331ba8 | 68 |
| expr_137 | ExprNode | (ram, 0x990480, 8) (const, 0x3f800000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x331ba8 | 69 |
| expr_139 | ExprNode | (ram, 0x990490, 8) (const, 0xbf800000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x331ba8 | 70 |
| expr_141 | ExprNode | (ram, 0x990498, 8) (ram, 0x99049c, 4), (ram, 0x990498, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x331ba8 | 71 |
| expr_143 | ExprNode | (ram, 0x990498, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x331ba8 | 72 |
| expr_145 | ExprNode | (ram, 0x99049c, 4) (const, 0x43340000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x331bac | 73 |
| expr_147 | ExprNode | (ram, 0x9904a8, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x331bac | 74 |
| expr_149 | ExprNode | (ram, 0x9904a0, 8) (const, 0x3f800000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x331bb0 | 75 |
| expr_151 | ExprNode | (ram, 0x9904b0, 2) (ram, 0x9904b1, 1), (ram, 0x9904b0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x331bb0 | 76 |
| expr_153 | ExprNode | (ram, 0x9904b0, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x331bb0 | 77 |
| expr_155 | ExprNode | (ram, 0x9904b1, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x331bb4 | 78 |
| expr_157 | ExprNode | (ram, 0x9904bc, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x331bb4 | 79 |
| expr_159 | ExprNode | (ram, 0x9904b4, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x331bbc | 80 |
| expr_161 | ExprNode | (ram, 0x9904cc, 8) (register, 0x5028, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x331bbc | 81 |
| expr_163 | ExprNode | (ram, 0x9904c4, 8) (register, 0x5020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x331bc4 | 82 |
| expr_165 | ExprNode | (ram, 0x9904dc, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x331bc4 | 83 |
| expr_167 | ExprNode | (ram, 0x9904d4, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x331bcc | 84 |
| expr_169 | ExprNode | (ram, 0x9904e4, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x331bd4 | 85 |
| expr_171 | ExprNode | (ram, 0x9904f4, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x331bd4 | 86 |
| expr_173 | ExprNode | (ram, 0x9904ec, 8) (const, 0x3f800000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x331bdc | 87 |
| expr_175 | ExprNode | (ram, 0x9904fc, 8) (const, 0xbf800000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x331bdc | 88 |
| expr_177 | ExprNode | (ram, 0x990504, 8) (ram, 0x990508, 4), (ram, 0x990504, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x331bdc | 89 |
| expr_179 | ExprNode | (ram, 0x990504, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x331bdc | 90 |
| expr_181 | ExprNode | (ram, 0x990508, 4) (const, 0x43340000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x331be4 | 91 |
| expr_183 | ExprNode | (ram, 0x990514, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x331be4 | 92 |
| expr_185 | ExprNode | (ram, 0x99050c, 8) (const, 0x3f800000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x331bec | 93 |
| expr_187 | ExprNode | (ram, 0x99051c, 2) (ram, 0x99051d, 1), (ram, 0x99051c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x331bec | 94 |
| expr_189 | ExprNode | (ram, 0x99051c, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x331bec | 95 |
| expr_191 | ExprNode | (ram, 0x99051d, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x331bf0 | 96 |
| expr_193 | ExprNode | (ram, 0x990528, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x331bf0 | 97 |
| expr_195 | ExprNode | (ram, 0x990520, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x331bf0 | 98 |
| expr_197 | ExprNode | (ram, 0x990538, 8) (register, 0x5028, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x331bf0 | 99 |
| expr_199 | ExprNode | (ram, 0x990530, 8) (register, 0x5020, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x331bf4 | 100 |
| expr_201 | ExprNode | (ram, 0x990548, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x331bf4 | 101 |
| expr_203 | ExprNode | (ram, 0x990540, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x331bf8 | 102 |
| expr_205 | ExprNode | (ram, 0x990550, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x331bfc | 103 |
| expr_207 | ExprNode | (ram, 0x990560, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x331bfc | 104 |
| expr_209 | ExprNode | (ram, 0x990558, 8) (const, 0x3f800000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x331c04 | 105 |
| expr_211 | ExprNode | (ram, 0x990568, 8) (const, 0xbf800000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x331c04 | 106 |
| expr_213 | ExprNode | (ram, 0x990570, 8) (ram, 0x990574, 4), (ram, 0x990570, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x331c04 | 107 |
| expr_215 | ExprNode | (ram, 0x990570, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x331c04 | 108 |
| expr_217 | ExprNode | (ram, 0x990574, 4) (const, 0x43340000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x331c0c | 109 |
| expr_219 | ExprNode | (ram, 0x990580, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x331c0c | 110 |
| expr_221 | ExprNode | (ram, 0x990578, 8) (const, 0x3f800000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x331c14 | 111 |
| expr_223 | ExprNode | (ram, 0x990588, 2) (ram, 0x990589, 1), (ram, 0x990588, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x331c14 | 112 |
| expr_225 | ExprNode | (ram, 0x990588, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x331c14 | 113 |
| expr_227 | ExprNode | (ram, 0x990589, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x331c18 | 114 |
| expr_229 | ExprNode | (ram, 0x990594, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x331c18 | 115 |
| expr_231 | ExprNode | (ram, 0x99058c, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x331c20 | 116 |
| expr_233 | ExprNode | (ram, 0x9905a4, 8) (register, 0x5028, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x331c20 | 117 |
| expr_235 | ExprNode | (ram, 0x99059c, 8) (register, 0x5020, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x331c28 | 118 |
| expr_237 | ExprNode | (ram, 0x9905b4, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x331c28 | 119 |
| expr_239 | ExprNode | (ram, 0x9905ac, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x331c30 | 120 |
| expr_241 | ExprNode | (ram, 0x9905bc, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x331c38 | 121 |
| expr_243 | ExprNode | (ram, 0x9905cc, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x331c38 | 122 |
| expr_245 | ExprNode | (ram, 0x9905c4, 8) (const, 0x3f800000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x331c40 | 123 |
| expr_247 | ExprNode | (ram, 0x9905d4, 8) (const, 0xbf800000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x331c40 | 124 |
| expr_249 | ExprNode | (ram, 0x9905dc, 8) (ram, 0x9905e0, 4), (ram, 0x9905dc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x331c40 | 125 |
| expr_251 | ExprNode | (ram, 0x9905dc, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x331c40 | 126 |
| expr_253 | ExprNode | (ram, 0x9905e0, 4) (const, 0x43340000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x331c48 | 127 |
| expr_255 | ExprNode | (ram, 0x9905ec, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x331c48 | 128 |
| expr_257 | ExprNode | (ram, 0x9905e4, 8) (const, 0x3f800000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x331c50 | 129 |
| expr_259 | ExprNode | (ram, 0x9905f4, 2) (ram, 0x9905f5, 1), (ram, 0x9905f4, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x331c50 | 130 |
| expr_261 | ExprNode | (ram, 0x9905f4, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x331c50 | 131 |
| expr_263 | ExprNode | (ram, 0x9905f5, 1) (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x331c54 | 132 |
| expr_265 | ExprNode | (ram, 0x990600, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x331c54 | 133 |
| expr_267 | ExprNode | (ram, 0x9905f8, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x331c5c | 134 |
| expr_269 | ExprNode | (ram, 0x990610, 8) (register, 0x5028, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x331c5c | 135 |
| expr_271 | ExprNode | (ram, 0x990608, 8) (register, 0x5020, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x331c6c | 136 |
| expr_273 | ExprNode | (ram, 0x990620, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x331c6c | 137 |
| expr_275 | ExprNode | (ram, 0x990618, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x331c78 | 138 |
| expr_277 | ExprNode | (ram, 0x990628, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x331c7c | 139 |
| expr_279 | ExprNode | (ram, 0x990638, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x331c7c | 140 |
| expr_281 | ExprNode | (ram, 0x990630, 8) (const, 0x3f800000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x331c7c | 141 |
| expr_283 | ExprNode | (ram, 0x990640, 8) (const, 0xbf800000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x331c7c | 142 |
| expr_285 | ExprNode | (ram, 0x990648, 8) (ram, 0x99064c, 4), (ram, 0x990648, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x331c7c | 143 |
| expr_287 | ExprNode | (ram, 0x990648, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x331c7c | 144 |
| expr_289 | ExprNode | (ram, 0x99064c, 4) (const, 0x43340000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x331c80 | 145 |
| expr_291 | ExprNode | (ram, 0x990658, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x331c80 | 146 |
| expr_293 | ExprNode | (ram, 0x990650, 8) (const, 0x3f800000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x331c8c | 147 |
| expr_295 | ExprNode | (ram, 0x990728, 8) (const, 0x3f8000003e4ccccd, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x331c8c | 148 |
| expr_297 | ExprNode | (ram, 0x990720, 8) (const, 0x3e4ccccd3e4ccccd, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x331c98 | 149 |
| expr_299 | ExprNode | (ram, 0x990738, 8) (const, 0x3f8000003e4ccccd, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x331c98 | 150 |
| expr_301 | ExprNode | (ram, 0x990730, 8) (const, 0x3e4ccccd3e4ccccd, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x331ca4 | 151 |
| expr_303 | ExprNode | (ram, 0x990748, 8) (const, 0x3f8000003f4ccccd, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x331ca4 | 152 |
| expr_305 | ExprNode | (ram, 0x990740, 8) (const, 0x3f4ccccd3f4ccccd, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x331cb0 | 153 |
| expr_307 | ExprNode | (ram, 0x990758, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x331cb0 | 154 |
| expr_309 | ExprNode | (ram, 0x990750, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x331cb4 | 155 |
| expr_311 | ExprNode | (ram, 0x990768, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x331cb4 | 156 |
| expr_313 | ExprNode | (ram, 0x990760, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | return | 0x331cb8 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x331cb8 | 158 |
| expr_317 | ExprNode | (ram, 0x990300, 2) (ram, 0x990300, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x331cb8 | 159 |
| expr_319 | ExprNode | (ram, 0x990304, 8) (ram, 0x990304, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x331cb8 | 160 |
| expr_321 | ExprNode | (ram, 0x99030c, 8) (ram, 0x99030c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x331cb8 | 161 |
| expr_323 | ExprNode | (ram, 0x990314, 8) (ram, 0x990314, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x331cb8 | 162 |
| expr_325 | ExprNode | (ram, 0x99031c, 8) (ram, 0x99031c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x331cb8 | 163 |
| expr_327 | ExprNode | (ram, 0x990324, 8) (ram, 0x990324, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x331cb8 | 164 |
| expr_329 | ExprNode | (ram, 0x99032c, 8) (ram, 0x99032c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x331cb8 | 165 |
| expr_331 | ExprNode | (ram, 0x990334, 8) (ram, 0x990334, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x331cb8 | 166 |
| expr_333 | ExprNode | (ram, 0x99033c, 8) (ram, 0x99033c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x331cb8 | 167 |
| expr_335 | ExprNode | (ram, 0x990344, 8) (ram, 0x990344, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x331cb8 | 168 |
| expr_337 | ExprNode | (ram, 0x99034c, 8) (ram, 0x99034c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x331cb8 | 169 |
| expr_339 | ExprNode | (ram, 0x990354, 8) (ram, 0x990354, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x331cb8 | 170 |
| expr_341 | ExprNode | (ram, 0x99035c, 8) (ram, 0x99035c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x331cb8 | 171 |
| expr_343 | ExprNode | (ram, 0x990364, 8) (ram, 0x990364, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x331cb8 | 172 |
| expr_345 | ExprNode | (ram, 0x99036c, 2) (ram, 0x99036c, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x331cb8 | 173 |
| expr_347 | ExprNode | (ram, 0x990370, 8) (ram, 0x990370, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x331cb8 | 174 |
| expr_349 | ExprNode | (ram, 0x990378, 8) (ram, 0x990378, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x331cb8 | 175 |
| expr_351 | ExprNode | (ram, 0x990380, 8) (ram, 0x990380, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x331cb8 | 176 |
| expr_353 | ExprNode | (ram, 0x990388, 8) (ram, 0x990388, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x331cb8 | 177 |
| expr_355 | ExprNode | (ram, 0x990390, 8) (ram, 0x990390, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x331cb8 | 178 |
| expr_357 | ExprNode | (ram, 0x990398, 8) (ram, 0x990398, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x331cb8 | 179 |
| expr_359 | ExprNode | (ram, 0x9903a0, 8) (ram, 0x9903a0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x331cb8 | 180 |
| expr_361 | ExprNode | (ram, 0x9903a8, 8) (ram, 0x9903a8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x331cb8 | 181 |
| expr_363 | ExprNode | (ram, 0x9903b0, 8) (ram, 0x9903b0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x331cb8 | 182 |
| expr_365 | ExprNode | (ram, 0x9903b8, 8) (ram, 0x9903b8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x331cb8 | 183 |
| expr_367 | ExprNode | (ram, 0x9903c0, 8) (ram, 0x9903c0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x331cb8 | 184 |
| expr_369 | ExprNode | (ram, 0x9903c8, 8) (ram, 0x9903c8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x331cb8 | 185 |
| expr_371 | ExprNode | (ram, 0x9903d0, 8) (ram, 0x9903d0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x331cb8 | 186 |
| expr_373 | ExprNode | (ram, 0x9903d8, 2) (ram, 0x9903d8, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x331cb8 | 187 |
| expr_375 | ExprNode | (ram, 0x9903dc, 8) (ram, 0x9903dc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x331cb8 | 188 |
| expr_377 | ExprNode | (ram, 0x9903e4, 8) (ram, 0x9903e4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x331cb8 | 189 |
| expr_379 | ExprNode | (ram, 0x9903ec, 8) (ram, 0x9903ec, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x331cb8 | 190 |
| expr_381 | ExprNode | (ram, 0x9903f4, 8) (ram, 0x9903f4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x331cb8 | 191 |
| expr_383 | ExprNode | (ram, 0x9903fc, 8) (ram, 0x9903fc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x331cb8 | 192 |
| expr_385 | ExprNode | (ram, 0x990404, 8) (ram, 0x990404, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x331cb8 | 193 |
| expr_387 | ExprNode | (ram, 0x99040c, 8) (ram, 0x99040c, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x331cb8 | 194 |
| expr_389 | ExprNode | (ram, 0x990414, 8) (ram, 0x990414, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x331cb8 | 195 |
| expr_391 | ExprNode | (ram, 0x99041c, 8) (ram, 0x99041c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x331cb8 | 196 |
| expr_393 | ExprNode | (ram, 0x990424, 8) (ram, 0x990424, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x331cb8 | 197 |
| expr_395 | ExprNode | (ram, 0x99042c, 8) (ram, 0x99042c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x331cb8 | 198 |
| expr_397 | ExprNode | (ram, 0x990434, 8) (ram, 0x990434, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x331cb8 | 199 |
| expr_399 | ExprNode | (ram, 0x99043c, 8) (ram, 0x99043c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x331cb8 | 200 |
| expr_401 | ExprNode | (ram, 0x990444, 2) (ram, 0x990444, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x331cb8 | 201 |
| expr_403 | ExprNode | (ram, 0x990448, 8) (ram, 0x990448, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x331cb8 | 202 |
| expr_405 | ExprNode | (ram, 0x990450, 8) (ram, 0x990450, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x331cb8 | 203 |
| expr_407 | ExprNode | (ram, 0x990458, 8) (ram, 0x990458, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x331cb8 | 204 |
| expr_409 | ExprNode | (ram, 0x990460, 8) (ram, 0x990460, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x331cb8 | 205 |
| expr_411 | ExprNode | (ram, 0x990468, 8) (ram, 0x990468, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x331cb8 | 206 |
| expr_413 | ExprNode | (ram, 0x990470, 8) (ram, 0x990470, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x331cb8 | 207 |
| expr_415 | ExprNode | (ram, 0x990478, 8) (ram, 0x990478, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x331cb8 | 208 |
| expr_417 | ExprNode | (ram, 0x990480, 8) (ram, 0x990480, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x331cb8 | 209 |
| expr_419 | ExprNode | (ram, 0x990488, 8) (ram, 0x990488, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x331cb8 | 210 |
| expr_421 | ExprNode | (ram, 0x990490, 8) (ram, 0x990490, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x331cb8 | 211 |
| expr_423 | ExprNode | (ram, 0x990498, 8) (ram, 0x990498, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x331cb8 | 212 |
| expr_425 | ExprNode | (ram, 0x9904a0, 8) (ram, 0x9904a0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x331cb8 | 213 |
| expr_427 | ExprNode | (ram, 0x9904a8, 8) (ram, 0x9904a8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x331cb8 | 214 |
| expr_429 | ExprNode | (ram, 0x9904b0, 2) (ram, 0x9904b0, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x331cb8 | 215 |
| expr_431 | ExprNode | (ram, 0x9904b4, 8) (ram, 0x9904b4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x331cb8 | 216 |
| expr_433 | ExprNode | (ram, 0x9904bc, 8) (ram, 0x9904bc, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x331cb8 | 217 |
| expr_435 | ExprNode | (ram, 0x9904c4, 8) (ram, 0x9904c4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x331cb8 | 218 |
| expr_437 | ExprNode | (ram, 0x9904cc, 8) (ram, 0x9904cc, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x331cb8 | 219 |
| expr_439 | ExprNode | (ram, 0x9904d4, 8) (ram, 0x9904d4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x331cb8 | 220 |
| expr_441 | ExprNode | (ram, 0x9904dc, 8) (ram, 0x9904dc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x331cb8 | 221 |
| expr_443 | ExprNode | (ram, 0x9904e4, 8) (ram, 0x9904e4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x331cb8 | 222 |
| expr_445 | ExprNode | (ram, 0x9904ec, 8) (ram, 0x9904ec, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x331cb8 | 223 |
| expr_447 | ExprNode | (ram, 0x9904f4, 8) (ram, 0x9904f4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x331cb8 | 224 |
| expr_449 | ExprNode | (ram, 0x9904fc, 8) (ram, 0x9904fc, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x331cb8 | 225 |
| expr_451 | ExprNode | (ram, 0x990504, 8) (ram, 0x990504, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x331cb8 | 226 |
| expr_453 | ExprNode | (ram, 0x99050c, 8) (ram, 0x99050c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x331cb8 | 227 |
| expr_455 | ExprNode | (ram, 0x990514, 8) (ram, 0x990514, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x331cb8 | 228 |
| expr_457 | ExprNode | (ram, 0x99051c, 2) (ram, 0x99051c, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x331cb8 | 229 |
| expr_459 | ExprNode | (ram, 0x990520, 8) (ram, 0x990520, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x331cb8 | 230 |
| expr_461 | ExprNode | (ram, 0x990528, 8) (ram, 0x990528, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x331cb8 | 231 |
| expr_463 | ExprNode | (ram, 0x990530, 8) (ram, 0x990530, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x331cb8 | 232 |
| expr_465 | ExprNode | (ram, 0x990538, 8) (ram, 0x990538, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x331cb8 | 233 |
| expr_467 | ExprNode | (ram, 0x990540, 8) (ram, 0x990540, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x331cb8 | 234 |
| expr_469 | ExprNode | (ram, 0x990548, 8) (ram, 0x990548, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x331cb8 | 235 |
| expr_471 | ExprNode | (ram, 0x990550, 8) (ram, 0x990550, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x331cb8 | 236 |
| expr_473 | ExprNode | (ram, 0x990558, 8) (ram, 0x990558, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x331cb8 | 237 |
| expr_475 | ExprNode | (ram, 0x990560, 8) (ram, 0x990560, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x331cb8 | 238 |
| expr_477 | ExprNode | (ram, 0x990568, 8) (ram, 0x990568, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x331cb8 | 239 |
| expr_479 | ExprNode | (ram, 0x990570, 8) (ram, 0x990570, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x331cb8 | 240 |
| expr_481 | ExprNode | (ram, 0x990578, 8) (ram, 0x990578, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x331cb8 | 241 |
| expr_483 | ExprNode | (ram, 0x990580, 8) (ram, 0x990580, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x331cb8 | 242 |
| expr_485 | ExprNode | (ram, 0x990588, 2) (ram, 0x990588, 2) | — | — |
| stmt_486 | StmtNode | assignment | 0x331cb8 | 243 |
| expr_487 | ExprNode | (ram, 0x99058c, 8) (ram, 0x99058c, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x331cb8 | 244 |
| expr_489 | ExprNode | (ram, 0x990594, 8) (ram, 0x990594, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x331cb8 | 245 |
| expr_491 | ExprNode | (ram, 0x99059c, 8) (ram, 0x99059c, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x331cb8 | 246 |
| expr_493 | ExprNode | (ram, 0x9905a4, 8) (ram, 0x9905a4, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x331cb8 | 247 |
| expr_495 | ExprNode | (ram, 0x9905ac, 8) (ram, 0x9905ac, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x331cb8 | 248 |
| expr_497 | ExprNode | (ram, 0x9905b4, 8) (ram, 0x9905b4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331b10 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x331b1c | (ram, 0x990300, 2) = piece((ram, 0x990301, 1), (ram, 0x990300, 1)) | (ram, 0x990300, 2) | (ram, 0x990301, 1), (ram, 0x990300, 1) | inferred |
| 2 | 0x331b1c | (ram, 0x990300, 1) = copy((const, 0x0, 1)) | (ram, 0x990300, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x331b1c | (ram, 0x990301, 1) = copy((const, 0x0, 1)) | (ram, 0x990301, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x331b20 | (ram, 0x99031c, 8) = copy((register, 0x5028, 8)) | (ram, 0x99031c, 8) | (register, 0x5028, 8) | inferred |
| 5 | 0x331b20 | (ram, 0x990314, 8) = copy((register, 0x5020, 8)) | (ram, 0x990314, 8) | (register, 0x5020, 8) | inferred |
| 6 | 0x331b20 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 7 | 0x331b20 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 8 | 0x331b24 | (ram, 0x990334, 8) = copy((const, 0x0, 8)) | (ram, 0x990334, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x331b28 | (ram, 0x99036c, 2) = piece((ram, 0x99036d, 1), (ram, 0x99036c, 1)) | (ram, 0x99036c, 2) | (ram, 0x99036d, 1), (ram, 0x99036c, 1) | inferred |
| 10 | 0x331b28 | (ram, 0x99036c, 1) = copy((const, 0x0, 1)) | (ram, 0x99036c, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x331b28 | (ram, 0x99036d, 1) = copy((const, 0x0, 1)) | (ram, 0x99036d, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x331b2c | (ram, 0x9903a0, 8) = copy((const, 0x0, 8)) | (ram, 0x9903a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x331b30 | (ram, 0x9903d8, 2) = piece((ram, 0x9903d9, 1), (ram, 0x9903d8, 1)) | (ram, 0x9903d8, 2) | (ram, 0x9903d9, 1), (ram, 0x9903d8, 1) | inferred |
| 14 | 0x331b30 | (ram, 0x9903d8, 1) = copy((const, 0x0, 1)) | (ram, 0x9903d8, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x331b30 | (ram, 0x9903d9, 1) = copy((const, 0x0, 1)) | (ram, 0x9903d9, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x331b34 | (ram, 0x9903f4, 8) = copy((register, 0x5028, 8)) | (ram, 0x9903f4, 8) | (register, 0x5028, 8) | inferred |
| 17 | 0x331b34 | (ram, 0x9903ec, 8) = copy((register, 0x5020, 8)) | (ram, 0x9903ec, 8) | (register, 0x5020, 8) | inferred |
| 18 | 0x331b38 | (ram, 0x99030c, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x99030c, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 19 | 0x331b38 | (ram, 0x990304, 8) = copy((const, 0x0, 8)) | (ram, 0x990304, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x331b3c | (ram, 0x99032c, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x99032c, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 21 | 0x331b3c | (ram, 0x990324, 8) = copy((const, 0x0, 8)) | (ram, 0x990324, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x331b40 | (ram, 0x990344, 8) = copy((const, 0x0, 8)) | (ram, 0x990344, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x331b40 | (ram, 0x99033c, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x99033c, 8) | (const, 0x3f800000, 8) | inferred |
| 24 | 0x331b44 | (ram, 0x99034c, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x99034c, 8) | (const, 0xbf800000, 8) | inferred |
| 25 | 0x331b44 | (ram, 0x990354, 8) = piece((ram, 0x990358, 4), (ram, 0x990354, 4)) | (ram, 0x990354, 8) | (ram, 0x990358, 4), (ram, 0x990354, 4) | inferred |
| 26 | 0x331b44 | (ram, 0x990354, 4) = copy((const, 0x0, 4)) | (ram, 0x990354, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x331b44 | (ram, 0x990358, 4) = copy((const, 0x43340000, 4)) | (ram, 0x990358, 4) | (const, 0x43340000, 4) | inferred |
| 28 | 0x331b48 | (ram, 0x990364, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990364, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 29 | 0x331b48 | (ram, 0x99035c, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x99035c, 8) | (const, 0x3f800000, 8) | inferred |
| 30 | 0x331b4c | (ram, 0x990378, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990378, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 31 | 0x331b4c | (ram, 0x990370, 8) = copy((const, 0x0, 8)) | (ram, 0x990370, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x331b4c | (ram, 0x990388, 8) = copy((register, 0x5028, 8)) | (ram, 0x990388, 8) | (register, 0x5028, 8) | inferred |
| 33 | 0x331b4c | (ram, 0x990380, 8) = copy((register, 0x5020, 8)) | (ram, 0x990380, 8) | (register, 0x5020, 8) | inferred |
| 34 | 0x331b50 | (ram, 0x990398, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990398, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 35 | 0x331b50 | (ram, 0x990390, 8) = copy((const, 0x0, 8)) | (ram, 0x990390, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x331b54 | (ram, 0x9903b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9903b0, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x331b54 | (ram, 0x9903a8, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x9903a8, 8) | (const, 0x3f800000, 8) | inferred |
| 38 | 0x331b58 | (ram, 0x9903b8, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x9903b8, 8) | (const, 0xbf800000, 8) | inferred |
| 39 | 0x331b58 | (ram, 0x9903c0, 8) = piece((ram, 0x9903c4, 4), (ram, 0x9903c0, 4)) | (ram, 0x9903c0, 8) | (ram, 0x9903c4, 4), (ram, 0x9903c0, 4) | inferred |
| 40 | 0x331b58 | (ram, 0x9903c0, 4) = copy((const, 0x0, 4)) | (ram, 0x9903c0, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x331b58 | (ram, 0x9903c4, 4) = copy((const, 0x43340000, 4)) | (ram, 0x9903c4, 4) | (const, 0x43340000, 4) | inferred |
| 42 | 0x331b5c | (ram, 0x9903d0, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x9903d0, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 43 | 0x331b5c | (ram, 0x9903c8, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x9903c8, 8) | (const, 0x3f800000, 8) | inferred |
| 44 | 0x331b60 | (ram, 0x9903e4, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x9903e4, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 45 | 0x331b60 | (ram, 0x9903dc, 8) = copy((const, 0x0, 8)) | (ram, 0x9903dc, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x331b64 | (ram, 0x990404, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990404, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 47 | 0x331b64 | (ram, 0x9903fc, 8) = copy((const, 0x0, 8)) | (ram, 0x9903fc, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x331b68 | (ram, 0x99040c, 8) = copy((const, 0x0, 8)) | (ram, 0x99040c, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x331b70 | (ram, 0x99041c, 8) = copy((const, 0x0, 8)) | (ram, 0x99041c, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x331b70 | (ram, 0x990414, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x990414, 8) | (const, 0x3f800000, 8) | inferred |
| 51 | 0x331b78 | (ram, 0x990424, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x990424, 8) | (const, 0xbf800000, 8) | inferred |
| 52 | 0x331b78 | (ram, 0x99042c, 8) = piece((ram, 0x990430, 4), (ram, 0x99042c, 4)) | (ram, 0x99042c, 8) | (ram, 0x990430, 4), (ram, 0x99042c, 4) | inferred |
| 53 | 0x331b78 | (ram, 0x99042c, 4) = copy((const, 0x0, 4)) | (ram, 0x99042c, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x331b78 | (ram, 0x990430, 4) = copy((const, 0x43340000, 4)) | (ram, 0x990430, 4) | (const, 0x43340000, 4) | inferred |
| 55 | 0x331b80 | (ram, 0x99043c, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x99043c, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 56 | 0x331b80 | (ram, 0x990434, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x990434, 8) | (const, 0x3f800000, 8) | inferred |
| 57 | 0x331b88 | (ram, 0x990444, 2) = piece((ram, 0x990445, 1), (ram, 0x990444, 1)) | (ram, 0x990444, 2) | (ram, 0x990445, 1), (ram, 0x990444, 1) | inferred |
| 58 | 0x331b88 | (ram, 0x990444, 1) = copy((const, 0x0, 1)) | (ram, 0x990444, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x331b88 | (ram, 0x990445, 1) = copy((const, 0x0, 1)) | (ram, 0x990445, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x331b8c | (ram, 0x990450, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990450, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 61 | 0x331b8c | (ram, 0x990448, 8) = copy((const, 0x0, 8)) | (ram, 0x990448, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x331b94 | (ram, 0x990460, 8) = copy((register, 0x5028, 8)) | (ram, 0x990460, 8) | (register, 0x5028, 8) | inferred |
| 63 | 0x331b94 | (ram, 0x990458, 8) = copy((register, 0x5020, 8)) | (ram, 0x990458, 8) | (register, 0x5020, 8) | inferred |
| 64 | 0x331b9c | (ram, 0x990470, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990470, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 65 | 0x331b9c | (ram, 0x990468, 8) = copy((const, 0x0, 8)) | (ram, 0x990468, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x331ba4 | (ram, 0x990478, 8) = copy((const, 0x0, 8)) | (ram, 0x990478, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x331ba8 | (ram, 0x990488, 8) = copy((const, 0x0, 8)) | (ram, 0x990488, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x331ba8 | (ram, 0x990480, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x990480, 8) | (const, 0x3f800000, 8) | inferred |
| 69 | 0x331ba8 | (ram, 0x990490, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x990490, 8) | (const, 0xbf800000, 8) | inferred |
| 70 | 0x331ba8 | (ram, 0x990498, 8) = piece((ram, 0x99049c, 4), (ram, 0x990498, 4)) | (ram, 0x990498, 8) | (ram, 0x99049c, 4), (ram, 0x990498, 4) | inferred |
| 71 | 0x331ba8 | (ram, 0x990498, 4) = copy((const, 0x0, 4)) | (ram, 0x990498, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x331ba8 | (ram, 0x99049c, 4) = copy((const, 0x43340000, 4)) | (ram, 0x99049c, 4) | (const, 0x43340000, 4) | inferred |
| 73 | 0x331bac | (ram, 0x9904a8, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x9904a8, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 74 | 0x331bac | (ram, 0x9904a0, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x9904a0, 8) | (const, 0x3f800000, 8) | inferred |
| 75 | 0x331bb0 | (ram, 0x9904b0, 2) = piece((ram, 0x9904b1, 1), (ram, 0x9904b0, 1)) | (ram, 0x9904b0, 2) | (ram, 0x9904b1, 1), (ram, 0x9904b0, 1) | inferred |
| 76 | 0x331bb0 | (ram, 0x9904b0, 1) = copy((const, 0x0, 1)) | (ram, 0x9904b0, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x331bb0 | (ram, 0x9904b1, 1) = copy((const, 0x0, 1)) | (ram, 0x9904b1, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x331bb4 | (ram, 0x9904bc, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x9904bc, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 79 | 0x331bb4 | (ram, 0x9904b4, 8) = copy((const, 0x0, 8)) | (ram, 0x9904b4, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x331bbc | (ram, 0x9904cc, 8) = copy((register, 0x5028, 8)) | (ram, 0x9904cc, 8) | (register, 0x5028, 8) | inferred |
| 81 | 0x331bbc | (ram, 0x9904c4, 8) = copy((register, 0x5020, 8)) | (ram, 0x9904c4, 8) | (register, 0x5020, 8) | inferred |
| 82 | 0x331bc4 | (ram, 0x9904dc, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x9904dc, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 83 | 0x331bc4 | (ram, 0x9904d4, 8) = copy((const, 0x0, 8)) | (ram, 0x9904d4, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x331bcc | (ram, 0x9904e4, 8) = copy((const, 0x0, 8)) | (ram, 0x9904e4, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x331bd4 | (ram, 0x9904f4, 8) = copy((const, 0x0, 8)) | (ram, 0x9904f4, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x331bd4 | (ram, 0x9904ec, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x9904ec, 8) | (const, 0x3f800000, 8) | inferred |
| 87 | 0x331bdc | (ram, 0x9904fc, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x9904fc, 8) | (const, 0xbf800000, 8) | inferred |
| 88 | 0x331bdc | (ram, 0x990504, 8) = piece((ram, 0x990508, 4), (ram, 0x990504, 4)) | (ram, 0x990504, 8) | (ram, 0x990508, 4), (ram, 0x990504, 4) | inferred |
| 89 | 0x331bdc | (ram, 0x990504, 4) = copy((const, 0x0, 4)) | (ram, 0x990504, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x331bdc | (ram, 0x990508, 4) = copy((const, 0x43340000, 4)) | (ram, 0x990508, 4) | (const, 0x43340000, 4) | inferred |
| 91 | 0x331be4 | (ram, 0x990514, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990514, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 92 | 0x331be4 | (ram, 0x99050c, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x99050c, 8) | (const, 0x3f800000, 8) | inferred |
| 93 | 0x331bec | (ram, 0x99051c, 2) = piece((ram, 0x99051d, 1), (ram, 0x99051c, 1)) | (ram, 0x99051c, 2) | (ram, 0x99051d, 1), (ram, 0x99051c, 1) | inferred |
| 94 | 0x331bec | (ram, 0x99051c, 1) = copy((const, 0x0, 1)) | (ram, 0x99051c, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x331bec | (ram, 0x99051d, 1) = copy((const, 0x0, 1)) | (ram, 0x99051d, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x331bf0 | (ram, 0x990528, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990528, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 97 | 0x331bf0 | (ram, 0x990520, 8) = copy((const, 0x0, 8)) | (ram, 0x990520, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x331bf0 | (ram, 0x990538, 8) = copy((register, 0x5028, 8)) | (ram, 0x990538, 8) | (register, 0x5028, 8) | inferred |
| 99 | 0x331bf0 | (ram, 0x990530, 8) = copy((register, 0x5020, 8)) | (ram, 0x990530, 8) | (register, 0x5020, 8) | inferred |
| 100 | 0x331bf4 | (ram, 0x990548, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990548, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 101 | 0x331bf4 | (ram, 0x990540, 8) = copy((const, 0x0, 8)) | (ram, 0x990540, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x331bf8 | (ram, 0x990550, 8) = copy((const, 0x0, 8)) | (ram, 0x990550, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x331bfc | (ram, 0x990560, 8) = copy((const, 0x0, 8)) | (ram, 0x990560, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x331bfc | (ram, 0x990558, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x990558, 8) | (const, 0x3f800000, 8) | inferred |
| 105 | 0x331c04 | (ram, 0x990568, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x990568, 8) | (const, 0xbf800000, 8) | inferred |
| 106 | 0x331c04 | (ram, 0x990570, 8) = piece((ram, 0x990574, 4), (ram, 0x990570, 4)) | (ram, 0x990570, 8) | (ram, 0x990574, 4), (ram, 0x990570, 4) | inferred |
| 107 | 0x331c04 | (ram, 0x990570, 4) = copy((const, 0x0, 4)) | (ram, 0x990570, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x331c04 | (ram, 0x990574, 4) = copy((const, 0x43340000, 4)) | (ram, 0x990574, 4) | (const, 0x43340000, 4) | inferred |
| 109 | 0x331c0c | (ram, 0x990580, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990580, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 110 | 0x331c0c | (ram, 0x990578, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x990578, 8) | (const, 0x3f800000, 8) | inferred |
| 111 | 0x331c14 | (ram, 0x990588, 2) = piece((ram, 0x990589, 1), (ram, 0x990588, 1)) | (ram, 0x990588, 2) | (ram, 0x990589, 1), (ram, 0x990588, 1) | inferred |
| 112 | 0x331c14 | (ram, 0x990588, 1) = copy((const, 0x0, 1)) | (ram, 0x990588, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x331c14 | (ram, 0x990589, 1) = copy((const, 0x0, 1)) | (ram, 0x990589, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x331c18 | (ram, 0x990594, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990594, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 115 | 0x331c18 | (ram, 0x99058c, 8) = copy((const, 0x0, 8)) | (ram, 0x99058c, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x331c20 | (ram, 0x9905a4, 8) = copy((register, 0x5028, 8)) | (ram, 0x9905a4, 8) | (register, 0x5028, 8) | inferred |
| 117 | 0x331c20 | (ram, 0x99059c, 8) = copy((register, 0x5020, 8)) | (ram, 0x99059c, 8) | (register, 0x5020, 8) | inferred |
| 118 | 0x331c28 | (ram, 0x9905b4, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x9905b4, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 119 | 0x331c28 | (ram, 0x9905ac, 8) = copy((const, 0x0, 8)) | (ram, 0x9905ac, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x331c30 | (ram, 0x9905bc, 8) = copy((const, 0x0, 8)) | (ram, 0x9905bc, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x331c38 | (ram, 0x9905cc, 8) = copy((const, 0x0, 8)) | (ram, 0x9905cc, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x331c38 | (ram, 0x9905c4, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x9905c4, 8) | (const, 0x3f800000, 8) | inferred |
| 123 | 0x331c40 | (ram, 0x9905d4, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x9905d4, 8) | (const, 0xbf800000, 8) | inferred |
| 124 | 0x331c40 | (ram, 0x9905dc, 8) = piece((ram, 0x9905e0, 4), (ram, 0x9905dc, 4)) | (ram, 0x9905dc, 8) | (ram, 0x9905e0, 4), (ram, 0x9905dc, 4) | inferred |
| 125 | 0x331c40 | (ram, 0x9905dc, 4) = copy((const, 0x0, 4)) | (ram, 0x9905dc, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x331c40 | (ram, 0x9905e0, 4) = copy((const, 0x43340000, 4)) | (ram, 0x9905e0, 4) | (const, 0x43340000, 4) | inferred |
| 127 | 0x331c48 | (ram, 0x9905ec, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x9905ec, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 128 | 0x331c48 | (ram, 0x9905e4, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x9905e4, 8) | (const, 0x3f800000, 8) | inferred |
| 129 | 0x331c50 | (ram, 0x9905f4, 2) = piece((ram, 0x9905f5, 1), (ram, 0x9905f4, 1)) | (ram, 0x9905f4, 2) | (ram, 0x9905f5, 1), (ram, 0x9905f4, 1) | inferred |
| 130 | 0x331c50 | (ram, 0x9905f4, 1) = copy((const, 0x0, 1)) | (ram, 0x9905f4, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x331c50 | (ram, 0x9905f5, 1) = copy((const, 0x0, 1)) | (ram, 0x9905f5, 1) | (const, 0x0, 1) | inferred |
| 132 | 0x331c54 | (ram, 0x990600, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990600, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 133 | 0x331c54 | (ram, 0x9905f8, 8) = copy((const, 0x0, 8)) | (ram, 0x9905f8, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x331c5c | (ram, 0x990610, 8) = copy((register, 0x5028, 8)) | (ram, 0x990610, 8) | (register, 0x5028, 8) | inferred |
| 135 | 0x331c5c | (ram, 0x990608, 8) = copy((register, 0x5020, 8)) | (ram, 0x990608, 8) | (register, 0x5020, 8) | inferred |
| 136 | 0x331c6c | (ram, 0x990620, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990620, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 137 | 0x331c6c | (ram, 0x990618, 8) = copy((const, 0x0, 8)) | (ram, 0x990618, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x331c78 | (ram, 0x990628, 8) = copy((const, 0x0, 8)) | (ram, 0x990628, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x331c7c | (ram, 0x990638, 8) = copy((const, 0x0, 8)) | (ram, 0x990638, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x331c7c | (ram, 0x990630, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x990630, 8) | (const, 0x3f800000, 8) | inferred |
| 141 | 0x331c7c | (ram, 0x990640, 8) = copy((const, 0xbf800000, 8)) | (ram, 0x990640, 8) | (const, 0xbf800000, 8) | inferred |
| 142 | 0x331c7c | (ram, 0x990648, 8) = piece((ram, 0x99064c, 4), (ram, 0x990648, 4)) | (ram, 0x990648, 8) | (ram, 0x99064c, 4), (ram, 0x990648, 4) | inferred |
| 143 | 0x331c7c | (ram, 0x990648, 4) = copy((const, 0x0, 4)) | (ram, 0x990648, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x331c7c | (ram, 0x99064c, 4) = copy((const, 0x43340000, 4)) | (ram, 0x99064c, 4) | (const, 0x43340000, 4) | inferred |
| 145 | 0x331c80 | (ram, 0x990658, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990658, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 146 | 0x331c80 | (ram, 0x990650, 8) = copy((const, 0x3f800000, 8)) | (ram, 0x990650, 8) | (const, 0x3f800000, 8) | inferred |
| 147 | 0x331c8c | (ram, 0x990728, 8) = copy((const, 0x3f8000003e4ccccd, 8)) | (ram, 0x990728, 8) | (const, 0x3f8000003e4ccccd, 8) | inferred |
| 148 | 0x331c8c | (ram, 0x990720, 8) = copy((const, 0x3e4ccccd3e4ccccd, 8)) | (ram, 0x990720, 8) | (const, 0x3e4ccccd3e4ccccd, 8) | inferred |
| 149 | 0x331c98 | (ram, 0x990738, 8) = copy((const, 0x3f8000003e4ccccd, 8)) | (ram, 0x990738, 8) | (const, 0x3f8000003e4ccccd, 8) | inferred |
| 150 | 0x331c98 | (ram, 0x990730, 8) = copy((const, 0x3e4ccccd3e4ccccd, 8)) | (ram, 0x990730, 8) | (const, 0x3e4ccccd3e4ccccd, 8) | inferred |
| 151 | 0x331ca4 | (ram, 0x990748, 8) = copy((const, 0x3f8000003f4ccccd, 8)) | (ram, 0x990748, 8) | (const, 0x3f8000003f4ccccd, 8) | inferred |
| 152 | 0x331ca4 | (ram, 0x990740, 8) = copy((const, 0x3f4ccccd3f4ccccd, 8)) | (ram, 0x990740, 8) | (const, 0x3f4ccccd3f4ccccd, 8) | inferred |
| 153 | 0x331cb0 | (ram, 0x990758, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990758, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 154 | 0x331cb0 | (ram, 0x990750, 8) = copy((const, 0x0, 8)) | (ram, 0x990750, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x331cb4 | (ram, 0x990768, 8) = copy((const, 0x3f80000000000000, 8)) | (ram, 0x990768, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 156 | 0x331cb4 | (ram, 0x990760, 8) = copy((const, 0x0, 8)) | (ram, 0x990760, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x331cb8 | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x331cb8 | (ram, 0x990300, 2) = copy((ram, 0x990300, 2)) | (ram, 0x990300, 2) | (ram, 0x990300, 2) | inferred |
| 159 | 0x331cb8 | (ram, 0x990304, 8) = copy((ram, 0x990304, 8)) | (ram, 0x990304, 8) | (ram, 0x990304, 8) | inferred |
| 160 | 0x331cb8 | (ram, 0x99030c, 8) = copy((ram, 0x99030c, 8)) | (ram, 0x99030c, 8) | (ram, 0x99030c, 8) | inferred |
| 161 | 0x331cb8 | (ram, 0x990314, 8) = copy((ram, 0x990314, 8)) | (ram, 0x990314, 8) | (ram, 0x990314, 8) | inferred |
| 162 | 0x331cb8 | (ram, 0x99031c, 8) = copy((ram, 0x99031c, 8)) | (ram, 0x99031c, 8) | (ram, 0x99031c, 8) | inferred |
| 163 | 0x331cb8 | (ram, 0x990324, 8) = copy((ram, 0x990324, 8)) | (ram, 0x990324, 8) | (ram, 0x990324, 8) | inferred |
| 164 | 0x331cb8 | (ram, 0x99032c, 8) = copy((ram, 0x99032c, 8)) | (ram, 0x99032c, 8) | (ram, 0x99032c, 8) | inferred |
| 165 | 0x331cb8 | (ram, 0x990334, 8) = copy((ram, 0x990334, 8)) | (ram, 0x990334, 8) | (ram, 0x990334, 8) | inferred |
| 166 | 0x331cb8 | (ram, 0x99033c, 8) = copy((ram, 0x99033c, 8)) | (ram, 0x99033c, 8) | (ram, 0x99033c, 8) | inferred |
| 167 | 0x331cb8 | (ram, 0x990344, 8) = copy((ram, 0x990344, 8)) | (ram, 0x990344, 8) | (ram, 0x990344, 8) | inferred |
| 168 | 0x331cb8 | (ram, 0x99034c, 8) = copy((ram, 0x99034c, 8)) | (ram, 0x99034c, 8) | (ram, 0x99034c, 8) | inferred |
| 169 | 0x331cb8 | (ram, 0x990354, 8) = copy((ram, 0x990354, 8)) | (ram, 0x990354, 8) | (ram, 0x990354, 8) | inferred |
| 170 | 0x331cb8 | (ram, 0x99035c, 8) = copy((ram, 0x99035c, 8)) | (ram, 0x99035c, 8) | (ram, 0x99035c, 8) | inferred |
| 171 | 0x331cb8 | (ram, 0x990364, 8) = copy((ram, 0x990364, 8)) | (ram, 0x990364, 8) | (ram, 0x990364, 8) | inferred |
| 172 | 0x331cb8 | (ram, 0x99036c, 2) = copy((ram, 0x99036c, 2)) | (ram, 0x99036c, 2) | (ram, 0x99036c, 2) | inferred |
| 173 | 0x331cb8 | (ram, 0x990370, 8) = copy((ram, 0x990370, 8)) | (ram, 0x990370, 8) | (ram, 0x990370, 8) | inferred |
| 174 | 0x331cb8 | (ram, 0x990378, 8) = copy((ram, 0x990378, 8)) | (ram, 0x990378, 8) | (ram, 0x990378, 8) | inferred |
| 175 | 0x331cb8 | (ram, 0x990380, 8) = copy((ram, 0x990380, 8)) | (ram, 0x990380, 8) | (ram, 0x990380, 8) | inferred |
| 176 | 0x331cb8 | (ram, 0x990388, 8) = copy((ram, 0x990388, 8)) | (ram, 0x990388, 8) | (ram, 0x990388, 8) | inferred |
| 177 | 0x331cb8 | (ram, 0x990390, 8) = copy((ram, 0x990390, 8)) | (ram, 0x990390, 8) | (ram, 0x990390, 8) | inferred |
| 178 | 0x331cb8 | (ram, 0x990398, 8) = copy((ram, 0x990398, 8)) | (ram, 0x990398, 8) | (ram, 0x990398, 8) | inferred |
| 179 | 0x331cb8 | (ram, 0x9903a0, 8) = copy((ram, 0x9903a0, 8)) | (ram, 0x9903a0, 8) | (ram, 0x9903a0, 8) | inferred |
| 180 | 0x331cb8 | (ram, 0x9903a8, 8) = copy((ram, 0x9903a8, 8)) | (ram, 0x9903a8, 8) | (ram, 0x9903a8, 8) | inferred |
| 181 | 0x331cb8 | (ram, 0x9903b0, 8) = copy((ram, 0x9903b0, 8)) | (ram, 0x9903b0, 8) | (ram, 0x9903b0, 8) | inferred |
| 182 | 0x331cb8 | (ram, 0x9903b8, 8) = copy((ram, 0x9903b8, 8)) | (ram, 0x9903b8, 8) | (ram, 0x9903b8, 8) | inferred |
| 183 | 0x331cb8 | (ram, 0x9903c0, 8) = copy((ram, 0x9903c0, 8)) | (ram, 0x9903c0, 8) | (ram, 0x9903c0, 8) | inferred |
| 184 | 0x331cb8 | (ram, 0x9903c8, 8) = copy((ram, 0x9903c8, 8)) | (ram, 0x9903c8, 8) | (ram, 0x9903c8, 8) | inferred |
| 185 | 0x331cb8 | (ram, 0x9903d0, 8) = copy((ram, 0x9903d0, 8)) | (ram, 0x9903d0, 8) | (ram, 0x9903d0, 8) | inferred |
| 186 | 0x331cb8 | (ram, 0x9903d8, 2) = copy((ram, 0x9903d8, 2)) | (ram, 0x9903d8, 2) | (ram, 0x9903d8, 2) | inferred |
| 187 | 0x331cb8 | (ram, 0x9903dc, 8) = copy((ram, 0x9903dc, 8)) | (ram, 0x9903dc, 8) | (ram, 0x9903dc, 8) | inferred |
| 188 | 0x331cb8 | (ram, 0x9903e4, 8) = copy((ram, 0x9903e4, 8)) | (ram, 0x9903e4, 8) | (ram, 0x9903e4, 8) | inferred |
| 189 | 0x331cb8 | (ram, 0x9903ec, 8) = copy((ram, 0x9903ec, 8)) | (ram, 0x9903ec, 8) | (ram, 0x9903ec, 8) | inferred |
| 190 | 0x331cb8 | (ram, 0x9903f4, 8) = copy((ram, 0x9903f4, 8)) | (ram, 0x9903f4, 8) | (ram, 0x9903f4, 8) | inferred |
| 191 | 0x331cb8 | (ram, 0x9903fc, 8) = copy((ram, 0x9903fc, 8)) | (ram, 0x9903fc, 8) | (ram, 0x9903fc, 8) | inferred |
| 192 | 0x331cb8 | (ram, 0x990404, 8) = copy((ram, 0x990404, 8)) | (ram, 0x990404, 8) | (ram, 0x990404, 8) | inferred |
| 193 | 0x331cb8 | (ram, 0x99040c, 8) = copy((ram, 0x99040c, 8)) | (ram, 0x99040c, 8) | (ram, 0x99040c, 8) | inferred |
| 194 | 0x331cb8 | (ram, 0x990414, 8) = copy((ram, 0x990414, 8)) | (ram, 0x990414, 8) | (ram, 0x990414, 8) | inferred |
| 195 | 0x331cb8 | (ram, 0x99041c, 8) = copy((ram, 0x99041c, 8)) | (ram, 0x99041c, 8) | (ram, 0x99041c, 8) | inferred |
| 196 | 0x331cb8 | (ram, 0x990424, 8) = copy((ram, 0x990424, 8)) | (ram, 0x990424, 8) | (ram, 0x990424, 8) | inferred |
| 197 | 0x331cb8 | (ram, 0x99042c, 8) = copy((ram, 0x99042c, 8)) | (ram, 0x99042c, 8) | (ram, 0x99042c, 8) | inferred |
| 198 | 0x331cb8 | (ram, 0x990434, 8) = copy((ram, 0x990434, 8)) | (ram, 0x990434, 8) | (ram, 0x990434, 8) | inferred |
| 199 | 0x331cb8 | (ram, 0x99043c, 8) = copy((ram, 0x99043c, 8)) | (ram, 0x99043c, 8) | (ram, 0x99043c, 8) | inferred |
| 200 | 0x331cb8 | (ram, 0x990444, 2) = copy((ram, 0x990444, 2)) | (ram, 0x990444, 2) | (ram, 0x990444, 2) | inferred |
| 201 | 0x331cb8 | (ram, 0x990448, 8) = copy((ram, 0x990448, 8)) | (ram, 0x990448, 8) | (ram, 0x990448, 8) | inferred |
| 202 | 0x331cb8 | (ram, 0x990450, 8) = copy((ram, 0x990450, 8)) | (ram, 0x990450, 8) | (ram, 0x990450, 8) | inferred |
| 203 | 0x331cb8 | (ram, 0x990458, 8) = copy((ram, 0x990458, 8)) | (ram, 0x990458, 8) | (ram, 0x990458, 8) | inferred |
| 204 | 0x331cb8 | (ram, 0x990460, 8) = copy((ram, 0x990460, 8)) | (ram, 0x990460, 8) | (ram, 0x990460, 8) | inferred |
| 205 | 0x331cb8 | (ram, 0x990468, 8) = copy((ram, 0x990468, 8)) | (ram, 0x990468, 8) | (ram, 0x990468, 8) | inferred |
| 206 | 0x331cb8 | (ram, 0x990470, 8) = copy((ram, 0x990470, 8)) | (ram, 0x990470, 8) | (ram, 0x990470, 8) | inferred |
| 207 | 0x331cb8 | (ram, 0x990478, 8) = copy((ram, 0x990478, 8)) | (ram, 0x990478, 8) | (ram, 0x990478, 8) | inferred |
| 208 | 0x331cb8 | (ram, 0x990480, 8) = copy((ram, 0x990480, 8)) | (ram, 0x990480, 8) | (ram, 0x990480, 8) | inferred |
| 209 | 0x331cb8 | (ram, 0x990488, 8) = copy((ram, 0x990488, 8)) | (ram, 0x990488, 8) | (ram, 0x990488, 8) | inferred |
| 210 | 0x331cb8 | (ram, 0x990490, 8) = copy((ram, 0x990490, 8)) | (ram, 0x990490, 8) | (ram, 0x990490, 8) | inferred |
| 211 | 0x331cb8 | (ram, 0x990498, 8) = copy((ram, 0x990498, 8)) | (ram, 0x990498, 8) | (ram, 0x990498, 8) | inferred |
| 212 | 0x331cb8 | (ram, 0x9904a0, 8) = copy((ram, 0x9904a0, 8)) | (ram, 0x9904a0, 8) | (ram, 0x9904a0, 8) | inferred |
| 213 | 0x331cb8 | (ram, 0x9904a8, 8) = copy((ram, 0x9904a8, 8)) | (ram, 0x9904a8, 8) | (ram, 0x9904a8, 8) | inferred |
| 214 | 0x331cb8 | (ram, 0x9904b0, 2) = copy((ram, 0x9904b0, 2)) | (ram, 0x9904b0, 2) | (ram, 0x9904b0, 2) | inferred |
| 215 | 0x331cb8 | (ram, 0x9904b4, 8) = copy((ram, 0x9904b4, 8)) | (ram, 0x9904b4, 8) | (ram, 0x9904b4, 8) | inferred |
| 216 | 0x331cb8 | (ram, 0x9904bc, 8) = copy((ram, 0x9904bc, 8)) | (ram, 0x9904bc, 8) | (ram, 0x9904bc, 8) | inferred |
| 217 | 0x331cb8 | (ram, 0x9904c4, 8) = copy((ram, 0x9904c4, 8)) | (ram, 0x9904c4, 8) | (ram, 0x9904c4, 8) | inferred |
| 218 | 0x331cb8 | (ram, 0x9904cc, 8) = copy((ram, 0x9904cc, 8)) | (ram, 0x9904cc, 8) | (ram, 0x9904cc, 8) | inferred |
| 219 | 0x331cb8 | (ram, 0x9904d4, 8) = copy((ram, 0x9904d4, 8)) | (ram, 0x9904d4, 8) | (ram, 0x9904d4, 8) | inferred |
| 220 | 0x331cb8 | (ram, 0x9904dc, 8) = copy((ram, 0x9904dc, 8)) | (ram, 0x9904dc, 8) | (ram, 0x9904dc, 8) | inferred |
| 221 | 0x331cb8 | (ram, 0x9904e4, 8) = copy((ram, 0x9904e4, 8)) | (ram, 0x9904e4, 8) | (ram, 0x9904e4, 8) | inferred |
| 222 | 0x331cb8 | (ram, 0x9904ec, 8) = copy((ram, 0x9904ec, 8)) | (ram, 0x9904ec, 8) | (ram, 0x9904ec, 8) | inferred |
| 223 | 0x331cb8 | (ram, 0x9904f4, 8) = copy((ram, 0x9904f4, 8)) | (ram, 0x9904f4, 8) | (ram, 0x9904f4, 8) | inferred |
| 224 | 0x331cb8 | (ram, 0x9904fc, 8) = copy((ram, 0x9904fc, 8)) | (ram, 0x9904fc, 8) | (ram, 0x9904fc, 8) | inferred |
| 225 | 0x331cb8 | (ram, 0x990504, 8) = copy((ram, 0x990504, 8)) | (ram, 0x990504, 8) | (ram, 0x990504, 8) | inferred |
| 226 | 0x331cb8 | (ram, 0x99050c, 8) = copy((ram, 0x99050c, 8)) | (ram, 0x99050c, 8) | (ram, 0x99050c, 8) | inferred |
| 227 | 0x331cb8 | (ram, 0x990514, 8) = copy((ram, 0x990514, 8)) | (ram, 0x990514, 8) | (ram, 0x990514, 8) | inferred |
| 228 | 0x331cb8 | (ram, 0x99051c, 2) = copy((ram, 0x99051c, 2)) | (ram, 0x99051c, 2) | (ram, 0x99051c, 2) | inferred |
| 229 | 0x331cb8 | (ram, 0x990520, 8) = copy((ram, 0x990520, 8)) | (ram, 0x990520, 8) | (ram, 0x990520, 8) | inferred |
| 230 | 0x331cb8 | (ram, 0x990528, 8) = copy((ram, 0x990528, 8)) | (ram, 0x990528, 8) | (ram, 0x990528, 8) | inferred |
| 231 | 0x331cb8 | (ram, 0x990530, 8) = copy((ram, 0x990530, 8)) | (ram, 0x990530, 8) | (ram, 0x990530, 8) | inferred |
| 232 | 0x331cb8 | (ram, 0x990538, 8) = copy((ram, 0x990538, 8)) | (ram, 0x990538, 8) | (ram, 0x990538, 8) | inferred |
| 233 | 0x331cb8 | (ram, 0x990540, 8) = copy((ram, 0x990540, 8)) | (ram, 0x990540, 8) | (ram, 0x990540, 8) | inferred |
| 234 | 0x331cb8 | (ram, 0x990548, 8) = copy((ram, 0x990548, 8)) | (ram, 0x990548, 8) | (ram, 0x990548, 8) | inferred |
| 235 | 0x331cb8 | (ram, 0x990550, 8) = copy((ram, 0x990550, 8)) | (ram, 0x990550, 8) | (ram, 0x990550, 8) | inferred |
| 236 | 0x331cb8 | (ram, 0x990558, 8) = copy((ram, 0x990558, 8)) | (ram, 0x990558, 8) | (ram, 0x990558, 8) | inferred |
| 237 | 0x331cb8 | (ram, 0x990560, 8) = copy((ram, 0x990560, 8)) | (ram, 0x990560, 8) | (ram, 0x990560, 8) | inferred |
| 238 | 0x331cb8 | (ram, 0x990568, 8) = copy((ram, 0x990568, 8)) | (ram, 0x990568, 8) | (ram, 0x990568, 8) | inferred |
| 239 | 0x331cb8 | (ram, 0x990570, 8) = copy((ram, 0x990570, 8)) | (ram, 0x990570, 8) | (ram, 0x990570, 8) | inferred |
| 240 | 0x331cb8 | (ram, 0x990578, 8) = copy((ram, 0x990578, 8)) | (ram, 0x990578, 8) | (ram, 0x990578, 8) | inferred |
| 241 | 0x331cb8 | (ram, 0x990580, 8) = copy((ram, 0x990580, 8)) | (ram, 0x990580, 8) | (ram, 0x990580, 8) | inferred |
| 242 | 0x331cb8 | (ram, 0x990588, 2) = copy((ram, 0x990588, 2)) | (ram, 0x990588, 2) | (ram, 0x990588, 2) | inferred |
| 243 | 0x331cb8 | (ram, 0x99058c, 8) = copy((ram, 0x99058c, 8)) | (ram, 0x99058c, 8) | (ram, 0x99058c, 8) | inferred |
| 244 | 0x331cb8 | (ram, 0x990594, 8) = copy((ram, 0x990594, 8)) | (ram, 0x990594, 8) | (ram, 0x990594, 8) | inferred |
| 245 | 0x331cb8 | (ram, 0x99059c, 8) = copy((ram, 0x99059c, 8)) | (ram, 0x99059c, 8) | (ram, 0x99059c, 8) | inferred |
| 246 | 0x331cb8 | (ram, 0x9905a4, 8) = copy((ram, 0x9905a4, 8)) | (ram, 0x9905a4, 8) | (ram, 0x9905a4, 8) | inferred |
| 247 | 0x331cb8 | (ram, 0x9905ac, 8) = copy((ram, 0x9905ac, 8)) | (ram, 0x9905ac, 8) | (ram, 0x9905ac, 8) | inferred |
| 248 | 0x331cb8 | (ram, 0x9905b4, 8) = copy((ram, 0x9905b4, 8)) | (ram, 0x9905b4, 8) | (ram, 0x9905b4, 8) | inferred |
| 249 | 0x331cb8 | (ram, 0x9905bc, 8) = copy((ram, 0x9905bc, 8)) | (ram, 0x9905bc, 8) | (ram, 0x9905bc, 8) | inferred |
| 250 | 0x331cb8 | (ram, 0x9905c4, 8) = copy((ram, 0x9905c4, 8)) | (ram, 0x9905c4, 8) | (ram, 0x9905c4, 8) | inferred |
| 251 | 0x331cb8 | (ram, 0x9905cc, 8) = copy((ram, 0x9905cc, 8)) | (ram, 0x9905cc, 8) | (ram, 0x9905cc, 8) | inferred |
| 252 | 0x331cb8 | (ram, 0x9905d4, 8) = copy((ram, 0x9905d4, 8)) | (ram, 0x9905d4, 8) | (ram, 0x9905d4, 8) | inferred |
| 253 | 0x331cb8 | (ram, 0x9905dc, 8) = copy((ram, 0x9905dc, 8)) | (ram, 0x9905dc, 8) | (ram, 0x9905dc, 8) | inferred |
| 254 | 0x331cb8 | (ram, 0x9905e4, 8) = copy((ram, 0x9905e4, 8)) | (ram, 0x9905e4, 8) | (ram, 0x9905e4, 8) | inferred |
| 255 | 0x331cb8 | (ram, 0x9905ec, 8) = copy((ram, 0x9905ec, 8)) | (ram, 0x9905ec, 8) | (ram, 0x9905ec, 8) | inferred |
| 256 | 0x331cb8 | (ram, 0x9905f4, 2) = copy((ram, 0x9905f4, 2)) | (ram, 0x9905f4, 2) | (ram, 0x9905f4, 2) | inferred |
| 257 | 0x331cb8 | (ram, 0x9905f8, 8) = copy((ram, 0x9905f8, 8)) | (ram, 0x9905f8, 8) | (ram, 0x9905f8, 8) | inferred |
| 258 | 0x331cb8 | (ram, 0x990600, 8) = copy((ram, 0x990600, 8)) | (ram, 0x990600, 8) | (ram, 0x990600, 8) | inferred |
| 259 | 0x331cb8 | (ram, 0x990608, 8) = copy((ram, 0x990608, 8)) | (ram, 0x990608, 8) | (ram, 0x990608, 8) | inferred |
| 260 | 0x331cb8 | (ram, 0x990610, 8) = copy((ram, 0x990610, 8)) | (ram, 0x990610, 8) | (ram, 0x990610, 8) | inferred |
| 261 | 0x331cb8 | (ram, 0x990618, 8) = copy((ram, 0x990618, 8)) | (ram, 0x990618, 8) | (ram, 0x990618, 8) | inferred |
| 262 | 0x331cb8 | (ram, 0x990620, 8) = copy((ram, 0x990620, 8)) | (ram, 0x990620, 8) | (ram, 0x990620, 8) | inferred |
| 263 | 0x331cb8 | (ram, 0x990628, 8) = copy((ram, 0x990628, 8)) | (ram, 0x990628, 8) | (ram, 0x990628, 8) | inferred |
| 264 | 0x331cb8 | (ram, 0x990630, 8) = copy((ram, 0x990630, 8)) | (ram, 0x990630, 8) | (ram, 0x990630, 8) | inferred |
| 265 | 0x331cb8 | (ram, 0x990638, 8) = copy((ram, 0x990638, 8)) | (ram, 0x990638, 8) | (ram, 0x990638, 8) | inferred |
| 266 | 0x331cb8 | (ram, 0x990640, 8) = copy((ram, 0x990640, 8)) | (ram, 0x990640, 8) | (ram, 0x990640, 8) | inferred |
| 267 | 0x331cb8 | (ram, 0x990648, 8) = copy((ram, 0x990648, 8)) | (ram, 0x990648, 8) | (ram, 0x990648, 8) | inferred |
| 268 | 0x331cb8 | (ram, 0x990650, 8) = copy((ram, 0x990650, 8)) | (ram, 0x990650, 8) | (ram, 0x990650, 8) | inferred |
| 269 | 0x331cb8 | (ram, 0x990658, 8) = copy((ram, 0x990658, 8)) | (ram, 0x990658, 8) | (ram, 0x990658, 8) | inferred |
| 270 | 0x331cb8 | (ram, 0x990720, 8) = copy((ram, 0x990720, 8)) | (ram, 0x990720, 8) | (ram, 0x990720, 8) | inferred |
| 271 | 0x331cb8 | (ram, 0x990728, 8) = copy((ram, 0x990728, 8)) | (ram, 0x990728, 8) | (ram, 0x990728, 8) | inferred |
| 272 | 0x331cb8 | (ram, 0x990730, 8) = copy((ram, 0x990730, 8)) | (ram, 0x990730, 8) | (ram, 0x990730, 8) | inferred |
| 273 | 0x331cb8 | (ram, 0x990738, 8) = copy((ram, 0x990738, 8)) | (ram, 0x990738, 8) | (ram, 0x990738, 8) | inferred |
| 274 | 0x331cb8 | (ram, 0x990740, 8) = copy((ram, 0x990740, 8)) | (ram, 0x990740, 8) | (ram, 0x990740, 8) | inferred |
| 275 | 0x331cb8 | (ram, 0x990748, 8) = copy((ram, 0x990748, 8)) | (ram, 0x990748, 8) | (ram, 0x990748, 8) | inferred |
| 276 | 0x331cb8 | (ram, 0x990750, 8) = copy((ram, 0x990750, 8)) | (ram, 0x990750, 8) | (ram, 0x990750, 8) | inferred |
| 277 | 0x331cb8 | (ram, 0x990758, 8) = copy((ram, 0x990758, 8)) | (ram, 0x990758, 8) | (ram, 0x990758, 8) | inferred |
| 278 | 0x331cb8 | (ram, 0x990760, 8) = copy((ram, 0x990760, 8)) | (ram, 0x990760, 8) | (ram, 0x990760, 8) | inferred |
| 279 | 0x331cb8 | (ram, 0x990768, 8) = copy((ram, 0x990768, 8)) | (ram, 0x990768, 8) | (ram, 0x990768, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331ae4\n0x331cb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331ae4 | 0x331cb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331ae4\n0x331cbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331ae4 | 0x331cbb | 118 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_EmuLighting_cpp["_GLOBAL__sub_I_EmuLighting.cpp"]
    None_callee[""]
    _GLOBAL__sub_I_EmuLighting_cpp -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x331b10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921960` | — | — | DATA | No | Yes |
| `0x866720` | — | — | INDIRECTION | No | Yes |
| `0x88a3f0` | — | — | DATA | No | Yes |

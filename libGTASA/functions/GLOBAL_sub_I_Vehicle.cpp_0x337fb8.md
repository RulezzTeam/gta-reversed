# Function: `_GLOBAL__sub_I_Vehicle.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337fb8` |
| **Signature** | `void _GLOBAL__sub_I_Vehicle.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x337fb8` .. `0x33827f` |

## Function Metadata

**Comment:**

DWARF DIE: 11d1af1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337fb8
 * Signature: void _GLOBAL__sub_I_Vehicle.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: CCollisionData @ 0x320b30 | CCollisionData
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 11d1af1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Vehicle_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.4(void) */
  CColModel::CColModel(CVehicle::m_aSpecialColModel);
  CColModel::CColModel(CVehicle::m_aSpecialColModel + 1);
  CColModel::CColModel(CVehicle::m_aSpecialColModel + 2);
  CColModel::CColModel(CVehicle::m_aSpecialColModel + 3);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.6(void) */
  CColModel::CColModel(&TestBladeCol);
  __cxa_atexit(CColModel::~CColModel,&TestBladeCol,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.7(void) */
  CCollisionData::CCollisionData(&TestBladeColData);
                    /* Begin: inline void __cxx_global_var_init.11(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.12(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.13(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_HunterGunPos.super_RwV3d.z = -1.27;
  s_MaverickGunPos.super_RwV3d.x = 0.0;
  s_MaverickGunPos.super_RwV3d.y = 2.85;
                    /* Begin: inline void __cxx_global_var_init.15(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_MaverickGunPos.super_RwV3d.z = -0.5;
  s_PoliceMaverickGunPos.super_RwV3d.x = 0.0;
  s_PoliceMaverickGunPos.super_RwV3d.y = 2.85;
  s_CargoBobGunPos.super_RwV3d.x = 0.0;
  s_CargoBobGunPos.super_RwV3d.y = 6.87;
  s_CargoBobGunPos.super_RwV3d.z = -1.65;
  s_HunterGunPos.super_RwV3d.x = 0.0;
  s_HunterGunPos.super_RwV3d.y = 4.41;
                    /* Begin: inline void __cxx_global_var_init.18(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_HarrierGunPos.super_RwV3d.x = 1.48;
  s_HarrierGunPos.super_RwV3d.y = 0.44;
                    /* Begin: inline void __cxx_global_var_init.14(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.21(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_HarrierGunPos.super_RwV3d.z = -0.52;
  s_PoliceMaverickGunPos.super_RwV3d.z = -0.5;
                    /* Begin: inline void __cxx_global_var_init.16(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_HunterOrdnancePos.super_RwV3d.x = 2.17;
  s_HunterOrdnancePos.super_RwV3d.y = 1.0;
  s_SeaSparrowGunPos.super_RwV3d.x = -0.5;
  s_SeaSparrowGunPos.super_RwV3d.y = 2.4;
  s_HunterOrdnancePos.super_RwV3d.z = -0.8;
  s_MustangGunPos1.super_RwV3d.x = 2.19;
  s_MustangGunPos1.super_RwV3d.y = 1.5;
                    /* Begin: inline void __cxx_global_var_init.23(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_MustangGunPos1.super_RwV3d.z = -0.58;
  s_SeaSparrowGunPos.super_RwV3d.z = -0.785;
                    /* Begin: inline void __cxx_global_var_init.17(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.19(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_MustangOrdnancePos.super_RwV3d.x = 2.19;
  s_MustangOrdnancePos.super_RwV3d.y = 1.5;
                    /* Begin: inline void __cxx_global_var_init.20(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_MustangOrdnancePos.super_RwV3d.z = -0.58;
  s_MustangGunOffset.super_RwV3d.x = 0.2;
  s_MustangGunOffset.super_RwV3d.y = 0.0;
                    /* Begin: inline void __cxx_global_var_init.22(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.24(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_MustangGunOffset.super_RwV3d.z = 0.0;
  s_TornadoGunPos.super_RwV3d.x = 0.0;
  s_TornadoGunPos.super_RwV3d.y = 0.0;
  s_TornadoGunPos.super_RwV3d.z = 0.0;
  s_RCBaronGunPos.super_RwV3d.x = 0.0;
  s_RCBaronGunPos.super_RwV3d.y = 0.45;
  s_RCBaronGunPos.super_RwV3d.z = 0.0;
  s_SeaSparrowOrdnancePos.super_RwV3d.x = 0.0;
  s_SeaSparrowOrdnancePos.super_RwV3d.y = 0.0;
                    /* Begin: inline void __cxx_global_var_init.25(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_SeaSparrowOrdnancePos.super_RwV3d.z = 0.0;
  s_HarrierOrdnancePos1.super_RwV3d.x = 3.7;
  s_HarrierOrdnancePos1.super_RwV3d.y = 0.98;
                    /* Begin: inline void __cxx_global_var_init.26(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_HarrierOrdnancePos2.super_RwV3d.x = 3.92;
  s_HarrierOrdnancePos2.super_RwV3d.y = 0.98;
                    /* Begin: inline void __cxx_global_var_init.27(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  s_HarrierOrdnancePos1.super_RwV3d.z = -1.02;
  s_HarrierOrdnancePos2.super_RwV3d.z = -1.02;
  s_TornadoOrdnancePos.super_RwV3d.x = 0.0;
  s_TornadoOrdnancePos.super_RwV3d.y = 0.0;
  s_TornadoOrdnancePos.super_RwV3d.z = 0.0;
  s_RCBaronOrdnancePos.super_RwV3d.x = 0.0;
  s_RCBaronOrdnancePos.super_RwV3d.y = 0.0;
  s_RCBaronOrdnancePos.super_RwV3d.z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337fdc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000008c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x337fdc` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x337fdc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xdb3080, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x337ff8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000094, 8), (const, 0xff, 1), (const...` | Direct function call |
| 42 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x337ff8` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x337ff8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xdb3084, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x338014` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000009c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 83 | `0x338014` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x338014` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x338014` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x338014` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x338014` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x338014` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x338014` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x338014` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x338014` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x338014` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x338014` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x338014` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x338014` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x338014` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x338014` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x338014` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x338014` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x338014` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x338014` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x338014` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x338014` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x338014` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x338014` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x338014` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x338014` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x338014` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x338014` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x338014` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x338014` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x338014` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x338014` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x338014` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x338014` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x338014` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x338014` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x338014` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x338014` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x338014` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x338014` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x338014` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xdb3088, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x338030` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000a4, 8), (const, 0xff, 1), (const...` | Direct function call |
| 124 | `0x338030` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x338030` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x338030` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x338030` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x338030` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x338030` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x338030` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x338030` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x338030` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x338030` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x338030` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x338030` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x338030` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x338030` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x338030` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x338030` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x338030` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x338030` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x338030` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x338030` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x338030` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x338030` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x338030` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x338030` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x338030` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x338030` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x338030` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x338030` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x338030` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x338030` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x338030` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x338030` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x338030` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x338030` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x338030` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x338030` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x338030` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x338030` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x338030` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x338030` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xdb308c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x338040` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 165 | `0x338040` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x338040` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x338040` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x338040` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x338040` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x338040` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x338040` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x338040` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x338040` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x338040` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x338040` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x338040` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x338040` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x338040` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x338040` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x338040` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x338040` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x338040` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x338040` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x338040` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x338040` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x338040` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x338040` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x338040` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x338040` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x338040` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x338040` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x338040` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x338040` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x338040` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x338040` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x338040` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x338040` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x338040` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x338040` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x338040` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x338040` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x338040` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x338040` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x338040` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x338048` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 206 | `0x338048` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x338048` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x338048` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x338048` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x338048` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x338048` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x338048` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x338048` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x338048` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x338048` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x338048` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x338048` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x338048` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x338048` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x338048` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x338048` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x338048` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x338048` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x338048` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x338048` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x338048` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x338048` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x338048` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x338048` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x338048` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x338048` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x338048` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x338048` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x338048` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x338048` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x338048` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x338048` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x338048` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x338048` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x338048` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x338048` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x338048` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x338048` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x338048` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x338048` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x338048` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x338050` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 248 | `0x338050` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x338050` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x338050` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x338050` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x338050` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x338050` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x338050` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x338050` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x338050` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x338050` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x338050` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x338050` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x338050` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x338050` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x338050` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x338050` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x338050` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x338050` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x338050` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x338050` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x338050` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x338050` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x338050` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x338050` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x338050` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x338050` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x338050` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x338050` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x338050` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x338050` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x338050` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x338050` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x338050` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x338050` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x338050` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x338050` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x338050` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x338050` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x338050` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x338050` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x338050` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x338058` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 290 | `0x338058` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x338058` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x338058` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x338058` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x338058` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x338058` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x338058` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x338058` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x338058` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x338058` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x338058` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x338058` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x338058` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x338058` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x338058` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x338058` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x338058` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x338058` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x338058` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x338058` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x338058` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x338058` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x338058` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x338058` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x338058` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x338058` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x338058` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x338058` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x338058` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x338058` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x338058` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x338058` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x338058` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x338058` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x338058` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x338058` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x338058` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x338058` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x338058` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x338058` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x338058` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x338074` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000006c, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 332 | `0x338074` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x338074` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x338074` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x338074` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x338074` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x338074` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x338074` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x338074` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x338074` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x338074` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x338074` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x338074` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x338074` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x338074` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x338074` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x338074` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x338074` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x338074` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x338074` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x338074` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x338074` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x338074` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x338074` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x338074` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x338074` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x338074` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x338074` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x338074` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x338074` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x338074` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x338074` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x338074` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x338074` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x338074` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x338074` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x338074` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x338074` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x338074` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x338074` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x338074` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x337f7c, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x338074` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x338084` | **CALL** | `` | `(ram, 0x32ac70, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 374 | `0x338084` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x338084` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x338084` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x338084` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x338084` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x338084` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x338084` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x338084` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x338084` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x338084` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x338084` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x338084` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x338084` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x338084` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x338084` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x338084` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x338084` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x338084` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x338084` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x338084` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x338084` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x338084` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x338084` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x338084` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x338084` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x338084` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x338084` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x338084` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x338084` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x338084` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x338084` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x338084` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x338084` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x338084` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x338084` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x338084` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x338084` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x338084` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x338084` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x338084` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x338098` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000074, 8), (unique, 0x100000ec, 8),...` | Direct function call |
| 415 | `0x338098` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x338098` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x338098` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x338098` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x338098` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x338098` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x338098` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x338098` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x338098` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x338098` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x338098` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x338098` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x338098` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x338098` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x338098` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x338098` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x338098` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x338098` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x338098` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x338098` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x338098` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x338098` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x338098` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x338098` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x338098` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x338098` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x338098` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x338098` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x338098` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x338098` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x338098` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x338098` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x338098` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x338098` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x338098` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x338098` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x338098` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x338098` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x338098` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x338098` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x4a45d4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x338098` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x338098` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3380a4` | **CALL** | `` | `(ram, 0x320b30, 8), (unique, 0x100000f4, 8)` | Direct function call |
| 458 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3380a4` | **INDIRECT** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3380a4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xdb3288, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3380d4` | **COPY** | `(ram, 0xdb3318, 4)` | `(const, 0xbfa28f5c, 4)` | Direct copy/assignment of a value |
| 499 | `0x3380dc` | **PIECE** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb3320, 4), (ram, 0xdb331c, 4)` | Concatenate two values into a larger one |
| 500 | `0x3380dc` | **COPY** | `(ram, 0xdb331c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 501 | `0x3380dc` | **COPY** | `(ram, 0xdb3320, 4)` | `(const, 0x40366666, 4)` | Direct copy/assignment of a value |
| 502 | `0x3380e0` | **COPY** | `(ram, 0xdb3324, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 503 | `0x3380e8` | **PIECE** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb332c, 4), (ram, 0xdb3328, 4)` | Concatenate two values into a larger one |
| 504 | `0x3380e8` | **COPY** | `(ram, 0xdb3328, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x3380e8` | **COPY** | `(ram, 0xdb332c, 4)` | `(const, 0x40366666, 4)` | Direct copy/assignment of a value |
| 506 | `0x3380fc` | **PIECE** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3344, 4), (ram, 0xdb3340, 4)` | Concatenate two values into a larger one |
| 507 | `0x3380fc` | **COPY** | `(ram, 0xdb3340, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x3380fc` | **COPY** | `(ram, 0xdb3344, 4)` | `(const, 0x40dbd70a, 4)` | Direct copy/assignment of a value |
| 509 | `0x338100` | **COPY** | `(ram, 0xdb3348, 4)` | `(const, 0xbfd33333, 4)` | Direct copy/assignment of a value |
| 510 | `0x33812c` | **PIECE** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3314, 4), (ram, 0xdb3310, 4)` | Concatenate two values into a larger one |
| 511 | `0x33812c` | **COPY** | `(ram, 0xdb3310, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 512 | `0x33812c` | **COPY** | `(ram, 0xdb3314, 4)` | `(const, 0x408d1eb8, 4)` | Direct copy/assignment of a value |
| 513 | `0x338134` | **PIECE** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3368, 4), (ram, 0xdb3364, 4)` | Concatenate two values into a larger one |
| 514 | `0x338134` | **COPY** | `(ram, 0xdb3364, 4)` | `(const, 0x3fbd70a4, 4)` | Direct copy/assignment of a value |
| 515 | `0x338134` | **COPY** | `(ram, 0xdb3368, 4)` | `(const, 0x3ee147ae, 4)` | Direct copy/assignment of a value |
| 516 | `0x33813c` | **COPY** | `(ram, 0xdb336c, 4)` | `(const, 0xbf051eb8, 4)` | Direct copy/assignment of a value |
| 517 | `0x338160` | **COPY** | `(ram, 0xdb3330, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 518 | `0x338168` | **COPY** | `(ram, 0xdb3388, 4)` | `(const, 0x400ae148, 4)` | Direct copy/assignment of a value |
| 519 | `0x338168` | **COPY** | `(ram, 0xdb338c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 520 | `0x338178` | **PIECE** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3338, 4), (ram, 0xdb3334, 4)` | Concatenate two values into a larger one |
| 521 | `0x338178` | **COPY** | `(ram, 0xdb3334, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 522 | `0x338178` | **COPY** | `(ram, 0xdb3338, 4)` | `(const, 0x4019999a, 4)` | Direct copy/assignment of a value |
| 523 | `0x338194` | **COPY** | `(ram, 0xdb3390, 4)` | `(const, 0xbf4ccccd, 4)` | Direct copy/assignment of a value |
| 524 | `0x3381a8` | **PIECE** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb3350, 4), (ram, 0xdb334c, 4)` | Concatenate two values into a larger one |
| 525 | `0x3381a8` | **COPY** | `(ram, 0xdb334c, 4)` | `(const, 0x400c28f6, 4)` | Direct copy/assignment of a value |
| 526 | `0x3381a8` | **COPY** | `(ram, 0xdb3350, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 527 | `0x3381b0` | **COPY** | `(ram, 0xdb3354, 4)` | `(const, 0xbf147ae1, 4)` | Direct copy/assignment of a value |
| 528 | `0x3381b8` | **COPY** | `(ram, 0xdb333c, 4)` | `(const, 0xbf48f5c3, 4)` | Direct copy/assignment of a value |
| 529 | `0x3381c8` | **COPY** | `(ram, 0xdb33a0, 4)` | `(const, 0x400c28f6, 4)` | Direct copy/assignment of a value |
| 530 | `0x3381c8` | **COPY** | `(ram, 0xdb33a4, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 531 | `0x3381d0` | **COPY** | `(ram, 0xdb33a8, 4)` | `(const, 0xbf147ae1, 4)` | Direct copy/assignment of a value |
| 532 | `0x3381f4` | **PIECE** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb335c, 4), (ram, 0xdb3358, 4)` | Concatenate two values into a larger one |
| 533 | `0x3381f4` | **COPY** | `(ram, 0xdb3358, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 534 | `0x3381f4` | **COPY** | `(ram, 0xdb335c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 535 | `0x3381fc` | **COPY** | `(ram, 0xdb3360, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 536 | `0x338204` | **PIECE** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3374, 4), (ram, 0xdb3370, 4)` | Concatenate two values into a larger one |
| 537 | `0x338204` | **COPY** | `(ram, 0xdb3370, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 538 | `0x338204` | **COPY** | `(ram, 0xdb3374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 539 | `0x338208` | **COPY** | `(ram, 0xdb3378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 540 | `0x338210` | **COPY** | `(ram, 0xdb337c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 541 | `0x338210` | **COPY** | `(ram, 0xdb3380, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| 542 | `0x338214` | **COPY** | `(ram, 0xdb3384, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x33821c` | **PIECE** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3398, 4), (ram, 0xdb3394, 4)` | Concatenate two values into a larger one |
| 544 | `0x33821c` | **COPY** | `(ram, 0xdb3394, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 545 | `0x33821c` | **COPY** | `(ram, 0xdb3398, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x338220` | **COPY** | `(ram, 0xdb339c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 547 | `0x338244` | **COPY** | `(ram, 0xdb33ac, 4)` | `(const, 0x406ccccd, 4)` | Direct copy/assignment of a value |
| 548 | `0x338244` | **COPY** | `(ram, 0xdb33b0, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| 549 | `0x33824c` | **COPY** | `(ram, 0xdb33b8, 4)` | `(const, 0x407ae148, 4)` | Direct copy/assignment of a value |
| 550 | `0x33824c` | **COPY** | `(ram, 0xdb33bc, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| 551 | `0x338260` | **COPY** | `(ram, 0xdb33b4, 4)` | `(const, 0xbf828f5c, 4)` | Direct copy/assignment of a value |
| 552 | `0x338264` | **COPY** | `(ram, 0xdb33c0, 4)` | `(const, 0xbf828f5c, 4)` | Direct copy/assignment of a value |
| 553 | `0x338268` | **PIECE** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c8, 4), (ram, 0xdb33c4, 4)` | Concatenate two values into a larger one |
| 554 | `0x338268` | **COPY** | `(ram, 0xdb33c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 555 | `0x338268` | **COPY** | `(ram, 0xdb33c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 556 | `0x33826c` | **COPY** | `(ram, 0xdb33cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 557 | `0x338270` | **PIECE** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d4, 4), (ram, 0xdb33d0, 4)` | Concatenate two values into a larger one |
| 558 | `0x338270` | **COPY** | `(ram, 0xdb33d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 559 | `0x338270` | **COPY** | `(ram, 0xdb33d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 560 | `0x338274` | **COPY** | `(ram, 0xdb33d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 561 | `0x33827c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 562 | `0x33827c` | **COPY** | `(ram, 0xdb3310, 8)` | `(ram, 0xdb3310, 8)` | Direct copy/assignment of a value |
| 563 | `0x33827c` | **COPY** | `(ram, 0xdb3318, 4)` | `(ram, 0xdb3318, 4)` | Direct copy/assignment of a value |
| 564 | `0x33827c` | **COPY** | `(ram, 0xdb331c, 8)` | `(ram, 0xdb331c, 8)` | Direct copy/assignment of a value |
| 565 | `0x33827c` | **COPY** | `(ram, 0xdb3324, 4)` | `(ram, 0xdb3324, 4)` | Direct copy/assignment of a value |
| 566 | `0x33827c` | **COPY** | `(ram, 0xdb3328, 8)` | `(ram, 0xdb3328, 8)` | Direct copy/assignment of a value |
| 567 | `0x33827c` | **COPY** | `(ram, 0xdb3330, 4)` | `(ram, 0xdb3330, 4)` | Direct copy/assignment of a value |
| 568 | `0x33827c` | **COPY** | `(ram, 0xdb3334, 8)` | `(ram, 0xdb3334, 8)` | Direct copy/assignment of a value |
| 569 | `0x33827c` | **COPY** | `(ram, 0xdb333c, 4)` | `(ram, 0xdb333c, 4)` | Direct copy/assignment of a value |
| 570 | `0x33827c` | **COPY** | `(ram, 0xdb3340, 8)` | `(ram, 0xdb3340, 8)` | Direct copy/assignment of a value |
| 571 | `0x33827c` | **COPY** | `(ram, 0xdb3348, 4)` | `(ram, 0xdb3348, 4)` | Direct copy/assignment of a value |
| 572 | `0x33827c` | **COPY** | `(ram, 0xdb334c, 8)` | `(ram, 0xdb334c, 8)` | Direct copy/assignment of a value |
| 573 | `0x33827c` | **COPY** | `(ram, 0xdb3354, 4)` | `(ram, 0xdb3354, 4)` | Direct copy/assignment of a value |
| 574 | `0x33827c` | **COPY** | `(ram, 0xdb3358, 8)` | `(ram, 0xdb3358, 8)` | Direct copy/assignment of a value |
| 575 | `0x33827c` | **COPY** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4)` | Direct copy/assignment of a value |
| 576 | `0x33827c` | **COPY** | `(ram, 0xdb3364, 8)` | `(ram, 0xdb3364, 8)` | Direct copy/assignment of a value |
| 577 | `0x33827c` | **COPY** | `(ram, 0xdb336c, 4)` | `(ram, 0xdb336c, 4)` | Direct copy/assignment of a value |
| 578 | `0x33827c` | **COPY** | `(ram, 0xdb3370, 8)` | `(ram, 0xdb3370, 8)` | Direct copy/assignment of a value |
| 579 | `0x33827c` | **COPY** | `(ram, 0xdb3378, 4)` | `(ram, 0xdb3378, 4)` | Direct copy/assignment of a value |
| 580 | `0x33827c` | **COPY** | `(ram, 0xdb337c, 4)` | `(ram, 0xdb337c, 4)` | Direct copy/assignment of a value |
| 581 | `0x33827c` | **COPY** | `(ram, 0xdb3380, 4)` | `(ram, 0xdb3380, 4)` | Direct copy/assignment of a value |
| 582 | `0x33827c` | **COPY** | `(ram, 0xdb3384, 4)` | `(ram, 0xdb3384, 4)` | Direct copy/assignment of a value |
| 583 | `0x33827c` | **COPY** | `(ram, 0xdb3388, 4)` | `(ram, 0xdb3388, 4)` | Direct copy/assignment of a value |
| 584 | `0x33827c` | **COPY** | `(ram, 0xdb338c, 4)` | `(ram, 0xdb338c, 4)` | Direct copy/assignment of a value |
| 585 | `0x33827c` | **COPY** | `(ram, 0xdb3390, 4)` | `(ram, 0xdb3390, 4)` | Direct copy/assignment of a value |
| 586 | `0x33827c` | **COPY** | `(ram, 0xdb3394, 8)` | `(ram, 0xdb3394, 8)` | Direct copy/assignment of a value |
| 587 | `0x33827c` | **COPY** | `(ram, 0xdb339c, 4)` | `(ram, 0xdb339c, 4)` | Direct copy/assignment of a value |
| 588 | `0x33827c` | **COPY** | `(ram, 0xdb33a0, 4)` | `(ram, 0xdb33a0, 4)` | Direct copy/assignment of a value |
| 589 | `0x33827c` | **COPY** | `(ram, 0xdb33a4, 4)` | `(ram, 0xdb33a4, 4)` | Direct copy/assignment of a value |
| 590 | `0x33827c` | **COPY** | `(ram, 0xdb33a8, 4)` | `(ram, 0xdb33a8, 4)` | Direct copy/assignment of a value |
| 591 | `0x33827c` | **COPY** | `(ram, 0xdb33ac, 4)` | `(ram, 0xdb33ac, 4)` | Direct copy/assignment of a value |
| 592 | `0x33827c` | **COPY** | `(ram, 0xdb33b0, 4)` | `(ram, 0xdb33b0, 4)` | Direct copy/assignment of a value |
| 593 | `0x33827c` | **COPY** | `(ram, 0xdb33b4, 4)` | `(ram, 0xdb33b4, 4)` | Direct copy/assignment of a value |
| 594 | `0x33827c` | **COPY** | `(ram, 0xdb33b8, 4)` | `(ram, 0xdb33b8, 4)` | Direct copy/assignment of a value |
| 595 | `0x33827c` | **COPY** | `(ram, 0xdb33bc, 4)` | `(ram, 0xdb33bc, 4)` | Direct copy/assignment of a value |
| 596 | `0x33827c` | **COPY** | `(ram, 0xdb33c0, 4)` | `(ram, 0xdb33c0, 4)` | Direct copy/assignment of a value |
| 597 | `0x33827c` | **COPY** | `(ram, 0xdb33c4, 8)` | `(ram, 0xdb33c4, 8)` | Direct copy/assignment of a value |
| 598 | `0x33827c` | **COPY** | `(ram, 0xdb33cc, 4)` | `(ram, 0xdb33cc, 4)` | Direct copy/assignment of a value |
| 599 | `0x33827c` | **COPY** | `(ram, 0xdb33d0, 8)` | `(ram, 0xdb33d0, 8)` | Direct copy/assignment of a value |
| 600 | `0x33827c` | **COPY** | `(ram, 0xdb33d8, 4)` | `(ram, 0xdb33d8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 1204 | Edges: 1203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337fb8 | — |
| stmt_0 | StmtNode | call | 0x337fdc | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000008c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x337fdc | 1 |
| expr_3 | ExprNode | (ram, 0xdb3310, 8) (ram, 0xdb3310, 8), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x337fdc | 2 |
| expr_5 | ExprNode | (ram, 0xdb3318, 4) (ram, 0xdb3318, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x337fdc | 3 |
| expr_7 | ExprNode | (ram, 0xdb331c, 8) (ram, 0xdb331c, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x337fdc | 4 |
| expr_9 | ExprNode | (ram, 0xdb3324, 4) (ram, 0xdb3324, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x337fdc | 5 |
| expr_11 | ExprNode | (ram, 0xdb3328, 8) (ram, 0xdb3328, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x337fdc | 6 |
| expr_13 | ExprNode | (ram, 0xdb3330, 4) (ram, 0xdb3330, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x337fdc | 7 |
| expr_15 | ExprNode | (ram, 0xdb3334, 8) (ram, 0xdb3334, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x337fdc | 8 |
| expr_17 | ExprNode | (ram, 0xdb333c, 4) (ram, 0xdb333c, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x337fdc | 9 |
| expr_19 | ExprNode | (ram, 0xdb3340, 8) (ram, 0xdb3340, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x337fdc | 10 |
| expr_21 | ExprNode | (ram, 0xdb3348, 4) (ram, 0xdb3348, 4), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x337fdc | 11 |
| expr_23 | ExprNode | (ram, 0xdb334c, 8) (ram, 0xdb334c, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x337fdc | 12 |
| expr_25 | ExprNode | (ram, 0xdb3354, 4) (ram, 0xdb3354, 4), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x337fdc | 13 |
| expr_27 | ExprNode | (ram, 0xdb3358, 8) (ram, 0xdb3358, 8), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x337fdc | 14 |
| expr_29 | ExprNode | (ram, 0xdb3360, 4) (ram, 0xdb3360, 4), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x337fdc | 15 |
| expr_31 | ExprNode | (ram, 0xdb3364, 8) (ram, 0xdb3364, 8), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x337fdc | 16 |
| expr_33 | ExprNode | (ram, 0xdb336c, 4) (ram, 0xdb336c, 4), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x337fdc | 17 |
| expr_35 | ExprNode | (ram, 0xdb3370, 8) (ram, 0xdb3370, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x337fdc | 18 |
| expr_37 | ExprNode | (ram, 0xdb3378, 4) (ram, 0xdb3378, 4), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x337fdc | 19 |
| expr_39 | ExprNode | (ram, 0xdb337c, 4) (ram, 0xdb337c, 4), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x337fdc | 20 |
| expr_41 | ExprNode | (ram, 0xdb3380, 4) (ram, 0xdb3380, 4), (const, 0x26, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x337fdc | 21 |
| expr_43 | ExprNode | (ram, 0xdb3384, 4) (ram, 0xdb3384, 4), (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x337fdc | 22 |
| expr_45 | ExprNode | (ram, 0xdb3388, 4) (ram, 0xdb3388, 4), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x337fdc | 23 |
| expr_47 | ExprNode | (ram, 0xdb338c, 4) (ram, 0xdb338c, 4), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x337fdc | 24 |
| expr_49 | ExprNode | (ram, 0xdb3390, 4) (ram, 0xdb3390, 4), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x337fdc | 25 |
| expr_51 | ExprNode | (ram, 0xdb3394, 8) (ram, 0xdb3394, 8), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x337fdc | 26 |
| expr_53 | ExprNode | (ram, 0xdb339c, 4) (ram, 0xdb339c, 4), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x337fdc | 27 |
| expr_55 | ExprNode | (ram, 0xdb33a0, 4) (ram, 0xdb33a0, 4), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x337fdc | 28 |
| expr_57 | ExprNode | (ram, 0xdb33a4, 4) (ram, 0xdb33a4, 4), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x337fdc | 29 |
| expr_59 | ExprNode | (ram, 0xdb33a8, 4) (ram, 0xdb33a8, 4), (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x337fdc | 30 |
| expr_61 | ExprNode | (ram, 0xdb33ac, 4) (ram, 0xdb33ac, 4), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x337fdc | 31 |
| expr_63 | ExprNode | (ram, 0xdb33b0, 4) (ram, 0xdb33b0, 4), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x337fdc | 32 |
| expr_65 | ExprNode | (ram, 0xdb33b4, 4) (ram, 0xdb33b4, 4), (const, 0x26, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x337fdc | 33 |
| expr_67 | ExprNode | (ram, 0xdb33b8, 4) (ram, 0xdb33b8, 4), (const, 0x26, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x337fdc | 34 |
| expr_69 | ExprNode | (ram, 0xdb33bc, 4) (ram, 0xdb33bc, 4), (const, 0x26, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x337fdc | 35 |
| expr_71 | ExprNode | (ram, 0xdb33c0, 4) (ram, 0xdb33c0, 4), (const, 0x26, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x337fdc | 36 |
| expr_73 | ExprNode | (ram, 0xdb33c4, 8) (ram, 0xdb33c4, 8), (const, 0x26, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x337fdc | 37 |
| expr_75 | ExprNode | (ram, 0xdb33cc, 4) (ram, 0xdb33cc, 4), (const, 0x26, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x337fdc | 38 |
| expr_77 | ExprNode | (ram, 0xdb33d0, 8) (ram, 0xdb33d0, 8), (const, 0x26, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x337fdc | 39 |
| expr_79 | ExprNode | (ram, 0xdb33d8, 4) (ram, 0xdb33d8, 4), (const, 0x26, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x337fdc | 40 |
| expr_81 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xdb3080, 8) | — | — |
| stmt_82 | StmtNode | call | 0x337ff8 | 41 |
| expr_83 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000094, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x337ff8 | 42 |
| expr_85 | ExprNode | (ram, 0xdb3310, 8) (ram, 0xdb3310, 8), (const, 0x3b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x337ff8 | 43 |
| expr_87 | ExprNode | (ram, 0xdb3318, 4) (ram, 0xdb3318, 4), (const, 0x3b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x337ff8 | 44 |
| expr_89 | ExprNode | (ram, 0xdb331c, 8) (ram, 0xdb331c, 8), (const, 0x3b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x337ff8 | 45 |
| expr_91 | ExprNode | (ram, 0xdb3324, 4) (ram, 0xdb3324, 4), (const, 0x3b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x337ff8 | 46 |
| expr_93 | ExprNode | (ram, 0xdb3328, 8) (ram, 0xdb3328, 8), (const, 0x3b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x337ff8 | 47 |
| expr_95 | ExprNode | (ram, 0xdb3330, 4) (ram, 0xdb3330, 4), (const, 0x3b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x337ff8 | 48 |
| expr_97 | ExprNode | (ram, 0xdb3334, 8) (ram, 0xdb3334, 8), (const, 0x3b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x337ff8 | 49 |
| expr_99 | ExprNode | (ram, 0xdb333c, 4) (ram, 0xdb333c, 4), (const, 0x3b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x337ff8 | 50 |
| expr_101 | ExprNode | (ram, 0xdb3340, 8) (ram, 0xdb3340, 8), (const, 0x3b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x337ff8 | 51 |
| expr_103 | ExprNode | (ram, 0xdb3348, 4) (ram, 0xdb3348, 4), (const, 0x3b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x337ff8 | 52 |
| expr_105 | ExprNode | (ram, 0xdb334c, 8) (ram, 0xdb334c, 8), (const, 0x3b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x337ff8 | 53 |
| expr_107 | ExprNode | (ram, 0xdb3354, 4) (ram, 0xdb3354, 4), (const, 0x3b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x337ff8 | 54 |
| expr_109 | ExprNode | (ram, 0xdb3358, 8) (ram, 0xdb3358, 8), (const, 0x3b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x337ff8 | 55 |
| expr_111 | ExprNode | (ram, 0xdb3360, 4) (ram, 0xdb3360, 4), (const, 0x3b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x337ff8 | 56 |
| expr_113 | ExprNode | (ram, 0xdb3364, 8) (ram, 0xdb3364, 8), (const, 0x3b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x337ff8 | 57 |
| expr_115 | ExprNode | (ram, 0xdb336c, 4) (ram, 0xdb336c, 4), (const, 0x3b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x337ff8 | 58 |
| expr_117 | ExprNode | (ram, 0xdb3370, 8) (ram, 0xdb3370, 8), (const, 0x3b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x337ff8 | 59 |
| expr_119 | ExprNode | (ram, 0xdb3378, 4) (ram, 0xdb3378, 4), (const, 0x3b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x337ff8 | 60 |
| expr_121 | ExprNode | (ram, 0xdb337c, 4) (ram, 0xdb337c, 4), (const, 0x3b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x337ff8 | 61 |
| expr_123 | ExprNode | (ram, 0xdb3380, 4) (ram, 0xdb3380, 4), (const, 0x3b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x337ff8 | 62 |
| expr_125 | ExprNode | (ram, 0xdb3384, 4) (ram, 0xdb3384, 4), (const, 0x3b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x337ff8 | 63 |
| expr_127 | ExprNode | (ram, 0xdb3388, 4) (ram, 0xdb3388, 4), (const, 0x3b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x337ff8 | 64 |
| expr_129 | ExprNode | (ram, 0xdb338c, 4) (ram, 0xdb338c, 4), (const, 0x3b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x337ff8 | 65 |
| expr_131 | ExprNode | (ram, 0xdb3390, 4) (ram, 0xdb3390, 4), (const, 0x3b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x337ff8 | 66 |
| expr_133 | ExprNode | (ram, 0xdb3394, 8) (ram, 0xdb3394, 8), (const, 0x3b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x337ff8 | 67 |
| expr_135 | ExprNode | (ram, 0xdb339c, 4) (ram, 0xdb339c, 4), (const, 0x3b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x337ff8 | 68 |
| expr_137 | ExprNode | (ram, 0xdb33a0, 4) (ram, 0xdb33a0, 4), (const, 0x3b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x337ff8 | 69 |
| expr_139 | ExprNode | (ram, 0xdb33a4, 4) (ram, 0xdb33a4, 4), (const, 0x3b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x337ff8 | 70 |
| expr_141 | ExprNode | (ram, 0xdb33a8, 4) (ram, 0xdb33a8, 4), (const, 0x3b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x337ff8 | 71 |
| expr_143 | ExprNode | (ram, 0xdb33ac, 4) (ram, 0xdb33ac, 4), (const, 0x3b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x337ff8 | 72 |
| expr_145 | ExprNode | (ram, 0xdb33b0, 4) (ram, 0xdb33b0, 4), (const, 0x3b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x337ff8 | 73 |
| expr_147 | ExprNode | (ram, 0xdb33b4, 4) (ram, 0xdb33b4, 4), (const, 0x3b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x337ff8 | 74 |
| expr_149 | ExprNode | (ram, 0xdb33b8, 4) (ram, 0xdb33b8, 4), (const, 0x3b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x337ff8 | 75 |
| expr_151 | ExprNode | (ram, 0xdb33bc, 4) (ram, 0xdb33bc, 4), (const, 0x3b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x337ff8 | 76 |
| expr_153 | ExprNode | (ram, 0xdb33c0, 4) (ram, 0xdb33c0, 4), (const, 0x3b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x337ff8 | 77 |
| expr_155 | ExprNode | (ram, 0xdb33c4, 8) (ram, 0xdb33c4, 8), (const, 0x3b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x337ff8 | 78 |
| expr_157 | ExprNode | (ram, 0xdb33cc, 4) (ram, 0xdb33cc, 4), (const, 0x3b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x337ff8 | 79 |
| expr_159 | ExprNode | (ram, 0xdb33d0, 8) (ram, 0xdb33d0, 8), (const, 0x3b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x337ff8 | 80 |
| expr_161 | ExprNode | (ram, 0xdb33d8, 4) (ram, 0xdb33d8, 4), (const, 0x3b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x337ff8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xdb3084, 8) | — | — |
| stmt_164 | StmtNode | call | 0x338014 | 82 |
| expr_165 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000009c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x338014 | 83 |
| expr_167 | ExprNode | (ram, 0xdb3310, 8) (ram, 0xdb3310, 8), (const, 0x4d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x338014 | 84 |
| expr_169 | ExprNode | (ram, 0xdb3318, 4) (ram, 0xdb3318, 4), (const, 0x4d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x338014 | 85 |
| expr_171 | ExprNode | (ram, 0xdb331c, 8) (ram, 0xdb331c, 8), (const, 0x4d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x338014 | 86 |
| expr_173 | ExprNode | (ram, 0xdb3324, 4) (ram, 0xdb3324, 4), (const, 0x4d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x338014 | 87 |
| expr_175 | ExprNode | (ram, 0xdb3328, 8) (ram, 0xdb3328, 8), (const, 0x4d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x338014 | 88 |
| expr_177 | ExprNode | (ram, 0xdb3330, 4) (ram, 0xdb3330, 4), (const, 0x4d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x338014 | 89 |
| expr_179 | ExprNode | (ram, 0xdb3334, 8) (ram, 0xdb3334, 8), (const, 0x4d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x338014 | 90 |
| expr_181 | ExprNode | (ram, 0xdb333c, 4) (ram, 0xdb333c, 4), (const, 0x4d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x338014 | 91 |
| expr_183 | ExprNode | (ram, 0xdb3340, 8) (ram, 0xdb3340, 8), (const, 0x4d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x338014 | 92 |
| expr_185 | ExprNode | (ram, 0xdb3348, 4) (ram, 0xdb3348, 4), (const, 0x4d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x338014 | 93 |
| expr_187 | ExprNode | (ram, 0xdb334c, 8) (ram, 0xdb334c, 8), (const, 0x4d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x338014 | 94 |
| expr_189 | ExprNode | (ram, 0xdb3354, 4) (ram, 0xdb3354, 4), (const, 0x4d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x338014 | 95 |
| expr_191 | ExprNode | (ram, 0xdb3358, 8) (ram, 0xdb3358, 8), (const, 0x4d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x338014 | 96 |
| expr_193 | ExprNode | (ram, 0xdb3360, 4) (ram, 0xdb3360, 4), (const, 0x4d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x338014 | 97 |
| expr_195 | ExprNode | (ram, 0xdb3364, 8) (ram, 0xdb3364, 8), (const, 0x4d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x338014 | 98 |
| expr_197 | ExprNode | (ram, 0xdb336c, 4) (ram, 0xdb336c, 4), (const, 0x4d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x338014 | 99 |
| expr_199 | ExprNode | (ram, 0xdb3370, 8) (ram, 0xdb3370, 8), (const, 0x4d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x338014 | 100 |
| expr_201 | ExprNode | (ram, 0xdb3378, 4) (ram, 0xdb3378, 4), (const, 0x4d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x338014 | 101 |
| expr_203 | ExprNode | (ram, 0xdb337c, 4) (ram, 0xdb337c, 4), (const, 0x4d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x338014 | 102 |
| expr_205 | ExprNode | (ram, 0xdb3380, 4) (ram, 0xdb3380, 4), (const, 0x4d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x338014 | 103 |
| expr_207 | ExprNode | (ram, 0xdb3384, 4) (ram, 0xdb3384, 4), (const, 0x4d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x338014 | 104 |
| expr_209 | ExprNode | (ram, 0xdb3388, 4) (ram, 0xdb3388, 4), (const, 0x4d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x338014 | 105 |
| expr_211 | ExprNode | (ram, 0xdb338c, 4) (ram, 0xdb338c, 4), (const, 0x4d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x338014 | 106 |
| expr_213 | ExprNode | (ram, 0xdb3390, 4) (ram, 0xdb3390, 4), (const, 0x4d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x338014 | 107 |
| expr_215 | ExprNode | (ram, 0xdb3394, 8) (ram, 0xdb3394, 8), (const, 0x4d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x338014 | 108 |
| expr_217 | ExprNode | (ram, 0xdb339c, 4) (ram, 0xdb339c, 4), (const, 0x4d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x338014 | 109 |
| expr_219 | ExprNode | (ram, 0xdb33a0, 4) (ram, 0xdb33a0, 4), (const, 0x4d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x338014 | 110 |
| expr_221 | ExprNode | (ram, 0xdb33a4, 4) (ram, 0xdb33a4, 4), (const, 0x4d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x338014 | 111 |
| expr_223 | ExprNode | (ram, 0xdb33a8, 4) (ram, 0xdb33a8, 4), (const, 0x4d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x338014 | 112 |
| expr_225 | ExprNode | (ram, 0xdb33ac, 4) (ram, 0xdb33ac, 4), (const, 0x4d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x338014 | 113 |
| expr_227 | ExprNode | (ram, 0xdb33b0, 4) (ram, 0xdb33b0, 4), (const, 0x4d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x338014 | 114 |
| expr_229 | ExprNode | (ram, 0xdb33b4, 4) (ram, 0xdb33b4, 4), (const, 0x4d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x338014 | 115 |
| expr_231 | ExprNode | (ram, 0xdb33b8, 4) (ram, 0xdb33b8, 4), (const, 0x4d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x338014 | 116 |
| expr_233 | ExprNode | (ram, 0xdb33bc, 4) (ram, 0xdb33bc, 4), (const, 0x4d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x338014 | 117 |
| expr_235 | ExprNode | (ram, 0xdb33c0, 4) (ram, 0xdb33c0, 4), (const, 0x4d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x338014 | 118 |
| expr_237 | ExprNode | (ram, 0xdb33c4, 8) (ram, 0xdb33c4, 8), (const, 0x4d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x338014 | 119 |
| expr_239 | ExprNode | (ram, 0xdb33cc, 4) (ram, 0xdb33cc, 4), (const, 0x4d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x338014 | 120 |
| expr_241 | ExprNode | (ram, 0xdb33d0, 8) (ram, 0xdb33d0, 8), (const, 0x4d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x338014 | 121 |
| expr_243 | ExprNode | (ram, 0xdb33d8, 4) (ram, 0xdb33d8, 4), (const, 0x4d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x338014 | 122 |
| expr_245 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xdb3088, 8) | — | — |
| stmt_246 | StmtNode | call | 0x338030 | 123 |
| expr_247 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000a4, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x338030 | 124 |
| expr_249 | ExprNode | (ram, 0xdb3310, 8) (ram, 0xdb3310, 8), (const, 0x61, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x338030 | 125 |
| expr_251 | ExprNode | (ram, 0xdb3318, 4) (ram, 0xdb3318, 4), (const, 0x61, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x338030 | 126 |
| expr_253 | ExprNode | (ram, 0xdb331c, 8) (ram, 0xdb331c, 8), (const, 0x61, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x338030 | 127 |
| expr_255 | ExprNode | (ram, 0xdb3324, 4) (ram, 0xdb3324, 4), (const, 0x61, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x338030 | 128 |
| expr_257 | ExprNode | (ram, 0xdb3328, 8) (ram, 0xdb3328, 8), (const, 0x61, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x338030 | 129 |
| expr_259 | ExprNode | (ram, 0xdb3330, 4) (ram, 0xdb3330, 4), (const, 0x61, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x338030 | 130 |
| expr_261 | ExprNode | (ram, 0xdb3334, 8) (ram, 0xdb3334, 8), (const, 0x61, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x338030 | 131 |
| expr_263 | ExprNode | (ram, 0xdb333c, 4) (ram, 0xdb333c, 4), (const, 0x61, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x338030 | 132 |
| expr_265 | ExprNode | (ram, 0xdb3340, 8) (ram, 0xdb3340, 8), (const, 0x61, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x338030 | 133 |
| expr_267 | ExprNode | (ram, 0xdb3348, 4) (ram, 0xdb3348, 4), (const, 0x61, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x338030 | 134 |
| expr_269 | ExprNode | (ram, 0xdb334c, 8) (ram, 0xdb334c, 8), (const, 0x61, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x338030 | 135 |
| expr_271 | ExprNode | (ram, 0xdb3354, 4) (ram, 0xdb3354, 4), (const, 0x61, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x338030 | 136 |
| expr_273 | ExprNode | (ram, 0xdb3358, 8) (ram, 0xdb3358, 8), (const, 0x61, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x338030 | 137 |
| expr_275 | ExprNode | (ram, 0xdb3360, 4) (ram, 0xdb3360, 4), (const, 0x61, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x338030 | 138 |
| expr_277 | ExprNode | (ram, 0xdb3364, 8) (ram, 0xdb3364, 8), (const, 0x61, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x338030 | 139 |
| expr_279 | ExprNode | (ram, 0xdb336c, 4) (ram, 0xdb336c, 4), (const, 0x61, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x338030 | 140 |
| expr_281 | ExprNode | (ram, 0xdb3370, 8) (ram, 0xdb3370, 8), (const, 0x61, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x338030 | 141 |
| expr_283 | ExprNode | (ram, 0xdb3378, 4) (ram, 0xdb3378, 4), (const, 0x61, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x338030 | 142 |
| expr_285 | ExprNode | (ram, 0xdb337c, 4) (ram, 0xdb337c, 4), (const, 0x61, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x338030 | 143 |
| expr_287 | ExprNode | (ram, 0xdb3380, 4) (ram, 0xdb3380, 4), (const, 0x61, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x338030 | 144 |
| expr_289 | ExprNode | (ram, 0xdb3384, 4) (ram, 0xdb3384, 4), (const, 0x61, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x338030 | 145 |
| expr_291 | ExprNode | (ram, 0xdb3388, 4) (ram, 0xdb3388, 4), (const, 0x61, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x338030 | 146 |
| expr_293 | ExprNode | (ram, 0xdb338c, 4) (ram, 0xdb338c, 4), (const, 0x61, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x338030 | 147 |
| expr_295 | ExprNode | (ram, 0xdb3390, 4) (ram, 0xdb3390, 4), (const, 0x61, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x338030 | 148 |
| expr_297 | ExprNode | (ram, 0xdb3394, 8) (ram, 0xdb3394, 8), (const, 0x61, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x338030 | 149 |
| expr_299 | ExprNode | (ram, 0xdb339c, 4) (ram, 0xdb339c, 4), (const, 0x61, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x338030 | 150 |
| expr_301 | ExprNode | (ram, 0xdb33a0, 4) (ram, 0xdb33a0, 4), (const, 0x61, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x338030 | 151 |
| expr_303 | ExprNode | (ram, 0xdb33a4, 4) (ram, 0xdb33a4, 4), (const, 0x61, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x338030 | 152 |
| expr_305 | ExprNode | (ram, 0xdb33a8, 4) (ram, 0xdb33a8, 4), (const, 0x61, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x338030 | 153 |
| expr_307 | ExprNode | (ram, 0xdb33ac, 4) (ram, 0xdb33ac, 4), (const, 0x61, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x338030 | 154 |
| expr_309 | ExprNode | (ram, 0xdb33b0, 4) (ram, 0xdb33b0, 4), (const, 0x61, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x338030 | 155 |
| expr_311 | ExprNode | (ram, 0xdb33b4, 4) (ram, 0xdb33b4, 4), (const, 0x61, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x338030 | 156 |
| expr_313 | ExprNode | (ram, 0xdb33b8, 4) (ram, 0xdb33b8, 4), (const, 0x61, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x338030 | 157 |
| expr_315 | ExprNode | (ram, 0xdb33bc, 4) (ram, 0xdb33bc, 4), (const, 0x61, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x338030 | 158 |
| expr_317 | ExprNode | (ram, 0xdb33c0, 4) (ram, 0xdb33c0, 4), (const, 0x61, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x338030 | 159 |
| expr_319 | ExprNode | (ram, 0xdb33c4, 8) (ram, 0xdb33c4, 8), (const, 0x61, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x338030 | 160 |
| expr_321 | ExprNode | (ram, 0xdb33cc, 4) (ram, 0xdb33cc, 4), (const, 0x61, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x338030 | 161 |
| expr_323 | ExprNode | (ram, 0xdb33d0, 8) (ram, 0xdb33d0, 8), (const, 0x61, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x338030 | 162 |
| expr_325 | ExprNode | (ram, 0xdb33d8, 4) (ram, 0xdb33d8, 4), (const, 0x61, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x338030 | 163 |
| expr_327 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xdb308c, 8) | — | — |
| stmt_328 | StmtNode | call | 0x338040 | 164 |
| expr_329 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x338040 | 165 |
| expr_331 | ExprNode | (ram, 0xdb3310, 8) (ram, 0xdb3310, 8), (const, 0x67, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x338040 | 166 |
| expr_333 | ExprNode | (ram, 0xdb3318, 4) (ram, 0xdb3318, 4), (const, 0x67, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x338040 | 167 |
| expr_335 | ExprNode | (ram, 0xdb331c, 8) (ram, 0xdb331c, 8), (const, 0x67, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x338040 | 168 |
| expr_337 | ExprNode | (ram, 0xdb3324, 4) (ram, 0xdb3324, 4), (const, 0x67, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x338040 | 169 |
| expr_339 | ExprNode | (ram, 0xdb3328, 8) (ram, 0xdb3328, 8), (const, 0x67, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x338040 | 170 |
| expr_341 | ExprNode | (ram, 0xdb3330, 4) (ram, 0xdb3330, 4), (const, 0x67, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x338040 | 171 |
| expr_343 | ExprNode | (ram, 0xdb3334, 8) (ram, 0xdb3334, 8), (const, 0x67, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x338040 | 172 |
| expr_345 | ExprNode | (ram, 0xdb333c, 4) (ram, 0xdb333c, 4), (const, 0x67, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x338040 | 173 |
| expr_347 | ExprNode | (ram, 0xdb3340, 8) (ram, 0xdb3340, 8), (const, 0x67, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x338040 | 174 |
| expr_349 | ExprNode | (ram, 0xdb3348, 4) (ram, 0xdb3348, 4), (const, 0x67, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x338040 | 175 |
| expr_351 | ExprNode | (ram, 0xdb334c, 8) (ram, 0xdb334c, 8), (const, 0x67, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x338040 | 176 |
| expr_353 | ExprNode | (ram, 0xdb3354, 4) (ram, 0xdb3354, 4), (const, 0x67, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x338040 | 177 |
| expr_355 | ExprNode | (ram, 0xdb3358, 8) (ram, 0xdb3358, 8), (const, 0x67, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x338040 | 178 |
| expr_357 | ExprNode | (ram, 0xdb3360, 4) (ram, 0xdb3360, 4), (const, 0x67, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x338040 | 179 |
| expr_359 | ExprNode | (ram, 0xdb3364, 8) (ram, 0xdb3364, 8), (const, 0x67, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x338040 | 180 |
| expr_361 | ExprNode | (ram, 0xdb336c, 4) (ram, 0xdb336c, 4), (const, 0x67, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x338040 | 181 |
| expr_363 | ExprNode | (ram, 0xdb3370, 8) (ram, 0xdb3370, 8), (const, 0x67, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x338040 | 182 |
| expr_365 | ExprNode | (ram, 0xdb3378, 4) (ram, 0xdb3378, 4), (const, 0x67, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x338040 | 183 |
| expr_367 | ExprNode | (ram, 0xdb337c, 4) (ram, 0xdb337c, 4), (const, 0x67, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x338040 | 184 |
| expr_369 | ExprNode | (ram, 0xdb3380, 4) (ram, 0xdb3380, 4), (const, 0x67, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x338040 | 185 |
| expr_371 | ExprNode | (ram, 0xdb3384, 4) (ram, 0xdb3384, 4), (const, 0x67, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x338040 | 186 |
| expr_373 | ExprNode | (ram, 0xdb3388, 4) (ram, 0xdb3388, 4), (const, 0x67, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x338040 | 187 |
| expr_375 | ExprNode | (ram, 0xdb338c, 4) (ram, 0xdb338c, 4), (const, 0x67, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x338040 | 188 |
| expr_377 | ExprNode | (ram, 0xdb3390, 4) (ram, 0xdb3390, 4), (const, 0x67, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x338040 | 189 |
| expr_379 | ExprNode | (ram, 0xdb3394, 8) (ram, 0xdb3394, 8), (const, 0x67, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x338040 | 190 |
| expr_381 | ExprNode | (ram, 0xdb339c, 4) (ram, 0xdb339c, 4), (const, 0x67, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x338040 | 191 |
| expr_383 | ExprNode | (ram, 0xdb33a0, 4) (ram, 0xdb33a0, 4), (const, 0x67, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x338040 | 192 |
| expr_385 | ExprNode | (ram, 0xdb33a4, 4) (ram, 0xdb33a4, 4), (const, 0x67, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x338040 | 193 |
| expr_387 | ExprNode | (ram, 0xdb33a8, 4) (ram, 0xdb33a8, 4), (const, 0x67, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x338040 | 194 |
| expr_389 | ExprNode | (ram, 0xdb33ac, 4) (ram, 0xdb33ac, 4), (const, 0x67, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x338040 | 195 |
| expr_391 | ExprNode | (ram, 0xdb33b0, 4) (ram, 0xdb33b0, 4), (const, 0x67, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x338040 | 196 |
| expr_393 | ExprNode | (ram, 0xdb33b4, 4) (ram, 0xdb33b4, 4), (const, 0x67, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x338040 | 197 |
| expr_395 | ExprNode | (ram, 0xdb33b8, 4) (ram, 0xdb33b8, 4), (const, 0x67, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x338040 | 198 |
| expr_397 | ExprNode | (ram, 0xdb33bc, 4) (ram, 0xdb33bc, 4), (const, 0x67, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x338040 | 199 |
| expr_399 | ExprNode | (ram, 0xdb33c0, 4) (ram, 0xdb33c0, 4), (const, 0x67, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x338040 | 200 |
| expr_401 | ExprNode | (ram, 0xdb33c4, 8) (ram, 0xdb33c4, 8), (const, 0x67, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x338040 | 201 |
| expr_403 | ExprNode | (ram, 0xdb33cc, 4) (ram, 0xdb33cc, 4), (const, 0x67, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x338040 | 202 |
| expr_405 | ExprNode | (ram, 0xdb33d0, 8) (ram, 0xdb33d0, 8), (const, 0x67, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x338040 | 203 |
| expr_407 | ExprNode | (ram, 0xdb33d8, 4) (ram, 0xdb33d8, 4), (const, 0x67, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x338040 | 204 |
| expr_409 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_410 | StmtNode | call | 0x338048 | 205 |
| expr_411 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x338048 | 206 |
| expr_413 | ExprNode | (ram, 0xdb3310, 8) (ram, 0xdb3310, 8), (const, 0x70, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x338048 | 207 |
| expr_415 | ExprNode | (ram, 0xdb3318, 4) (ram, 0xdb3318, 4), (const, 0x70, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x338048 | 208 |
| expr_417 | ExprNode | (ram, 0xdb331c, 8) (ram, 0xdb331c, 8), (const, 0x70, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x338048 | 209 |
| expr_419 | ExprNode | (ram, 0xdb3324, 4) (ram, 0xdb3324, 4), (const, 0x70, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x338048 | 210 |
| expr_421 | ExprNode | (ram, 0xdb3328, 8) (ram, 0xdb3328, 8), (const, 0x70, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x338048 | 211 |
| expr_423 | ExprNode | (ram, 0xdb3330, 4) (ram, 0xdb3330, 4), (const, 0x70, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x338048 | 212 |
| expr_425 | ExprNode | (ram, 0xdb3334, 8) (ram, 0xdb3334, 8), (const, 0x70, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x338048 | 213 |
| expr_427 | ExprNode | (ram, 0xdb333c, 4) (ram, 0xdb333c, 4), (const, 0x70, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x338048 | 214 |
| expr_429 | ExprNode | (ram, 0xdb3340, 8) (ram, 0xdb3340, 8), (const, 0x70, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x338048 | 215 |
| expr_431 | ExprNode | (ram, 0xdb3348, 4) (ram, 0xdb3348, 4), (const, 0x70, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x338048 | 216 |
| expr_433 | ExprNode | (ram, 0xdb334c, 8) (ram, 0xdb334c, 8), (const, 0x70, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x338048 | 217 |
| expr_435 | ExprNode | (ram, 0xdb3354, 4) (ram, 0xdb3354, 4), (const, 0x70, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x338048 | 218 |
| expr_437 | ExprNode | (ram, 0xdb3358, 8) (ram, 0xdb3358, 8), (const, 0x70, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x338048 | 219 |
| expr_439 | ExprNode | (ram, 0xdb3360, 4) (ram, 0xdb3360, 4), (const, 0x70, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x338048 | 220 |
| expr_441 | ExprNode | (ram, 0xdb3364, 8) (ram, 0xdb3364, 8), (const, 0x70, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x338048 | 221 |
| expr_443 | ExprNode | (ram, 0xdb336c, 4) (ram, 0xdb336c, 4), (const, 0x70, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x338048 | 222 |
| expr_445 | ExprNode | (ram, 0xdb3370, 8) (ram, 0xdb3370, 8), (const, 0x70, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x338048 | 223 |
| expr_447 | ExprNode | (ram, 0xdb3378, 4) (ram, 0xdb3378, 4), (const, 0x70, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x338048 | 224 |
| expr_449 | ExprNode | (ram, 0xdb337c, 4) (ram, 0xdb337c, 4), (const, 0x70, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x338048 | 225 |
| expr_451 | ExprNode | (ram, 0xdb3380, 4) (ram, 0xdb3380, 4), (const, 0x70, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x338048 | 226 |
| expr_453 | ExprNode | (ram, 0xdb3384, 4) (ram, 0xdb3384, 4), (const, 0x70, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x338048 | 227 |
| expr_455 | ExprNode | (ram, 0xdb3388, 4) (ram, 0xdb3388, 4), (const, 0x70, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x338048 | 228 |
| expr_457 | ExprNode | (ram, 0xdb338c, 4) (ram, 0xdb338c, 4), (const, 0x70, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x338048 | 229 |
| expr_459 | ExprNode | (ram, 0xdb3390, 4) (ram, 0xdb3390, 4), (const, 0x70, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x338048 | 230 |
| expr_461 | ExprNode | (ram, 0xdb3394, 8) (ram, 0xdb3394, 8), (const, 0x70, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x338048 | 231 |
| expr_463 | ExprNode | (ram, 0xdb339c, 4) (ram, 0xdb339c, 4), (const, 0x70, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x338048 | 232 |
| expr_465 | ExprNode | (ram, 0xdb33a0, 4) (ram, 0xdb33a0, 4), (const, 0x70, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x338048 | 233 |
| expr_467 | ExprNode | (ram, 0xdb33a4, 4) (ram, 0xdb33a4, 4), (const, 0x70, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x338048 | 234 |
| expr_469 | ExprNode | (ram, 0xdb33a8, 4) (ram, 0xdb33a8, 4), (const, 0x70, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x338048 | 235 |
| expr_471 | ExprNode | (ram, 0xdb33ac, 4) (ram, 0xdb33ac, 4), (const, 0x70, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x338048 | 236 |
| expr_473 | ExprNode | (ram, 0xdb33b0, 4) (ram, 0xdb33b0, 4), (const, 0x70, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x338048 | 237 |
| expr_475 | ExprNode | (ram, 0xdb33b4, 4) (ram, 0xdb33b4, 4), (const, 0x70, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x338048 | 238 |
| expr_477 | ExprNode | (ram, 0xdb33b8, 4) (ram, 0xdb33b8, 4), (const, 0x70, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x338048 | 239 |
| expr_479 | ExprNode | (ram, 0xdb33bc, 4) (ram, 0xdb33bc, 4), (const, 0x70, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x338048 | 240 |
| expr_481 | ExprNode | (ram, 0xdb33c0, 4) (ram, 0xdb33c0, 4), (const, 0x70, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x338048 | 241 |
| expr_483 | ExprNode | (ram, 0xdb33c4, 8) (ram, 0xdb33c4, 8), (const, 0x70, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x338048 | 242 |
| expr_485 | ExprNode | (ram, 0xdb33cc, 4) (ram, 0xdb33cc, 4), (const, 0x70, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x338048 | 243 |
| expr_487 | ExprNode | (ram, 0xdb33d0, 8) (ram, 0xdb33d0, 8), (const, 0x70, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x338048 | 244 |
| expr_489 | ExprNode | (ram, 0xdb33d8, 4) (ram, 0xdb33d8, 4), (const, 0x70, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x338048 | 245 |
| expr_491 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x338048 | 246 |
| expr_493 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_494 | StmtNode | call | 0x338050 | 247 |
| expr_495 | ExprNode | None (ram, 0x32ac70, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x338050 | 248 |
| expr_497 | ExprNode | (ram, 0xdb3310, 8) (ram, 0xdb3310, 8), (const, 0x79, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337fdc | (ram, 0x327980, 8)((unique, 0x1000008c, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000008c, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x337fdc | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x26, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x26, 4) | inferred |
| 2 | 0x337fdc | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x26, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x26, 4) | inferred |
| 3 | 0x337fdc | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x26, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x26, 4) | inferred |
| 4 | 0x337fdc | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x26, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x26, 4) | inferred |
| 5 | 0x337fdc | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x26, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x26, 4) | inferred |
| 6 | 0x337fdc | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x26, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x26, 4) | inferred |
| 7 | 0x337fdc | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x26, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x26, 4) | inferred |
| 8 | 0x337fdc | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x26, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x26, 4) | inferred |
| 9 | 0x337fdc | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x26, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x26, 4) | inferred |
| 10 | 0x337fdc | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x26, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x26, 4) | inferred |
| 11 | 0x337fdc | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x26, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x26, 4) | inferred |
| 12 | 0x337fdc | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x26, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x26, 4) | inferred |
| 13 | 0x337fdc | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x26, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x26, 4) | inferred |
| 14 | 0x337fdc | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x26, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x26, 4) | inferred |
| 15 | 0x337fdc | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x26, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x26, 4) | inferred |
| 16 | 0x337fdc | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x26, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x26, 4) | inferred |
| 17 | 0x337fdc | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x26, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x26, 4) | inferred |
| 18 | 0x337fdc | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x26, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x26, 4) | inferred |
| 19 | 0x337fdc | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x26, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x26, 4) | inferred |
| 20 | 0x337fdc | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x26, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x26, 4) | inferred |
| 21 | 0x337fdc | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x26, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x26, 4) | inferred |
| 22 | 0x337fdc | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x26, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x26, 4) | inferred |
| 23 | 0x337fdc | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x26, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x26, 4) | inferred |
| 24 | 0x337fdc | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x26, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x26, 4) | inferred |
| 25 | 0x337fdc | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x26, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x26, 4) | inferred |
| 26 | 0x337fdc | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x26, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x26, 4) | inferred |
| 27 | 0x337fdc | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x26, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x26, 4) | inferred |
| 28 | 0x337fdc | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x26, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x26, 4) | inferred |
| 29 | 0x337fdc | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x26, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x26, 4) | inferred |
| 30 | 0x337fdc | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x26, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x26, 4) | inferred |
| 31 | 0x337fdc | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x26, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x26, 4) | inferred |
| 32 | 0x337fdc | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x26, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x26, 4) | inferred |
| 33 | 0x337fdc | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x26, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x26, 4) | inferred |
| 34 | 0x337fdc | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x26, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x26, 4) | inferred |
| 35 | 0x337fdc | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x26, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x26, 4) | inferred |
| 36 | 0x337fdc | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x26, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x26, 4) | inferred |
| 37 | 0x337fdc | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x26, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x26, 4) | inferred |
| 38 | 0x337fdc | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x26, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x26, 4) | inferred |
| 39 | 0x337fdc | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x26, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x26, 4) | inferred |
| 40 | 0x337fdc | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3080, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xdb3080, 8) | inferred |
| 41 | 0x337ff8 | (ram, 0x327980, 8)((unique, 0x10000094, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000094, 8), (const, 0xff, 1), (con... | inferred |
| 42 | 0x337ff8 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x3b, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x3b, 4) | inferred |
| 43 | 0x337ff8 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x3b, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x3b, 4) | inferred |
| 44 | 0x337ff8 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x3b, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x3b, 4) | inferred |
| 45 | 0x337ff8 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x3b, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x3b, 4) | inferred |
| 46 | 0x337ff8 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x3b, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x3b, 4) | inferred |
| 47 | 0x337ff8 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x3b, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x3b, 4) | inferred |
| 48 | 0x337ff8 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x3b, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x3b, 4) | inferred |
| 49 | 0x337ff8 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x3b, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x3b, 4) | inferred |
| 50 | 0x337ff8 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x3b, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x3b, 4) | inferred |
| 51 | 0x337ff8 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x3b, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x3b, 4) | inferred |
| 52 | 0x337ff8 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x3b, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x3b, 4) | inferred |
| 53 | 0x337ff8 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x3b, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x3b, 4) | inferred |
| 54 | 0x337ff8 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x3b, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x3b, 4) | inferred |
| 55 | 0x337ff8 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x3b, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x3b, 4) | inferred |
| 56 | 0x337ff8 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x3b, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x3b, 4) | inferred |
| 57 | 0x337ff8 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x3b, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x3b, 4) | inferred |
| 58 | 0x337ff8 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x3b, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x3b, 4) | inferred |
| 59 | 0x337ff8 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x3b, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x3b, 4) | inferred |
| 60 | 0x337ff8 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x3b, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x3b, 4) | inferred |
| 61 | 0x337ff8 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x3b, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x3b, 4) | inferred |
| 62 | 0x337ff8 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x3b, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x3b, 4) | inferred |
| 63 | 0x337ff8 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x3b, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x3b, 4) | inferred |
| 64 | 0x337ff8 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x3b, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x3b, 4) | inferred |
| 65 | 0x337ff8 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x3b, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x3b, 4) | inferred |
| 66 | 0x337ff8 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x3b, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x3b, 4) | inferred |
| 67 | 0x337ff8 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x3b, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x3b, 4) | inferred |
| 68 | 0x337ff8 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x3b, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x3b, 4) | inferred |
| 69 | 0x337ff8 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x3b, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x3b, 4) | inferred |
| 70 | 0x337ff8 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x3b, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x3b, 4) | inferred |
| 71 | 0x337ff8 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x3b, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x3b, 4) | inferred |
| 72 | 0x337ff8 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x3b, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x3b, 4) | inferred |
| 73 | 0x337ff8 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x3b, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x3b, 4) | inferred |
| 74 | 0x337ff8 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x3b, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x3b, 4) | inferred |
| 75 | 0x337ff8 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x3b, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x3b, 4) | inferred |
| 76 | 0x337ff8 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x3b, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x3b, 4) | inferred |
| 77 | 0x337ff8 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x3b, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x3b, 4) | inferred |
| 78 | 0x337ff8 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x3b, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x3b, 4) | inferred |
| 79 | 0x337ff8 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x3b, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x3b, 4) | inferred |
| 80 | 0x337ff8 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x3b, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x3b, 4) | inferred |
| 81 | 0x337ff8 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3084, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xdb3084, 8) | inferred |
| 82 | 0x338014 | (ram, 0x327980, 8)((unique, 0x1000009c, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000009c, 8), (const, 0xff, 1), (con... | inferred |
| 83 | 0x338014 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x4d, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x4d, 4) | inferred |
| 84 | 0x338014 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x4d, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x4d, 4) | inferred |
| 85 | 0x338014 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x4d, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x4d, 4) | inferred |
| 86 | 0x338014 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x4d, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x4d, 4) | inferred |
| 87 | 0x338014 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x4d, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x4d, 4) | inferred |
| 88 | 0x338014 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x4d, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x4d, 4) | inferred |
| 89 | 0x338014 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x4d, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x4d, 4) | inferred |
| 90 | 0x338014 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x4d, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x4d, 4) | inferred |
| 91 | 0x338014 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x4d, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x4d, 4) | inferred |
| 92 | 0x338014 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x4d, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x4d, 4) | inferred |
| 93 | 0x338014 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x4d, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x4d, 4) | inferred |
| 94 | 0x338014 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x4d, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x4d, 4) | inferred |
| 95 | 0x338014 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x4d, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x4d, 4) | inferred |
| 96 | 0x338014 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x4d, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x4d, 4) | inferred |
| 97 | 0x338014 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x4d, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x4d, 4) | inferred |
| 98 | 0x338014 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x4d, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x4d, 4) | inferred |
| 99 | 0x338014 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x4d, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x4d, 4) | inferred |
| 100 | 0x338014 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x4d, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x4d, 4) | inferred |
| 101 | 0x338014 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x4d, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x4d, 4) | inferred |
| 102 | 0x338014 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x4d, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x4d, 4) | inferred |
| 103 | 0x338014 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x4d, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x4d, 4) | inferred |
| 104 | 0x338014 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x4d, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x4d, 4) | inferred |
| 105 | 0x338014 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x4d, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x4d, 4) | inferred |
| 106 | 0x338014 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x4d, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x4d, 4) | inferred |
| 107 | 0x338014 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x4d, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x4d, 4) | inferred |
| 108 | 0x338014 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x4d, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x4d, 4) | inferred |
| 109 | 0x338014 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x4d, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x4d, 4) | inferred |
| 110 | 0x338014 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x4d, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x4d, 4) | inferred |
| 111 | 0x338014 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x4d, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x4d, 4) | inferred |
| 112 | 0x338014 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x4d, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x4d, 4) | inferred |
| 113 | 0x338014 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x4d, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x4d, 4) | inferred |
| 114 | 0x338014 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x4d, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x4d, 4) | inferred |
| 115 | 0x338014 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x4d, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x4d, 4) | inferred |
| 116 | 0x338014 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x4d, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x4d, 4) | inferred |
| 117 | 0x338014 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x4d, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x4d, 4) | inferred |
| 118 | 0x338014 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x4d, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x4d, 4) | inferred |
| 119 | 0x338014 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x4d, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x4d, 4) | inferred |
| 120 | 0x338014 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x4d, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x4d, 4) | inferred |
| 121 | 0x338014 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x4d, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x4d, 4) | inferred |
| 122 | 0x338014 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3088, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xdb3088, 8) | inferred |
| 123 | 0x338030 | (ram, 0x327980, 8)((unique, 0x100000a4, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000a4, 8), (const, 0xff, 1), (con... | inferred |
| 124 | 0x338030 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x61, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x61, 4) | inferred |
| 125 | 0x338030 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x61, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x61, 4) | inferred |
| 126 | 0x338030 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x61, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x61, 4) | inferred |
| 127 | 0x338030 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x61, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x61, 4) | inferred |
| 128 | 0x338030 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x61, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x61, 4) | inferred |
| 129 | 0x338030 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x61, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x61, 4) | inferred |
| 130 | 0x338030 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x61, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x61, 4) | inferred |
| 131 | 0x338030 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x61, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x61, 4) | inferred |
| 132 | 0x338030 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x61, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x61, 4) | inferred |
| 133 | 0x338030 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x61, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x61, 4) | inferred |
| 134 | 0x338030 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x61, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x61, 4) | inferred |
| 135 | 0x338030 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x61, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x61, 4) | inferred |
| 136 | 0x338030 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x61, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x61, 4) | inferred |
| 137 | 0x338030 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x61, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x61, 4) | inferred |
| 138 | 0x338030 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x61, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x61, 4) | inferred |
| 139 | 0x338030 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x61, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x61, 4) | inferred |
| 140 | 0x338030 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x61, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x61, 4) | inferred |
| 141 | 0x338030 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x61, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x61, 4) | inferred |
| 142 | 0x338030 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x61, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x61, 4) | inferred |
| 143 | 0x338030 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x61, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x61, 4) | inferred |
| 144 | 0x338030 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x61, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x61, 4) | inferred |
| 145 | 0x338030 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x61, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x61, 4) | inferred |
| 146 | 0x338030 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x61, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x61, 4) | inferred |
| 147 | 0x338030 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x61, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x61, 4) | inferred |
| 148 | 0x338030 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x61, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x61, 4) | inferred |
| 149 | 0x338030 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x61, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x61, 4) | inferred |
| 150 | 0x338030 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x61, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x61, 4) | inferred |
| 151 | 0x338030 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x61, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x61, 4) | inferred |
| 152 | 0x338030 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x61, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x61, 4) | inferred |
| 153 | 0x338030 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x61, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x61, 4) | inferred |
| 154 | 0x338030 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x61, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x61, 4) | inferred |
| 155 | 0x338030 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x61, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x61, 4) | inferred |
| 156 | 0x338030 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x61, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x61, 4) | inferred |
| 157 | 0x338030 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x61, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x61, 4) | inferred |
| 158 | 0x338030 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x61, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x61, 4) | inferred |
| 159 | 0x338030 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x61, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x61, 4) | inferred |
| 160 | 0x338030 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x61, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x61, 4) | inferred |
| 161 | 0x338030 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x61, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x61, 4) | inferred |
| 162 | 0x338030 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x61, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x61, 4) | inferred |
| 163 | 0x338030 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb308c, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xdb308c, 8) | inferred |
| 164 | 0x338040 | (ram, 0x32ac70, 8)((unique, 0x100000ac, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100000ac, 8) | inferred |
| 165 | 0x338040 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x67, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x67, 4) | inferred |
| 166 | 0x338040 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x67, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x67, 4) | inferred |
| 167 | 0x338040 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x67, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x67, 4) | inferred |
| 168 | 0x338040 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x67, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x67, 4) | inferred |
| 169 | 0x338040 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x67, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x67, 4) | inferred |
| 170 | 0x338040 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x67, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x67, 4) | inferred |
| 171 | 0x338040 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x67, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x67, 4) | inferred |
| 172 | 0x338040 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x67, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x67, 4) | inferred |
| 173 | 0x338040 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x67, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x67, 4) | inferred |
| 174 | 0x338040 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x67, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x67, 4) | inferred |
| 175 | 0x338040 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x67, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x67, 4) | inferred |
| 176 | 0x338040 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x67, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x67, 4) | inferred |
| 177 | 0x338040 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x67, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x67, 4) | inferred |
| 178 | 0x338040 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x67, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x67, 4) | inferred |
| 179 | 0x338040 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x67, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x67, 4) | inferred |
| 180 | 0x338040 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x67, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x67, 4) | inferred |
| 181 | 0x338040 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x67, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x67, 4) | inferred |
| 182 | 0x338040 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x67, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x67, 4) | inferred |
| 183 | 0x338040 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x67, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x67, 4) | inferred |
| 184 | 0x338040 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x67, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x67, 4) | inferred |
| 185 | 0x338040 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x67, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x67, 4) | inferred |
| 186 | 0x338040 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x67, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x67, 4) | inferred |
| 187 | 0x338040 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x67, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x67, 4) | inferred |
| 188 | 0x338040 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x67, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x67, 4) | inferred |
| 189 | 0x338040 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x67, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x67, 4) | inferred |
| 190 | 0x338040 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x67, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x67, 4) | inferred |
| 191 | 0x338040 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x67, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x67, 4) | inferred |
| 192 | 0x338040 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x67, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x67, 4) | inferred |
| 193 | 0x338040 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x67, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x67, 4) | inferred |
| 194 | 0x338040 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x67, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x67, 4) | inferred |
| 195 | 0x338040 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x67, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x67, 4) | inferred |
| 196 | 0x338040 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x67, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x67, 4) | inferred |
| 197 | 0x338040 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x67, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x67, 4) | inferred |
| 198 | 0x338040 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x67, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x67, 4) | inferred |
| 199 | 0x338040 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x67, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x67, 4) | inferred |
| 200 | 0x338040 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x67, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x67, 4) | inferred |
| 201 | 0x338040 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x67, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x67, 4) | inferred |
| 202 | 0x338040 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x67, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x67, 4) | inferred |
| 203 | 0x338040 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x67, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x67, 4) | inferred |
| 204 | 0x338040 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 205 | 0x338048 | (ram, 0x32ac70, 8)((unique, 0x100000bc, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100000bc, 8) | inferred |
| 206 | 0x338048 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x70, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x70, 4) | inferred |
| 207 | 0x338048 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x70, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x70, 4) | inferred |
| 208 | 0x338048 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x70, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x70, 4) | inferred |
| 209 | 0x338048 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x70, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x70, 4) | inferred |
| 210 | 0x338048 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x70, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x70, 4) | inferred |
| 211 | 0x338048 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x70, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x70, 4) | inferred |
| 212 | 0x338048 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x70, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x70, 4) | inferred |
| 213 | 0x338048 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x70, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x70, 4) | inferred |
| 214 | 0x338048 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x70, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x70, 4) | inferred |
| 215 | 0x338048 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x70, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x70, 4) | inferred |
| 216 | 0x338048 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x70, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x70, 4) | inferred |
| 217 | 0x338048 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x70, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x70, 4) | inferred |
| 218 | 0x338048 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x70, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x70, 4) | inferred |
| 219 | 0x338048 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x70, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x70, 4) | inferred |
| 220 | 0x338048 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x70, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x70, 4) | inferred |
| 221 | 0x338048 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x70, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x70, 4) | inferred |
| 222 | 0x338048 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x70, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x70, 4) | inferred |
| 223 | 0x338048 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x70, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x70, 4) | inferred |
| 224 | 0x338048 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x70, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x70, 4) | inferred |
| 225 | 0x338048 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x70, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x70, 4) | inferred |
| 226 | 0x338048 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x70, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x70, 4) | inferred |
| 227 | 0x338048 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x70, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x70, 4) | inferred |
| 228 | 0x338048 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x70, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x70, 4) | inferred |
| 229 | 0x338048 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x70, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x70, 4) | inferred |
| 230 | 0x338048 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x70, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x70, 4) | inferred |
| 231 | 0x338048 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x70, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x70, 4) | inferred |
| 232 | 0x338048 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x70, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x70, 4) | inferred |
| 233 | 0x338048 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x70, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x70, 4) | inferred |
| 234 | 0x338048 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x70, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x70, 4) | inferred |
| 235 | 0x338048 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x70, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x70, 4) | inferred |
| 236 | 0x338048 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x70, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x70, 4) | inferred |
| 237 | 0x338048 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x70, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x70, 4) | inferred |
| 238 | 0x338048 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x70, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x70, 4) | inferred |
| 239 | 0x338048 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x70, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x70, 4) | inferred |
| 240 | 0x338048 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x70, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x70, 4) | inferred |
| 241 | 0x338048 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x70, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x70, 4) | inferred |
| 242 | 0x338048 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x70, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x70, 4) | inferred |
| 243 | 0x338048 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x70, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x70, 4) | inferred |
| 244 | 0x338048 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x70, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x70, 4) | inferred |
| 245 | 0x338048 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 246 | 0x338048 | (unique, 0x100000bc, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 247 | 0x338050 | (ram, 0x32ac70, 8)((unique, 0x100000cc, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100000cc, 8) | inferred |
| 248 | 0x338050 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x79, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x79, 4) | inferred |
| 249 | 0x338050 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x79, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x79, 4) | inferred |
| 250 | 0x338050 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x79, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x79, 4) | inferred |
| 251 | 0x338050 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x79, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x79, 4) | inferred |
| 252 | 0x338050 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x79, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x79, 4) | inferred |
| 253 | 0x338050 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x79, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x79, 4) | inferred |
| 254 | 0x338050 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x79, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x79, 4) | inferred |
| 255 | 0x338050 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x79, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x79, 4) | inferred |
| 256 | 0x338050 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x79, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x79, 4) | inferred |
| 257 | 0x338050 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x79, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x79, 4) | inferred |
| 258 | 0x338050 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x79, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x79, 4) | inferred |
| 259 | 0x338050 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x79, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x79, 4) | inferred |
| 260 | 0x338050 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x79, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x79, 4) | inferred |
| 261 | 0x338050 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x79, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x79, 4) | inferred |
| 262 | 0x338050 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x79, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x79, 4) | inferred |
| 263 | 0x338050 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x79, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x79, 4) | inferred |
| 264 | 0x338050 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x79, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x79, 4) | inferred |
| 265 | 0x338050 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x79, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x79, 4) | inferred |
| 266 | 0x338050 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x79, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x79, 4) | inferred |
| 267 | 0x338050 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x79, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x79, 4) | inferred |
| 268 | 0x338050 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x79, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x79, 4) | inferred |
| 269 | 0x338050 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x79, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x79, 4) | inferred |
| 270 | 0x338050 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x79, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x79, 4) | inferred |
| 271 | 0x338050 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x79, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x79, 4) | inferred |
| 272 | 0x338050 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x79, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x79, 4) | inferred |
| 273 | 0x338050 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x79, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x79, 4) | inferred |
| 274 | 0x338050 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x79, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x79, 4) | inferred |
| 275 | 0x338050 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x79, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x79, 4) | inferred |
| 276 | 0x338050 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x79, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x79, 4) | inferred |
| 277 | 0x338050 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x79, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x79, 4) | inferred |
| 278 | 0x338050 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x79, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x79, 4) | inferred |
| 279 | 0x338050 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x79, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x79, 4) | inferred |
| 280 | 0x338050 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x79, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x79, 4) | inferred |
| 281 | 0x338050 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x79, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x79, 4) | inferred |
| 282 | 0x338050 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x79, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x79, 4) | inferred |
| 283 | 0x338050 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x79, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x79, 4) | inferred |
| 284 | 0x338050 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x79, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x79, 4) | inferred |
| 285 | 0x338050 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x79, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x79, 4) | inferred |
| 286 | 0x338050 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x79, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x79, 4) | inferred |
| 287 | 0x338050 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 288 | 0x338050 | (unique, 0x100000cc, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 289 | 0x338058 | (ram, 0x32ac70, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100000dc, 8) | inferred |
| 290 | 0x338058 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x82, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x82, 4) | inferred |
| 291 | 0x338058 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x82, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x82, 4) | inferred |
| 292 | 0x338058 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x82, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x82, 4) | inferred |
| 293 | 0x338058 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x82, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x82, 4) | inferred |
| 294 | 0x338058 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x82, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x82, 4) | inferred |
| 295 | 0x338058 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x82, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x82, 4) | inferred |
| 296 | 0x338058 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x82, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x82, 4) | inferred |
| 297 | 0x338058 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x82, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x82, 4) | inferred |
| 298 | 0x338058 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x82, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x82, 4) | inferred |
| 299 | 0x338058 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x82, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x82, 4) | inferred |
| 300 | 0x338058 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x82, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x82, 4) | inferred |
| 301 | 0x338058 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x82, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x82, 4) | inferred |
| 302 | 0x338058 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x82, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x82, 4) | inferred |
| 303 | 0x338058 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x82, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x82, 4) | inferred |
| 304 | 0x338058 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x82, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x82, 4) | inferred |
| 305 | 0x338058 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x82, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x82, 4) | inferred |
| 306 | 0x338058 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x82, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x82, 4) | inferred |
| 307 | 0x338058 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x82, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x82, 4) | inferred |
| 308 | 0x338058 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x82, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x82, 4) | inferred |
| 309 | 0x338058 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x82, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x82, 4) | inferred |
| 310 | 0x338058 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x82, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x82, 4) | inferred |
| 311 | 0x338058 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x82, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x82, 4) | inferred |
| 312 | 0x338058 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x82, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x82, 4) | inferred |
| 313 | 0x338058 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x82, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x82, 4) | inferred |
| 314 | 0x338058 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x82, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x82, 4) | inferred |
| 315 | 0x338058 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x82, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x82, 4) | inferred |
| 316 | 0x338058 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x82, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x82, 4) | inferred |
| 317 | 0x338058 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x82, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x82, 4) | inferred |
| 318 | 0x338058 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x82, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x82, 4) | inferred |
| 319 | 0x338058 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x82, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x82, 4) | inferred |
| 320 | 0x338058 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x82, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x82, 4) | inferred |
| 321 | 0x338058 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x82, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x82, 4) | inferred |
| 322 | 0x338058 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x82, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x82, 4) | inferred |
| 323 | 0x338058 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x82, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x82, 4) | inferred |
| 324 | 0x338058 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x82, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x82, 4) | inferred |
| 325 | 0x338058 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x82, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x82, 4) | inferred |
| 326 | 0x338058 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x82, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x82, 4) | inferred |
| 327 | 0x338058 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x82, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x82, 4) | inferred |
| 328 | 0x338058 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x82, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x82, 4) | inferred |
| 329 | 0x338058 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 330 | 0x338058 | (unique, 0x100000dc, 8) = ptradd((unique, 0x100000d4, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 331 | 0x338074 | (ram, 0x326810, 8)((unique, 0x1000006c, 8), (const, 0x0, 8), (unique, 0x1000007c, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000006c, 8), (const, 0x0, 8), (uniq... | inferred |
| 332 | 0x338074 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0x96, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0x96, 4) | inferred |
| 333 | 0x338074 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0x96, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0x96, 4) | inferred |
| 334 | 0x338074 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0x96, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0x96, 4) | inferred |
| 335 | 0x338074 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0x96, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0x96, 4) | inferred |
| 336 | 0x338074 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0x96, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0x96, 4) | inferred |
| 337 | 0x338074 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0x96, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0x96, 4) | inferred |
| 338 | 0x338074 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0x96, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0x96, 4) | inferred |
| 339 | 0x338074 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0x96, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0x96, 4) | inferred |
| 340 | 0x338074 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0x96, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0x96, 4) | inferred |
| 341 | 0x338074 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0x96, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0x96, 4) | inferred |
| 342 | 0x338074 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0x96, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0x96, 4) | inferred |
| 343 | 0x338074 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0x96, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0x96, 4) | inferred |
| 344 | 0x338074 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0x96, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0x96, 4) | inferred |
| 345 | 0x338074 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0x96, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0x96, 4) | inferred |
| 346 | 0x338074 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0x96, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0x96, 4) | inferred |
| 347 | 0x338074 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0x96, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0x96, 4) | inferred |
| 348 | 0x338074 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0x96, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0x96, 4) | inferred |
| 349 | 0x338074 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0x96, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0x96, 4) | inferred |
| 350 | 0x338074 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0x96, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0x96, 4) | inferred |
| 351 | 0x338074 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0x96, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0x96, 4) | inferred |
| 352 | 0x338074 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0x96, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0x96, 4) | inferred |
| 353 | 0x338074 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0x96, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0x96, 4) | inferred |
| 354 | 0x338074 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0x96, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0x96, 4) | inferred |
| 355 | 0x338074 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0x96, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0x96, 4) | inferred |
| 356 | 0x338074 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0x96, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0x96, 4) | inferred |
| 357 | 0x338074 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0x96, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0x96, 4) | inferred |
| 358 | 0x338074 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0x96, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0x96, 4) | inferred |
| 359 | 0x338074 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0x96, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0x96, 4) | inferred |
| 360 | 0x338074 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0x96, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0x96, 4) | inferred |
| 361 | 0x338074 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0x96, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0x96, 4) | inferred |
| 362 | 0x338074 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0x96, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0x96, 4) | inferred |
| 363 | 0x338074 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0x96, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0x96, 4) | inferred |
| 364 | 0x338074 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0x96, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0x96, 4) | inferred |
| 365 | 0x338074 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0x96, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0x96, 4) | inferred |
| 366 | 0x338074 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0x96, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0x96, 4) | inferred |
| 367 | 0x338074 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0x96, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0x96, 4) | inferred |
| 368 | 0x338074 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0x96, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0x96, 4) | inferred |
| 369 | 0x338074 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0x96, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0x96, 4) | inferred |
| 370 | 0x338074 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0x96, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0x96, 4) | inferred |
| 371 | 0x338074 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x337f7c, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x337f7c, 8) | inferred |
| 372 | 0x338074 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 373 | 0x338084 | (ram, 0x32ac70, 8)((unique, 0x100000e4, 8)) |  | (ram, 0x32ac70, 8), (unique, 0x100000e4, 8) | inferred |
| 374 | 0x338084 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0xa1, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0xa1, 4) | inferred |
| 375 | 0x338084 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0xa1, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0xa1, 4) | inferred |
| 376 | 0x338084 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0xa1, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0xa1, 4) | inferred |
| 377 | 0x338084 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0xa1, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0xa1, 4) | inferred |
| 378 | 0x338084 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0xa1, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0xa1, 4) | inferred |
| 379 | 0x338084 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0xa1, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0xa1, 4) | inferred |
| 380 | 0x338084 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0xa1, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0xa1, 4) | inferred |
| 381 | 0x338084 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0xa1, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0xa1, 4) | inferred |
| 382 | 0x338084 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0xa1, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0xa1, 4) | inferred |
| 383 | 0x338084 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0xa1, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0xa1, 4) | inferred |
| 384 | 0x338084 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0xa1, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0xa1, 4) | inferred |
| 385 | 0x338084 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0xa1, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0xa1, 4) | inferred |
| 386 | 0x338084 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0xa1, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0xa1, 4) | inferred |
| 387 | 0x338084 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0xa1, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0xa1, 4) | inferred |
| 388 | 0x338084 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0xa1, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0xa1, 4) | inferred |
| 389 | 0x338084 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0xa1, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0xa1, 4) | inferred |
| 390 | 0x338084 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0xa1, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0xa1, 4) | inferred |
| 391 | 0x338084 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0xa1, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0xa1, 4) | inferred |
| 392 | 0x338084 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0xa1, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0xa1, 4) | inferred |
| 393 | 0x338084 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0xa1, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0xa1, 4) | inferred |
| 394 | 0x338084 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0xa1, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0xa1, 4) | inferred |
| 395 | 0x338084 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0xa1, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0xa1, 4) | inferred |
| 396 | 0x338084 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0xa1, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0xa1, 4) | inferred |
| 397 | 0x338084 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0xa1, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0xa1, 4) | inferred |
| 398 | 0x338084 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0xa1, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0xa1, 4) | inferred |
| 399 | 0x338084 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0xa1, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0xa1, 4) | inferred |
| 400 | 0x338084 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0xa1, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0xa1, 4) | inferred |
| 401 | 0x338084 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0xa1, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0xa1, 4) | inferred |
| 402 | 0x338084 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0xa1, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0xa1, 4) | inferred |
| 403 | 0x338084 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0xa1, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0xa1, 4) | inferred |
| 404 | 0x338084 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0xa1, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0xa1, 4) | inferred |
| 405 | 0x338084 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0xa1, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0xa1, 4) | inferred |
| 406 | 0x338084 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0xa1, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0xa1, 4) | inferred |
| 407 | 0x338084 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0xa1, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0xa1, 4) | inferred |
| 408 | 0x338084 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0xa1, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0xa1, 4) | inferred |
| 409 | 0x338084 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0xa1, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0xa1, 4) | inferred |
| 410 | 0x338084 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0xa1, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0xa1, 4) | inferred |
| 411 | 0x338084 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0xa1, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0xa1, 4) | inferred |
| 412 | 0x338084 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0xa1, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0xa1, 4) | inferred |
| 413 | 0x338084 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 414 | 0x338098 | (ram, 0x326810, 8)((unique, 0x10000074, 8), (unique, 0x100000ec, 8), (unique, 0x10000084, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000074, 8), (unique, 0x100000ec, 8... | inferred |
| 415 | 0x338098 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0xa8, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0xa8, 4) | inferred |
| 416 | 0x338098 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0xa8, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0xa8, 4) | inferred |
| 417 | 0x338098 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0xa8, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0xa8, 4) | inferred |
| 418 | 0x338098 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0xa8, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0xa8, 4) | inferred |
| 419 | 0x338098 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0xa8, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0xa8, 4) | inferred |
| 420 | 0x338098 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0xa8, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0xa8, 4) | inferred |
| 421 | 0x338098 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0xa8, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0xa8, 4) | inferred |
| 422 | 0x338098 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0xa8, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0xa8, 4) | inferred |
| 423 | 0x338098 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0xa8, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0xa8, 4) | inferred |
| 424 | 0x338098 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0xa8, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0xa8, 4) | inferred |
| 425 | 0x338098 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0xa8, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0xa8, 4) | inferred |
| 426 | 0x338098 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0xa8, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0xa8, 4) | inferred |
| 427 | 0x338098 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0xa8, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0xa8, 4) | inferred |
| 428 | 0x338098 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0xa8, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0xa8, 4) | inferred |
| 429 | 0x338098 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0xa8, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0xa8, 4) | inferred |
| 430 | 0x338098 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0xa8, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0xa8, 4) | inferred |
| 431 | 0x338098 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0xa8, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0xa8, 4) | inferred |
| 432 | 0x338098 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0xa8, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0xa8, 4) | inferred |
| 433 | 0x338098 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0xa8, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0xa8, 4) | inferred |
| 434 | 0x338098 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0xa8, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0xa8, 4) | inferred |
| 435 | 0x338098 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0xa8, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0xa8, 4) | inferred |
| 436 | 0x338098 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0xa8, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0xa8, 4) | inferred |
| 437 | 0x338098 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0xa8, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0xa8, 4) | inferred |
| 438 | 0x338098 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0xa8, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0xa8, 4) | inferred |
| 439 | 0x338098 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0xa8, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0xa8, 4) | inferred |
| 440 | 0x338098 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0xa8, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0xa8, 4) | inferred |
| 441 | 0x338098 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0xa8, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0xa8, 4) | inferred |
| 442 | 0x338098 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0xa8, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0xa8, 4) | inferred |
| 443 | 0x338098 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0xa8, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0xa8, 4) | inferred |
| 444 | 0x338098 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0xa8, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0xa8, 4) | inferred |
| 445 | 0x338098 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0xa8, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0xa8, 4) | inferred |
| 446 | 0x338098 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0xa8, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0xa8, 4) | inferred |
| 447 | 0x338098 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0xa8, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0xa8, 4) | inferred |
| 448 | 0x338098 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0xa8, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0xa8, 4) | inferred |
| 449 | 0x338098 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0xa8, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0xa8, 4) | inferred |
| 450 | 0x338098 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0xa8, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0xa8, 4) | inferred |
| 451 | 0x338098 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0xa8, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0xa8, 4) | inferred |
| 452 | 0x338098 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0xa8, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0xa8, 4) | inferred |
| 453 | 0x338098 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0xa8, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0xa8, 4) | inferred |
| 454 | 0x338098 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x4a45d4, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x4a45d4, 8) | inferred |
| 455 | 0x338098 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 456 | 0x338098 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 457 | 0x3380a4 | (ram, 0x320b30, 8)((unique, 0x100000f4, 8)) |  | (ram, 0x320b30, 8), (unique, 0x100000f4, 8) | inferred |
| 458 | 0x3380a4 | (ram, 0xdb3310, 8) = indirect((ram, 0xdb3310, 8), (const, 0xb2, 4)) | (ram, 0xdb3310, 8) | (ram, 0xdb3310, 8), (const, 0xb2, 4) | inferred |
| 459 | 0x3380a4 | (ram, 0xdb3318, 4) = indirect((ram, 0xdb3318, 4), (const, 0xb2, 4)) | (ram, 0xdb3318, 4) | (ram, 0xdb3318, 4), (const, 0xb2, 4) | inferred |
| 460 | 0x3380a4 | (ram, 0xdb331c, 8) = indirect((ram, 0xdb331c, 8), (const, 0xb2, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb331c, 8), (const, 0xb2, 4) | inferred |
| 461 | 0x3380a4 | (ram, 0xdb3324, 4) = indirect((ram, 0xdb3324, 4), (const, 0xb2, 4)) | (ram, 0xdb3324, 4) | (ram, 0xdb3324, 4), (const, 0xb2, 4) | inferred |
| 462 | 0x3380a4 | (ram, 0xdb3328, 8) = indirect((ram, 0xdb3328, 8), (const, 0xb2, 4)) | (ram, 0xdb3328, 8) | (ram, 0xdb3328, 8), (const, 0xb2, 4) | inferred |
| 463 | 0x3380a4 | (ram, 0xdb3330, 4) = indirect((ram, 0xdb3330, 4), (const, 0xb2, 4)) | (ram, 0xdb3330, 4) | (ram, 0xdb3330, 4), (const, 0xb2, 4) | inferred |
| 464 | 0x3380a4 | (ram, 0xdb3334, 8) = indirect((ram, 0xdb3334, 8), (const, 0xb2, 4)) | (ram, 0xdb3334, 8) | (ram, 0xdb3334, 8), (const, 0xb2, 4) | inferred |
| 465 | 0x3380a4 | (ram, 0xdb333c, 4) = indirect((ram, 0xdb333c, 4), (const, 0xb2, 4)) | (ram, 0xdb333c, 4) | (ram, 0xdb333c, 4), (const, 0xb2, 4) | inferred |
| 466 | 0x3380a4 | (ram, 0xdb3340, 8) = indirect((ram, 0xdb3340, 8), (const, 0xb2, 4)) | (ram, 0xdb3340, 8) | (ram, 0xdb3340, 8), (const, 0xb2, 4) | inferred |
| 467 | 0x3380a4 | (ram, 0xdb3348, 4) = indirect((ram, 0xdb3348, 4), (const, 0xb2, 4)) | (ram, 0xdb3348, 4) | (ram, 0xdb3348, 4), (const, 0xb2, 4) | inferred |
| 468 | 0x3380a4 | (ram, 0xdb334c, 8) = indirect((ram, 0xdb334c, 8), (const, 0xb2, 4)) | (ram, 0xdb334c, 8) | (ram, 0xdb334c, 8), (const, 0xb2, 4) | inferred |
| 469 | 0x3380a4 | (ram, 0xdb3354, 4) = indirect((ram, 0xdb3354, 4), (const, 0xb2, 4)) | (ram, 0xdb3354, 4) | (ram, 0xdb3354, 4), (const, 0xb2, 4) | inferred |
| 470 | 0x3380a4 | (ram, 0xdb3358, 8) = indirect((ram, 0xdb3358, 8), (const, 0xb2, 4)) | (ram, 0xdb3358, 8) | (ram, 0xdb3358, 8), (const, 0xb2, 4) | inferred |
| 471 | 0x3380a4 | (ram, 0xdb3360, 4) = indirect((ram, 0xdb3360, 4), (const, 0xb2, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4), (const, 0xb2, 4) | inferred |
| 472 | 0x3380a4 | (ram, 0xdb3364, 8) = indirect((ram, 0xdb3364, 8), (const, 0xb2, 4)) | (ram, 0xdb3364, 8) | (ram, 0xdb3364, 8), (const, 0xb2, 4) | inferred |
| 473 | 0x3380a4 | (ram, 0xdb336c, 4) = indirect((ram, 0xdb336c, 4), (const, 0xb2, 4)) | (ram, 0xdb336c, 4) | (ram, 0xdb336c, 4), (const, 0xb2, 4) | inferred |
| 474 | 0x3380a4 | (ram, 0xdb3370, 8) = indirect((ram, 0xdb3370, 8), (const, 0xb2, 4)) | (ram, 0xdb3370, 8) | (ram, 0xdb3370, 8), (const, 0xb2, 4) | inferred |
| 475 | 0x3380a4 | (ram, 0xdb3378, 4) = indirect((ram, 0xdb3378, 4), (const, 0xb2, 4)) | (ram, 0xdb3378, 4) | (ram, 0xdb3378, 4), (const, 0xb2, 4) | inferred |
| 476 | 0x3380a4 | (ram, 0xdb337c, 4) = indirect((ram, 0xdb337c, 4), (const, 0xb2, 4)) | (ram, 0xdb337c, 4) | (ram, 0xdb337c, 4), (const, 0xb2, 4) | inferred |
| 477 | 0x3380a4 | (ram, 0xdb3380, 4) = indirect((ram, 0xdb3380, 4), (const, 0xb2, 4)) | (ram, 0xdb3380, 4) | (ram, 0xdb3380, 4), (const, 0xb2, 4) | inferred |
| 478 | 0x3380a4 | (ram, 0xdb3384, 4) = indirect((ram, 0xdb3384, 4), (const, 0xb2, 4)) | (ram, 0xdb3384, 4) | (ram, 0xdb3384, 4), (const, 0xb2, 4) | inferred |
| 479 | 0x3380a4 | (ram, 0xdb3388, 4) = indirect((ram, 0xdb3388, 4), (const, 0xb2, 4)) | (ram, 0xdb3388, 4) | (ram, 0xdb3388, 4), (const, 0xb2, 4) | inferred |
| 480 | 0x3380a4 | (ram, 0xdb338c, 4) = indirect((ram, 0xdb338c, 4), (const, 0xb2, 4)) | (ram, 0xdb338c, 4) | (ram, 0xdb338c, 4), (const, 0xb2, 4) | inferred |
| 481 | 0x3380a4 | (ram, 0xdb3390, 4) = indirect((ram, 0xdb3390, 4), (const, 0xb2, 4)) | (ram, 0xdb3390, 4) | (ram, 0xdb3390, 4), (const, 0xb2, 4) | inferred |
| 482 | 0x3380a4 | (ram, 0xdb3394, 8) = indirect((ram, 0xdb3394, 8), (const, 0xb2, 4)) | (ram, 0xdb3394, 8) | (ram, 0xdb3394, 8), (const, 0xb2, 4) | inferred |
| 483 | 0x3380a4 | (ram, 0xdb339c, 4) = indirect((ram, 0xdb339c, 4), (const, 0xb2, 4)) | (ram, 0xdb339c, 4) | (ram, 0xdb339c, 4), (const, 0xb2, 4) | inferred |
| 484 | 0x3380a4 | (ram, 0xdb33a0, 4) = indirect((ram, 0xdb33a0, 4), (const, 0xb2, 4)) | (ram, 0xdb33a0, 4) | (ram, 0xdb33a0, 4), (const, 0xb2, 4) | inferred |
| 485 | 0x3380a4 | (ram, 0xdb33a4, 4) = indirect((ram, 0xdb33a4, 4), (const, 0xb2, 4)) | (ram, 0xdb33a4, 4) | (ram, 0xdb33a4, 4), (const, 0xb2, 4) | inferred |
| 486 | 0x3380a4 | (ram, 0xdb33a8, 4) = indirect((ram, 0xdb33a8, 4), (const, 0xb2, 4)) | (ram, 0xdb33a8, 4) | (ram, 0xdb33a8, 4), (const, 0xb2, 4) | inferred |
| 487 | 0x3380a4 | (ram, 0xdb33ac, 4) = indirect((ram, 0xdb33ac, 4), (const, 0xb2, 4)) | (ram, 0xdb33ac, 4) | (ram, 0xdb33ac, 4), (const, 0xb2, 4) | inferred |
| 488 | 0x3380a4 | (ram, 0xdb33b0, 4) = indirect((ram, 0xdb33b0, 4), (const, 0xb2, 4)) | (ram, 0xdb33b0, 4) | (ram, 0xdb33b0, 4), (const, 0xb2, 4) | inferred |
| 489 | 0x3380a4 | (ram, 0xdb33b4, 4) = indirect((ram, 0xdb33b4, 4), (const, 0xb2, 4)) | (ram, 0xdb33b4, 4) | (ram, 0xdb33b4, 4), (const, 0xb2, 4) | inferred |
| 490 | 0x3380a4 | (ram, 0xdb33b8, 4) = indirect((ram, 0xdb33b8, 4), (const, 0xb2, 4)) | (ram, 0xdb33b8, 4) | (ram, 0xdb33b8, 4), (const, 0xb2, 4) | inferred |
| 491 | 0x3380a4 | (ram, 0xdb33bc, 4) = indirect((ram, 0xdb33bc, 4), (const, 0xb2, 4)) | (ram, 0xdb33bc, 4) | (ram, 0xdb33bc, 4), (const, 0xb2, 4) | inferred |
| 492 | 0x3380a4 | (ram, 0xdb33c0, 4) = indirect((ram, 0xdb33c0, 4), (const, 0xb2, 4)) | (ram, 0xdb33c0, 4) | (ram, 0xdb33c0, 4), (const, 0xb2, 4) | inferred |
| 493 | 0x3380a4 | (ram, 0xdb33c4, 8) = indirect((ram, 0xdb33c4, 8), (const, 0xb2, 4)) | (ram, 0xdb33c4, 8) | (ram, 0xdb33c4, 8), (const, 0xb2, 4) | inferred |
| 494 | 0x3380a4 | (ram, 0xdb33cc, 4) = indirect((ram, 0xdb33cc, 4), (const, 0xb2, 4)) | (ram, 0xdb33cc, 4) | (ram, 0xdb33cc, 4), (const, 0xb2, 4) | inferred |
| 495 | 0x3380a4 | (ram, 0xdb33d0, 8) = indirect((ram, 0xdb33d0, 8), (const, 0xb2, 4)) | (ram, 0xdb33d0, 8) | (ram, 0xdb33d0, 8), (const, 0xb2, 4) | inferred |
| 496 | 0x3380a4 | (ram, 0xdb33d8, 4) = indirect((ram, 0xdb33d8, 4), (const, 0xb2, 4)) | (ram, 0xdb33d8, 4) | (ram, 0xdb33d8, 4), (const, 0xb2, 4) | inferred |
| 497 | 0x3380a4 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3288, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xdb3288, 8) | inferred |
| 498 | 0x3380d4 | (ram, 0xdb3318, 4) = copy((const, 0xbfa28f5c, 4)) | (ram, 0xdb3318, 4) | (const, 0xbfa28f5c, 4) | inferred |
| 499 | 0x3380dc | (ram, 0xdb331c, 8) = piece((ram, 0xdb3320, 4), (ram, 0xdb331c, 4)) | (ram, 0xdb331c, 8) | (ram, 0xdb3320, 4), (ram, 0xdb331c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337fb8\n0x33827c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337fb8 | 0x33827c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337fb8\n0x33827f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337fb8 | 0x33827f | 178 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x320b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Vehicle_cpp["_GLOBAL__sub_I_Vehicle.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CRGBA_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CColModel_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| __cxa_atexit_callee
    CColModel_callee["CColModel"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CColModel_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| __cxa_atexit_callee
    CCollisionData_callee["CCollisionData"]
    _GLOBAL__sub_I_Vehicle_cpp -->|"call"| CCollisionData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337fdc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337ff8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x338014` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x338030` | No | Yes | CRGBA |
| `CColModel` | `CColModel` | `0x32ac70` | `0x338040` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x338048` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x338050` | No | Yes | CColModel |
| `CColModel` | `CColModel` | `0x32ac70` | `0x338058` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x338074` | No | Yes | __cxa_atexit |
| `CColModel` | `CColModel` | `0x32ac70` | `0x338084` | No | Yes | CColModel |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x338098` | No | Yes | __cxa_atexit |
| `CCollisionData` | `CCollisionData` | `0x320b30` | `0x3380a4` | No | Yes | CCollisionData |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d28` | — | — | DATA | No | Yes |
| `0x866bf8` | — | — | INDIRECTION | No | Yes |
| `0x907d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_Vehicle.cpp | — | WRITE | Yes | Yes |

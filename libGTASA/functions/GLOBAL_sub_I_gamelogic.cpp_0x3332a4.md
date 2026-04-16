# Function: `_GLOBAL__sub_I_gamelogic.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3332a4` |
| **Signature** | `void _GLOBAL__sub_I_gamelogic.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3332a4` .. `0x3333eb` |

## Function Metadata

**Comment:**

DWARF DIE: 55fcd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3332a4
 * Signature: void _GLOBAL__sub_I_gamelogic.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 55fcd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_gamelogic_cpp(void)

{
  CGameLogic::SavedWeaponSlots[0].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[0].m_bDontPlaceInHand = false;
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void CWeapon(CWeapon * this)
                       Begin: inline void SetFirstPersonWeaponMode(CWeapon * this, bool OnOrOff) */
  CGameLogic::SavedWeaponSlots[0].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[1].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[1].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[1].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[2].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[2].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[2].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[3].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[3].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[3].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[4].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[4].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[4].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[5].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[5].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[5].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[6].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[6].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[6].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[7].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[7].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[7].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[8].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[8].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[8].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[9].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[9].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[9].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[10].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[10].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[10].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[0xb].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[0xb].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[0xb].m_pWeaponFxSys = (FxSystem_c *)0x0;
  CGameLogic::SavedWeaponSlots[0xc].m_bFirstPersonWeaponModeSelected = false;
  CGameLogic::SavedWeaponSlots[0xc].m_bDontPlaceInHand = false;
  CGameLogic::SavedWeaponSlots[0xc].m_pWeaponFxSys = (FxSystem_c *)0x0;
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  AreaSanFran[0].super_RwV3d.z = 0.0;
  AreaSanFran[1].super_RwV3d.x = -30.0;
                    /* Begin: inline void __cxx_global_var_init.9(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.10(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  AreaSanFran[0].super_RwV3d.x = 28.0;
  AreaSanFran[0].super_RwV3d.y = -3000.0;
  AreaSanFran[2].super_RwV3d.x = -148.0;
  AreaSanFran[2].super_RwV3d.y = -911.0;
  AreaSanFran[1].super_RwV3d.y = -1280.0;
  AreaSanFran[1].super_RwV3d.z = 0.0;
  AreaSanFran[3].super_RwV3d.y = -372.0;
  AreaSanFran[3].super_RwV3d.z = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  AreaSanFran[2].super_RwV3d.z = 0.0;
  AreaSanFran[3].super_RwV3d.x = -487.0;
  AreaSanFran[4].super_RwV3d.z = 0.0;
  AreaSanFran[5].super_RwV3d.x = -1145.0;
  AreaSanFran[4].super_RwV3d.x = -1028.0;
  AreaSanFran[4].super_RwV3d.y = -424.0;
  AreaLasVegas[3].super_RwV3d.y = 490.0;
  AreaLasVegas[3].super_RwV3d.z = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  AreaLasVegas[2].super_RwV3d.z = 0.0;
  AreaLasVegas[3].super_RwV3d.x = -128.0;
  AreaLasVegas[4].super_RwV3d.z = 0.0;
  AreaLasVegas[5].super_RwV3d.x = -1477.0;
  AreaLasVegas[4].super_RwV3d.x = -845.0;
  AreaLasVegas[4].super_RwV3d.y = 707.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  AreaSanFran[8].super_RwV3d.x = -3000.0;
  AreaSanFran[8].super_RwV3d.y = -3000.0;
  AreaSanFran[8].super_RwV3d.z = 0.0;
  AreaSanFran[6].super_RwV3d.x = -1461.0;
  AreaSanFran[6].super_RwV3d.y = 1488.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  AreaSanFran[5].super_RwV3d.y = 479.0;
  AreaSanFran[5].super_RwV3d.z = 0.0;
  AreaSanFran[7].super_RwV3d.y = 1668.0;
  AreaSanFran[7].super_RwV3d.z = 0.0;
  AreaSanFran[6].super_RwV3d.z = 0.0;
  AreaSanFran[7].super_RwV3d.x = -3000.0;
  AreaLasVegas[0].super_RwV3d.z = 0.0;
  AreaLasVegas[1].super_RwV3d.x = 1759.0;
  AreaLasVegas[0].super_RwV3d.x = 3000.0;
  AreaLasVegas[0].super_RwV3d.y = 535.0;
  AreaLasVegas[2].super_RwV3d.x = 989.0;
  AreaLasVegas[2].super_RwV3d.y = 693.0;
  AreaLasVegas[1].super_RwV3d.y = 576.0;
  AreaLasVegas[1].super_RwV3d.z = 0.0;
  AreaLasVegas[6].super_RwV3d.x = -2154.0;
  AreaLasVegas[6].super_RwV3d.y = 2497.0;
  AreaLasVegas[5].super_RwV3d.y = 1677.0;
  AreaLasVegas[5].super_RwV3d.z = 0.0;
  AreaLasVegas[7].super_RwV3d.y = 2180.0;
  AreaLasVegas[7].super_RwV3d.z = 0.0;
  AreaLasVegas[6].super_RwV3d.z = 0.0;
  AreaLasVegas[7].super_RwV3d.x = -2971.0;
  AreaLasVegas[8].super_RwV3d.z = 0.0;
  AreaLasVegas[9].super_RwV3d.x = 3000.0;
  AreaLasVegas[8].super_RwV3d.x = -3000.0;
  AreaLasVegas[8].super_RwV3d.y = 3000.0;
  AreaLasVegas[9].super_RwV3d.y = 3000.0;
  AreaLasVegas[9].super_RwV3d.z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3332c8` | **PIECE** | `(ram, 0xa8228c, 2)` | `(ram, 0xa8228d, 1), (ram, 0xa8228c, 1)` | Concatenate two values into a larger one |
| 1 | `0x3332c8` | **COPY** | `(ram, 0xa8228c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x3332c8` | **COPY** | `(ram, 0xa8228d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x3332cc` | **COPY** | `(ram, 0xa82290, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3332d0` | **PIECE** | `(ram, 0xa822ac, 2)` | `(ram, 0xa822ad, 1), (ram, 0xa822ac, 1)` | Concatenate two values into a larger one |
| 5 | `0x3332d0` | **COPY** | `(ram, 0xa822ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x3332d0` | **COPY** | `(ram, 0xa822ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x3332d4` | **COPY** | `(ram, 0xa822b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3332d8` | **PIECE** | `(ram, 0xa822cc, 2)` | `(ram, 0xa822cd, 1), (ram, 0xa822cc, 1)` | Concatenate two values into a larger one |
| 9 | `0x3332d8` | **COPY** | `(ram, 0xa822cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x3332d8` | **COPY** | `(ram, 0xa822cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x3332dc` | **COPY** | `(ram, 0xa822d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3332e0` | **PIECE** | `(ram, 0xa822ec, 2)` | `(ram, 0xa822ed, 1), (ram, 0xa822ec, 1)` | Concatenate two values into a larger one |
| 13 | `0x3332e0` | **COPY** | `(ram, 0xa822ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x3332e0` | **COPY** | `(ram, 0xa822ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x3332e4` | **COPY** | `(ram, 0xa822f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3332e8` | **PIECE** | `(ram, 0xa8230c, 2)` | `(ram, 0xa8230d, 1), (ram, 0xa8230c, 1)` | Concatenate two values into a larger one |
| 17 | `0x3332e8` | **COPY** | `(ram, 0xa8230c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x3332e8` | **COPY** | `(ram, 0xa8230d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x3332ec` | **COPY** | `(ram, 0xa82310, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3332f0` | **PIECE** | `(ram, 0xa8232c, 2)` | `(ram, 0xa8232d, 1), (ram, 0xa8232c, 1)` | Concatenate two values into a larger one |
| 21 | `0x3332f0` | **COPY** | `(ram, 0xa8232c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x3332f0` | **COPY** | `(ram, 0xa8232d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x3332f4` | **COPY** | `(ram, 0xa82330, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x3332f8` | **PIECE** | `(ram, 0xa8234c, 2)` | `(ram, 0xa8234d, 1), (ram, 0xa8234c, 1)` | Concatenate two values into a larger one |
| 25 | `0x3332f8` | **COPY** | `(ram, 0xa8234c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x3332f8` | **COPY** | `(ram, 0xa8234d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x3332fc` | **COPY** | `(ram, 0xa82350, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x333300` | **PIECE** | `(ram, 0xa8236c, 2)` | `(ram, 0xa8236d, 1), (ram, 0xa8236c, 1)` | Concatenate two values into a larger one |
| 29 | `0x333300` | **COPY** | `(ram, 0xa8236c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x333300` | **COPY** | `(ram, 0xa8236d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x333304` | **COPY** | `(ram, 0xa82370, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x333308` | **PIECE** | `(ram, 0xa8238c, 2)` | `(ram, 0xa8238d, 1), (ram, 0xa8238c, 1)` | Concatenate two values into a larger one |
| 33 | `0x333308` | **COPY** | `(ram, 0xa8238c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x333308` | **COPY** | `(ram, 0xa8238d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x33330c` | **COPY** | `(ram, 0xa82390, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x333310` | **PIECE** | `(ram, 0xa823ac, 2)` | `(ram, 0xa823ad, 1), (ram, 0xa823ac, 1)` | Concatenate two values into a larger one |
| 37 | `0x333310` | **COPY** | `(ram, 0xa823ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x333310` | **COPY** | `(ram, 0xa823ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x333314` | **COPY** | `(ram, 0xa823b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x333318` | **PIECE** | `(ram, 0xa823cc, 2)` | `(ram, 0xa823cd, 1), (ram, 0xa823cc, 1)` | Concatenate two values into a larger one |
| 41 | `0x333318` | **COPY** | `(ram, 0xa823cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x333318` | **COPY** | `(ram, 0xa823cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x33331c` | **COPY** | `(ram, 0xa823d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x333320` | **PIECE** | `(ram, 0xa823ec, 2)` | `(ram, 0xa823ed, 1), (ram, 0xa823ec, 1)` | Concatenate two values into a larger one |
| 45 | `0x333320` | **COPY** | `(ram, 0xa823ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x333320` | **COPY** | `(ram, 0xa823ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x333324` | **COPY** | `(ram, 0xa823f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x333328` | **PIECE** | `(ram, 0xa8240c, 2)` | `(ram, 0xa8240d, 1), (ram, 0xa8240c, 1)` | Concatenate two values into a larger one |
| 49 | `0x333328` | **COPY** | `(ram, 0xa8240c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x333328` | **COPY** | `(ram, 0xa8240d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x33332c` | **COPY** | `(ram, 0xa82410, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x333330` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000d9, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 53 | `0x333330` | **INDIRECT** | `(ram, 0xa82420, 8)` | `(ram, 0xa82420, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x333330` | **INDIRECT** | `(ram, 0xa82428, 8)` | `(ram, 0xa82428, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x333330` | **INDIRECT** | `(ram, 0xa82430, 8)` | `(ram, 0xa82430, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x333330` | **INDIRECT** | `(ram, 0xa82438, 8)` | `(ram, 0xa82438, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x333330` | **INDIRECT** | `(ram, 0xa82440, 8)` | `(ram, 0xa82440, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x333330` | **INDIRECT** | `(ram, 0xa82448, 8)` | `(ram, 0xa82448, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x333330` | **INDIRECT** | `(ram, 0xa82450, 8)` | `(ram, 0xa82450, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x333330` | **INDIRECT** | `(ram, 0xa82458, 8)` | `(ram, 0xa82458, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x333330` | **INDIRECT** | `(ram, 0xa82460, 8)` | `(ram, 0xa82460, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x333330` | **INDIRECT** | `(ram, 0xa82468, 8)` | `(ram, 0xa82468, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x333330` | **INDIRECT** | `(ram, 0xa82470, 8)` | `(ram, 0xa82470, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x333330` | **INDIRECT** | `(ram, 0xa82478, 8)` | `(ram, 0xa82478, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x333330` | **INDIRECT** | `(ram, 0xa82480, 4)` | `(ram, 0xa82480, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x333330` | **INDIRECT** | `(ram, 0xa82484, 8)` | `(ram, 0xa82484, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x333330` | **INDIRECT** | `(ram, 0xa82490, 8)` | `(ram, 0xa82490, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x333330` | **INDIRECT** | `(ram, 0xa82498, 8)` | `(ram, 0xa82498, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x333330` | **INDIRECT** | `(ram, 0xa824a0, 8)` | `(ram, 0xa824a0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x333330` | **INDIRECT** | `(ram, 0xa824a8, 8)` | `(ram, 0xa824a8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x333330` | **INDIRECT** | `(ram, 0xa824b0, 8)` | `(ram, 0xa824b0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x333330` | **INDIRECT** | `(ram, 0xa824b8, 8)` | `(ram, 0xa824b8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x333330` | **INDIRECT** | `(ram, 0xa824c0, 8)` | `(ram, 0xa824c0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x333330` | **INDIRECT** | `(ram, 0xa824c8, 8)` | `(ram, 0xa824c8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x333330` | **INDIRECT** | `(ram, 0xa824d0, 8)` | `(ram, 0xa824d0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x333330` | **INDIRECT** | `(ram, 0xa824d8, 8)` | `(ram, 0xa824d8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x333330` | **INDIRECT** | `(ram, 0xa824e0, 8)` | `(ram, 0xa824e0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x333330` | **INDIRECT** | `(ram, 0xa824e8, 8)` | `(ram, 0xa824e8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x333330` | **INDIRECT** | `(ram, 0xa824f0, 8)` | `(ram, 0xa824f0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x333330` | **INDIRECT** | `(ram, 0xa824f8, 8)` | `(ram, 0xa824f8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x333330` | **INDIRECT** | `(ram, 0xa82500, 8)` | `(ram, 0xa82500, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x333330` | **INDIRECT** | `(ram, 0xa8228c, 2)` | `(ram, 0xa8228c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x333330` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x333330` | **INDIRECT** | `(ram, 0xa822ac, 2)` | `(ram, 0xa822ac, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x333330` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x333330` | **INDIRECT** | `(ram, 0xa822cc, 2)` | `(ram, 0xa822cc, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x333330` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x333330` | **INDIRECT** | `(ram, 0xa822ec, 2)` | `(ram, 0xa822ec, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x333330` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x333330` | **INDIRECT** | `(ram, 0xa8230c, 2)` | `(ram, 0xa8230c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x333330` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x333330` | **INDIRECT** | `(ram, 0xa8232c, 2)` | `(ram, 0xa8232c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x333330` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x333330` | **INDIRECT** | `(ram, 0xa8234c, 2)` | `(ram, 0xa8234c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x333330` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x333330` | **INDIRECT** | `(ram, 0xa8236c, 2)` | `(ram, 0xa8236c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x333330` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x333330` | **INDIRECT** | `(ram, 0xa8238c, 2)` | `(ram, 0xa8238c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x333330` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x333330` | **INDIRECT** | `(ram, 0xa823ac, 2)` | `(ram, 0xa823ac, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x333330` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x333330` | **INDIRECT** | `(ram, 0xa823cc, 2)` | `(ram, 0xa823cc, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x333330` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x333330` | **INDIRECT** | `(ram, 0xa823ec, 2)` | `(ram, 0xa823ec, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x333330` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x333330` | **INDIRECT** | `(ram, 0xa8240c, 2)` | `(ram, 0xa8240c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x333330` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x333330` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x3332a0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x333330` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x333378` | **PIECE** | `(ram, 0xa82428, 8)` | `(ram, 0xa8242c, 4), (ram, 0xa82428, 4)` | Concatenate two values into a larger one |
| 111 | `0x333378` | **COPY** | `(ram, 0xa82428, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x333378` | **COPY** | `(ram, 0xa8242c, 4)` | `(const, 0xc1f00000, 4)` | Direct copy/assignment of a value |
| 113 | `0x333378` | **PIECE** | `(ram, 0xa82420, 8)` | `(ram, 0xa82424, 4), (ram, 0xa82420, 4)` | Concatenate two values into a larger one |
| 114 | `0x333378` | **COPY** | `(ram, 0xa82420, 4)` | `(const, 0x41e00000, 4)` | Direct copy/assignment of a value |
| 115 | `0x333378` | **COPY** | `(ram, 0xa82424, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 116 | `0x333378` | **PIECE** | `(ram, 0xa82438, 8)` | `(ram, 0xa8243c, 4), (ram, 0xa82438, 4)` | Concatenate two values into a larger one |
| 117 | `0x333378` | **COPY** | `(ram, 0xa82438, 4)` | `(const, 0xc3140000, 4)` | Direct copy/assignment of a value |
| 118 | `0x333378` | **COPY** | `(ram, 0xa8243c, 4)` | `(const, 0xc463c000, 4)` | Direct copy/assignment of a value |
| 119 | `0x333378` | **PIECE** | `(ram, 0xa82430, 8)` | `(ram, 0xa82434, 4), (ram, 0xa82430, 4)` | Concatenate two values into a larger one |
| 120 | `0x333378` | **COPY** | `(ram, 0xa82430, 4)` | `(const, 0xc4a00000, 4)` | Direct copy/assignment of a value |
| 121 | `0x333378` | **COPY** | `(ram, 0xa82434, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x333398` | **PIECE** | `(ram, 0xa82448, 8)` | `(ram, 0xa8244c, 4), (ram, 0xa82448, 4)` | Concatenate two values into a larger one |
| 123 | `0x333398` | **COPY** | `(ram, 0xa82448, 4)` | `(const, 0xc3ba0000, 4)` | Direct copy/assignment of a value |
| 124 | `0x333398` | **COPY** | `(ram, 0xa8244c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x333398` | **PIECE** | `(ram, 0xa82440, 8)` | `(ram, 0xa82444, 4), (ram, 0xa82440, 4)` | Concatenate two values into a larger one |
| 126 | `0x333398` | **COPY** | `(ram, 0xa82440, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x333398` | **COPY** | `(ram, 0xa82444, 4)` | `(const, 0xc3f38000, 4)` | Direct copy/assignment of a value |
| 128 | `0x333398` | **PIECE** | `(ram, 0xa82458, 8)` | `(ram, 0xa8245c, 4), (ram, 0xa82458, 4)` | Concatenate two values into a larger one |
| 129 | `0x333398` | **COPY** | `(ram, 0xa82458, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x333398` | **COPY** | `(ram, 0xa8245c, 4)` | `(const, 0xc48f2000, 4)` | Direct copy/assignment of a value |
| 131 | `0x333398` | **PIECE** | `(ram, 0xa82450, 8)` | `(ram, 0xa82454, 4), (ram, 0xa82450, 4)` | Concatenate two values into a larger one |
| 132 | `0x333398` | **COPY** | `(ram, 0xa82450, 4)` | `(const, 0xc4808000, 4)` | Direct copy/assignment of a value |
| 133 | `0x333398` | **COPY** | `(ram, 0xa82454, 4)` | `(const, 0xc3d40000, 4)` | Direct copy/assignment of a value |
| 134 | `0x3333b0` | **PIECE** | `(ram, 0xa824b8, 8)` | `(ram, 0xa824bc, 4), (ram, 0xa824b8, 4)` | Concatenate two values into a larger one |
| 135 | `0x3333b0` | **COPY** | `(ram, 0xa824b8, 4)` | `(const, 0x43f50000, 4)` | Direct copy/assignment of a value |
| 136 | `0x3333b0` | **COPY** | `(ram, 0xa824bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x3333b0` | **PIECE** | `(ram, 0xa824b0, 8)` | `(ram, 0xa824b4, 4), (ram, 0xa824b0, 4)` | Concatenate two values into a larger one |
| 138 | `0x3333b0` | **COPY** | `(ram, 0xa824b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x3333b0` | **COPY** | `(ram, 0xa824b4, 4)` | `(const, 0xc3000000, 4)` | Direct copy/assignment of a value |
| 140 | `0x3333b0` | **PIECE** | `(ram, 0xa824c8, 8)` | `(ram, 0xa824cc, 4), (ram, 0xa824c8, 4)` | Concatenate two values into a larger one |
| 141 | `0x3333b0` | **COPY** | `(ram, 0xa824c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x3333b0` | **COPY** | `(ram, 0xa824cc, 4)` | `(const, 0xc4b8a000, 4)` | Direct copy/assignment of a value |
| 143 | `0x3333b0` | **PIECE** | `(ram, 0xa824c0, 8)` | `(ram, 0xa824c4, 4), (ram, 0xa824c0, 4)` | Concatenate two values into a larger one |
| 144 | `0x3333b0` | **COPY** | `(ram, 0xa824c0, 4)` | `(const, 0xc4534000, 4)` | Direct copy/assignment of a value |
| 145 | `0x3333b0` | **COPY** | `(ram, 0xa824c4, 4)` | `(const, 0x4430c000, 4)` | Direct copy/assignment of a value |
| 146 | `0x3333c0` | **COPY** | `(ram, 0xa82480, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 147 | `0x3333c4` | **PIECE** | `(ram, 0xa82484, 8)` | `(ram, 0xa82488, 4), (ram, 0xa82484, 4)` | Concatenate two values into a larger one |
| 148 | `0x3333c4` | **COPY** | `(ram, 0xa82484, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 149 | `0x3333c4` | **COPY** | `(ram, 0xa82488, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x3333d0` | **PIECE** | `(ram, 0xa82468, 8)` | `(ram, 0xa8246c, 4), (ram, 0xa82468, 4)` | Concatenate two values into a larger one |
| 151 | `0x3333d0` | **COPY** | `(ram, 0xa82468, 4)` | `(const, 0xc4b6a000, 4)` | Direct copy/assignment of a value |
| 152 | `0x3333d0` | **COPY** | `(ram, 0xa8246c, 4)` | `(const, 0x44ba0000, 4)` | Direct copy/assignment of a value |
| 153 | `0x3333d0` | **PIECE** | `(ram, 0xa82460, 8)` | `(ram, 0xa82464, 4), (ram, 0xa82460, 4)` | Concatenate two values into a larger one |
| 154 | `0x3333d0` | **COPY** | `(ram, 0xa82460, 4)` | `(const, 0x43ef8000, 4)` | Direct copy/assignment of a value |
| 155 | `0x3333d0` | **COPY** | `(ram, 0xa82464, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x3333d0` | **PIECE** | `(ram, 0xa82478, 8)` | `(ram, 0xa8247c, 4), (ram, 0xa82478, 4)` | Concatenate two values into a larger one |
| 157 | `0x3333d0` | **COPY** | `(ram, 0xa82478, 4)` | `(const, 0x44d08000, 4)` | Direct copy/assignment of a value |
| 158 | `0x3333d0` | **COPY** | `(ram, 0xa8247c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x3333d0` | **PIECE** | `(ram, 0xa82470, 8)` | `(ram, 0xa82474, 4), (ram, 0xa82470, 4)` | Concatenate two values into a larger one |
| 160 | `0x3333d0` | **COPY** | `(ram, 0xa82470, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x3333d0` | **COPY** | `(ram, 0xa82474, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 162 | `0x3333d4` | **PIECE** | `(ram, 0xa82498, 8)` | `(ram, 0xa8249c, 4), (ram, 0xa82498, 4)` | Concatenate two values into a larger one |
| 163 | `0x3333d4` | **COPY** | `(ram, 0xa82498, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x3333d4` | **COPY** | `(ram, 0xa8249c, 4)` | `(const, 0x44dbe000, 4)` | Direct copy/assignment of a value |
| 165 | `0x3333d4` | **PIECE** | `(ram, 0xa82490, 8)` | `(ram, 0xa82494, 4), (ram, 0xa82490, 4)` | Concatenate two values into a larger one |
| 166 | `0x3333d4` | **COPY** | `(ram, 0xa82490, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 167 | `0x3333d4` | **COPY** | `(ram, 0xa82494, 4)` | `(const, 0x4405c000, 4)` | Direct copy/assignment of a value |
| 168 | `0x3333d4` | **PIECE** | `(ram, 0xa824a8, 8)` | `(ram, 0xa824ac, 4), (ram, 0xa824a8, 4)` | Concatenate two values into a larger one |
| 169 | `0x3333d4` | **COPY** | `(ram, 0xa824a8, 4)` | `(const, 0x44774000, 4)` | Direct copy/assignment of a value |
| 170 | `0x3333d4` | **COPY** | `(ram, 0xa824ac, 4)` | `(const, 0x442d4000, 4)` | Direct copy/assignment of a value |
| 171 | `0x3333d4` | **PIECE** | `(ram, 0xa824a0, 8)` | `(ram, 0xa824a4, 4), (ram, 0xa824a0, 4)` | Concatenate two values into a larger one |
| 172 | `0x3333d4` | **COPY** | `(ram, 0xa824a0, 4)` | `(const, 0x44100000, 4)` | Direct copy/assignment of a value |
| 173 | `0x3333d4` | **COPY** | `(ram, 0xa824a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x3333d8` | **PIECE** | `(ram, 0xa824d8, 8)` | `(ram, 0xa824dc, 4), (ram, 0xa824d8, 4)` | Concatenate two values into a larger one |
| 175 | `0x3333d8` | **COPY** | `(ram, 0xa824d8, 4)` | `(const, 0xc506a000, 4)` | Direct copy/assignment of a value |
| 176 | `0x3333d8` | **COPY** | `(ram, 0xa824dc, 4)` | `(const, 0x451c1000, 4)` | Direct copy/assignment of a value |
| 177 | `0x3333d8` | **PIECE** | `(ram, 0xa824d0, 8)` | `(ram, 0xa824d4, 4), (ram, 0xa824d0, 4)` | Concatenate two values into a larger one |
| 178 | `0x3333d8` | **COPY** | `(ram, 0xa824d0, 4)` | `(const, 0x44d1a000, 4)` | Direct copy/assignment of a value |
| 179 | `0x3333d8` | **COPY** | `(ram, 0xa824d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x3333d8` | **PIECE** | `(ram, 0xa824e8, 8)` | `(ram, 0xa824ec, 4), (ram, 0xa824e8, 4)` | Concatenate two values into a larger one |
| 181 | `0x3333d8` | **COPY** | `(ram, 0xa824e8, 4)` | `(const, 0x45084000, 4)` | Direct copy/assignment of a value |
| 182 | `0x3333d8` | **COPY** | `(ram, 0xa824ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x3333d8` | **PIECE** | `(ram, 0xa824e0, 8)` | `(ram, 0xa824e4, 4), (ram, 0xa824e0, 4)` | Concatenate two values into a larger one |
| 184 | `0x3333d8` | **COPY** | `(ram, 0xa824e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x3333d8` | **COPY** | `(ram, 0xa824e4, 4)` | `(const, 0xc539b000, 4)` | Direct copy/assignment of a value |
| 186 | `0x3333dc` | **PIECE** | `(ram, 0xa824f8, 8)` | `(ram, 0xa824fc, 4), (ram, 0xa824f8, 4)` | Concatenate two values into a larger one |
| 187 | `0x3333dc` | **COPY** | `(ram, 0xa824f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x3333dc` | **COPY** | `(ram, 0xa824fc, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 189 | `0x3333dc` | **PIECE** | `(ram, 0xa824f0, 8)` | `(ram, 0xa824f4, 4), (ram, 0xa824f0, 4)` | Concatenate two values into a larger one |
| 190 | `0x3333dc` | **COPY** | `(ram, 0xa824f0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 191 | `0x3333dc` | **COPY** | `(ram, 0xa824f4, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 192 | `0x3333e0` | **PIECE** | `(ram, 0xa82500, 8)` | `(ram, 0xa82504, 4), (ram, 0xa82500, 4)` | Concatenate two values into a larger one |
| 193 | `0x3333e0` | **COPY** | `(ram, 0xa82500, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 194 | `0x3333e0` | **COPY** | `(ram, 0xa82504, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x3333e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x3333e8` | **COPY** | `(ram, 0xa82420, 8)` | `(ram, 0xa82420, 8)` | Direct copy/assignment of a value |
| 197 | `0x3333e8` | **COPY** | `(ram, 0xa82428, 8)` | `(ram, 0xa82428, 8)` | Direct copy/assignment of a value |
| 198 | `0x3333e8` | **COPY** | `(ram, 0xa82430, 8)` | `(ram, 0xa82430, 8)` | Direct copy/assignment of a value |
| 199 | `0x3333e8` | **COPY** | `(ram, 0xa82438, 8)` | `(ram, 0xa82438, 8)` | Direct copy/assignment of a value |
| 200 | `0x3333e8` | **COPY** | `(ram, 0xa82440, 8)` | `(ram, 0xa82440, 8)` | Direct copy/assignment of a value |
| 201 | `0x3333e8` | **COPY** | `(ram, 0xa82448, 8)` | `(ram, 0xa82448, 8)` | Direct copy/assignment of a value |
| 202 | `0x3333e8` | **COPY** | `(ram, 0xa82450, 8)` | `(ram, 0xa82450, 8)` | Direct copy/assignment of a value |
| 203 | `0x3333e8` | **COPY** | `(ram, 0xa82458, 8)` | `(ram, 0xa82458, 8)` | Direct copy/assignment of a value |
| 204 | `0x3333e8` | **COPY** | `(ram, 0xa82460, 8)` | `(ram, 0xa82460, 8)` | Direct copy/assignment of a value |
| 205 | `0x3333e8` | **COPY** | `(ram, 0xa82468, 8)` | `(ram, 0xa82468, 8)` | Direct copy/assignment of a value |
| 206 | `0x3333e8` | **COPY** | `(ram, 0xa82470, 8)` | `(ram, 0xa82470, 8)` | Direct copy/assignment of a value |
| 207 | `0x3333e8` | **COPY** | `(ram, 0xa82478, 8)` | `(ram, 0xa82478, 8)` | Direct copy/assignment of a value |
| 208 | `0x3333e8` | **COPY** | `(ram, 0xa82480, 4)` | `(ram, 0xa82480, 4)` | Direct copy/assignment of a value |
| 209 | `0x3333e8` | **COPY** | `(ram, 0xa82484, 8)` | `(ram, 0xa82484, 8)` | Direct copy/assignment of a value |
| 210 | `0x3333e8` | **COPY** | `(ram, 0xa82490, 8)` | `(ram, 0xa82490, 8)` | Direct copy/assignment of a value |
| 211 | `0x3333e8` | **COPY** | `(ram, 0xa82498, 8)` | `(ram, 0xa82498, 8)` | Direct copy/assignment of a value |
| 212 | `0x3333e8` | **COPY** | `(ram, 0xa824a0, 8)` | `(ram, 0xa824a0, 8)` | Direct copy/assignment of a value |
| 213 | `0x3333e8` | **COPY** | `(ram, 0xa824a8, 8)` | `(ram, 0xa824a8, 8)` | Direct copy/assignment of a value |
| 214 | `0x3333e8` | **COPY** | `(ram, 0xa824b0, 8)` | `(ram, 0xa824b0, 8)` | Direct copy/assignment of a value |
| 215 | `0x3333e8` | **COPY** | `(ram, 0xa824b8, 8)` | `(ram, 0xa824b8, 8)` | Direct copy/assignment of a value |
| 216 | `0x3333e8` | **COPY** | `(ram, 0xa824c0, 8)` | `(ram, 0xa824c0, 8)` | Direct copy/assignment of a value |
| 217 | `0x3333e8` | **COPY** | `(ram, 0xa824c8, 8)` | `(ram, 0xa824c8, 8)` | Direct copy/assignment of a value |
| 218 | `0x3333e8` | **COPY** | `(ram, 0xa824d0, 8)` | `(ram, 0xa824d0, 8)` | Direct copy/assignment of a value |
| 219 | `0x3333e8` | **COPY** | `(ram, 0xa824d8, 8)` | `(ram, 0xa824d8, 8)` | Direct copy/assignment of a value |
| 220 | `0x3333e8` | **COPY** | `(ram, 0xa824e0, 8)` | `(ram, 0xa824e0, 8)` | Direct copy/assignment of a value |
| 221 | `0x3333e8` | **COPY** | `(ram, 0xa824e8, 8)` | `(ram, 0xa824e8, 8)` | Direct copy/assignment of a value |
| 222 | `0x3333e8` | **COPY** | `(ram, 0xa824f0, 8)` | `(ram, 0xa824f0, 8)` | Direct copy/assignment of a value |
| 223 | `0x3333e8` | **COPY** | `(ram, 0xa824f8, 8)` | `(ram, 0xa824f8, 8)` | Direct copy/assignment of a value |
| 224 | `0x3333e8` | **COPY** | `(ram, 0xa82500, 8)` | `(ram, 0xa82500, 8)` | Direct copy/assignment of a value |
| 225 | `0x3333e8` | **COPY** | `(ram, 0xa8228c, 2)` | `(ram, 0xa8228c, 2)` | Direct copy/assignment of a value |
| 226 | `0x3333e8` | **COPY** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8)` | Direct copy/assignment of a value |
| 227 | `0x3333e8` | **COPY** | `(ram, 0xa822ac, 2)` | `(ram, 0xa822ac, 2)` | Direct copy/assignment of a value |
| 228 | `0x3333e8` | **COPY** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8)` | Direct copy/assignment of a value |
| 229 | `0x3333e8` | **COPY** | `(ram, 0xa822cc, 2)` | `(ram, 0xa822cc, 2)` | Direct copy/assignment of a value |
| 230 | `0x3333e8` | **COPY** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8)` | Direct copy/assignment of a value |
| 231 | `0x3333e8` | **COPY** | `(ram, 0xa822ec, 2)` | `(ram, 0xa822ec, 2)` | Direct copy/assignment of a value |
| 232 | `0x3333e8` | **COPY** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8)` | Direct copy/assignment of a value |
| 233 | `0x3333e8` | **COPY** | `(ram, 0xa8230c, 2)` | `(ram, 0xa8230c, 2)` | Direct copy/assignment of a value |
| 234 | `0x3333e8` | **COPY** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8)` | Direct copy/assignment of a value |
| 235 | `0x3333e8` | **COPY** | `(ram, 0xa8232c, 2)` | `(ram, 0xa8232c, 2)` | Direct copy/assignment of a value |
| 236 | `0x3333e8` | **COPY** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8)` | Direct copy/assignment of a value |
| 237 | `0x3333e8` | **COPY** | `(ram, 0xa8234c, 2)` | `(ram, 0xa8234c, 2)` | Direct copy/assignment of a value |
| 238 | `0x3333e8` | **COPY** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8)` | Direct copy/assignment of a value |
| 239 | `0x3333e8` | **COPY** | `(ram, 0xa8236c, 2)` | `(ram, 0xa8236c, 2)` | Direct copy/assignment of a value |
| 240 | `0x3333e8` | **COPY** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8)` | Direct copy/assignment of a value |
| 241 | `0x3333e8` | **COPY** | `(ram, 0xa8238c, 2)` | `(ram, 0xa8238c, 2)` | Direct copy/assignment of a value |
| 242 | `0x3333e8` | **COPY** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8)` | Direct copy/assignment of a value |
| 243 | `0x3333e8` | **COPY** | `(ram, 0xa823ac, 2)` | `(ram, 0xa823ac, 2)` | Direct copy/assignment of a value |
| 244 | `0x3333e8` | **COPY** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8)` | Direct copy/assignment of a value |
| 245 | `0x3333e8` | **COPY** | `(ram, 0xa823cc, 2)` | `(ram, 0xa823cc, 2)` | Direct copy/assignment of a value |
| 246 | `0x3333e8` | **COPY** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8)` | Direct copy/assignment of a value |
| 247 | `0x3333e8` | **COPY** | `(ram, 0xa823ec, 2)` | `(ram, 0xa823ec, 2)` | Direct copy/assignment of a value |
| 248 | `0x3333e8` | **COPY** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8)` | Direct copy/assignment of a value |
| 249 | `0x3333e8` | **COPY** | `(ram, 0xa8240c, 2)` | `(ram, 0xa8240c, 2)` | Direct copy/assignment of a value |
| 250 | `0x3333e8` | **COPY** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 504 | Edges: 503

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3332a4 | — |
| stmt_0 | StmtNode | assignment | 0x3332c8 | 0 |
| expr_1 | ExprNode | (ram, 0xa8228c, 2) (ram, 0xa8228d, 1), (ram, 0xa8228c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3332c8 | 1 |
| expr_3 | ExprNode | (ram, 0xa8228c, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3332c8 | 2 |
| expr_5 | ExprNode | (ram, 0xa8228d, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3332cc | 3 |
| expr_7 | ExprNode | (ram, 0xa82290, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3332d0 | 4 |
| expr_9 | ExprNode | (ram, 0xa822ac, 2) (ram, 0xa822ad, 1), (ram, 0xa822ac, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3332d0 | 5 |
| expr_11 | ExprNode | (ram, 0xa822ac, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3332d0 | 6 |
| expr_13 | ExprNode | (ram, 0xa822ad, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3332d4 | 7 |
| expr_15 | ExprNode | (ram, 0xa822b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3332d8 | 8 |
| expr_17 | ExprNode | (ram, 0xa822cc, 2) (ram, 0xa822cd, 1), (ram, 0xa822cc, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3332d8 | 9 |
| expr_19 | ExprNode | (ram, 0xa822cc, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3332d8 | 10 |
| expr_21 | ExprNode | (ram, 0xa822cd, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3332dc | 11 |
| expr_23 | ExprNode | (ram, 0xa822d0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3332e0 | 12 |
| expr_25 | ExprNode | (ram, 0xa822ec, 2) (ram, 0xa822ed, 1), (ram, 0xa822ec, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3332e0 | 13 |
| expr_27 | ExprNode | (ram, 0xa822ec, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3332e0 | 14 |
| expr_29 | ExprNode | (ram, 0xa822ed, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3332e4 | 15 |
| expr_31 | ExprNode | (ram, 0xa822f0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3332e8 | 16 |
| expr_33 | ExprNode | (ram, 0xa8230c, 2) (ram, 0xa8230d, 1), (ram, 0xa8230c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3332e8 | 17 |
| expr_35 | ExprNode | (ram, 0xa8230c, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3332e8 | 18 |
| expr_37 | ExprNode | (ram, 0xa8230d, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3332ec | 19 |
| expr_39 | ExprNode | (ram, 0xa82310, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3332f0 | 20 |
| expr_41 | ExprNode | (ram, 0xa8232c, 2) (ram, 0xa8232d, 1), (ram, 0xa8232c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3332f0 | 21 |
| expr_43 | ExprNode | (ram, 0xa8232c, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3332f0 | 22 |
| expr_45 | ExprNode | (ram, 0xa8232d, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3332f4 | 23 |
| expr_47 | ExprNode | (ram, 0xa82330, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3332f8 | 24 |
| expr_49 | ExprNode | (ram, 0xa8234c, 2) (ram, 0xa8234d, 1), (ram, 0xa8234c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3332f8 | 25 |
| expr_51 | ExprNode | (ram, 0xa8234c, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3332f8 | 26 |
| expr_53 | ExprNode | (ram, 0xa8234d, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3332fc | 27 |
| expr_55 | ExprNode | (ram, 0xa82350, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x333300 | 28 |
| expr_57 | ExprNode | (ram, 0xa8236c, 2) (ram, 0xa8236d, 1), (ram, 0xa8236c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x333300 | 29 |
| expr_59 | ExprNode | (ram, 0xa8236c, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x333300 | 30 |
| expr_61 | ExprNode | (ram, 0xa8236d, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x333304 | 31 |
| expr_63 | ExprNode | (ram, 0xa82370, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x333308 | 32 |
| expr_65 | ExprNode | (ram, 0xa8238c, 2) (ram, 0xa8238d, 1), (ram, 0xa8238c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x333308 | 33 |
| expr_67 | ExprNode | (ram, 0xa8238c, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x333308 | 34 |
| expr_69 | ExprNode | (ram, 0xa8238d, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x33330c | 35 |
| expr_71 | ExprNode | (ram, 0xa82390, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x333310 | 36 |
| expr_73 | ExprNode | (ram, 0xa823ac, 2) (ram, 0xa823ad, 1), (ram, 0xa823ac, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x333310 | 37 |
| expr_75 | ExprNode | (ram, 0xa823ac, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x333310 | 38 |
| expr_77 | ExprNode | (ram, 0xa823ad, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x333314 | 39 |
| expr_79 | ExprNode | (ram, 0xa823b0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x333318 | 40 |
| expr_81 | ExprNode | (ram, 0xa823cc, 2) (ram, 0xa823cd, 1), (ram, 0xa823cc, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x333318 | 41 |
| expr_83 | ExprNode | (ram, 0xa823cc, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x333318 | 42 |
| expr_85 | ExprNode | (ram, 0xa823cd, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x33331c | 43 |
| expr_87 | ExprNode | (ram, 0xa823d0, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x333320 | 44 |
| expr_89 | ExprNode | (ram, 0xa823ec, 2) (ram, 0xa823ed, 1), (ram, 0xa823ec, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x333320 | 45 |
| expr_91 | ExprNode | (ram, 0xa823ec, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x333320 | 46 |
| expr_93 | ExprNode | (ram, 0xa823ed, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x333324 | 47 |
| expr_95 | ExprNode | (ram, 0xa823f0, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x333328 | 48 |
| expr_97 | ExprNode | (ram, 0xa8240c, 2) (ram, 0xa8240d, 1), (ram, 0xa8240c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x333328 | 49 |
| expr_99 | ExprNode | (ram, 0xa8240c, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x333328 | 50 |
| expr_101 | ExprNode | (ram, 0xa8240d, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33332c | 51 |
| expr_103 | ExprNode | (ram, 0xa82410, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x333330 | 52 |
| expr_105 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100000d9, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x333330 | 53 |
| expr_107 | ExprNode | (ram, 0xa82420, 8) (ram, 0xa82420, 8), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x333330 | 54 |
| expr_109 | ExprNode | (ram, 0xa82428, 8) (ram, 0xa82428, 8), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x333330 | 55 |
| expr_111 | ExprNode | (ram, 0xa82430, 8) (ram, 0xa82430, 8), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x333330 | 56 |
| expr_113 | ExprNode | (ram, 0xa82438, 8) (ram, 0xa82438, 8), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x333330 | 57 |
| expr_115 | ExprNode | (ram, 0xa82440, 8) (ram, 0xa82440, 8), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x333330 | 58 |
| expr_117 | ExprNode | (ram, 0xa82448, 8) (ram, 0xa82448, 8), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x333330 | 59 |
| expr_119 | ExprNode | (ram, 0xa82450, 8) (ram, 0xa82450, 8), (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x333330 | 60 |
| expr_121 | ExprNode | (ram, 0xa82458, 8) (ram, 0xa82458, 8), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x333330 | 61 |
| expr_123 | ExprNode | (ram, 0xa82460, 8) (ram, 0xa82460, 8), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x333330 | 62 |
| expr_125 | ExprNode | (ram, 0xa82468, 8) (ram, 0xa82468, 8), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x333330 | 63 |
| expr_127 | ExprNode | (ram, 0xa82470, 8) (ram, 0xa82470, 8), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x333330 | 64 |
| expr_129 | ExprNode | (ram, 0xa82478, 8) (ram, 0xa82478, 8), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x333330 | 65 |
| expr_131 | ExprNode | (ram, 0xa82480, 4) (ram, 0xa82480, 4), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x333330 | 66 |
| expr_133 | ExprNode | (ram, 0xa82484, 8) (ram, 0xa82484, 8), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x333330 | 67 |
| expr_135 | ExprNode | (ram, 0xa82490, 8) (ram, 0xa82490, 8), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x333330 | 68 |
| expr_137 | ExprNode | (ram, 0xa82498, 8) (ram, 0xa82498, 8), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x333330 | 69 |
| expr_139 | ExprNode | (ram, 0xa824a0, 8) (ram, 0xa824a0, 8), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x333330 | 70 |
| expr_141 | ExprNode | (ram, 0xa824a8, 8) (ram, 0xa824a8, 8), (const, 0x77, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x333330 | 71 |
| expr_143 | ExprNode | (ram, 0xa824b0, 8) (ram, 0xa824b0, 8), (const, 0x77, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x333330 | 72 |
| expr_145 | ExprNode | (ram, 0xa824b8, 8) (ram, 0xa824b8, 8), (const, 0x77, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x333330 | 73 |
| expr_147 | ExprNode | (ram, 0xa824c0, 8) (ram, 0xa824c0, 8), (const, 0x77, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x333330 | 74 |
| expr_149 | ExprNode | (ram, 0xa824c8, 8) (ram, 0xa824c8, 8), (const, 0x77, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x333330 | 75 |
| expr_151 | ExprNode | (ram, 0xa824d0, 8) (ram, 0xa824d0, 8), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x333330 | 76 |
| expr_153 | ExprNode | (ram, 0xa824d8, 8) (ram, 0xa824d8, 8), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x333330 | 77 |
| expr_155 | ExprNode | (ram, 0xa824e0, 8) (ram, 0xa824e0, 8), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x333330 | 78 |
| expr_157 | ExprNode | (ram, 0xa824e8, 8) (ram, 0xa824e8, 8), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x333330 | 79 |
| expr_159 | ExprNode | (ram, 0xa824f0, 8) (ram, 0xa824f0, 8), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x333330 | 80 |
| expr_161 | ExprNode | (ram, 0xa824f8, 8) (ram, 0xa824f8, 8), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x333330 | 81 |
| expr_163 | ExprNode | (ram, 0xa82500, 8) (ram, 0xa82500, 8), (const, 0x77, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x333330 | 82 |
| expr_165 | ExprNode | (ram, 0xa8228c, 2) (ram, 0xa8228c, 2), (const, 0x77, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x333330 | 83 |
| expr_167 | ExprNode | (ram, 0xa82290, 8) (ram, 0xa82290, 8), (const, 0x77, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x333330 | 84 |
| expr_169 | ExprNode | (ram, 0xa822ac, 2) (ram, 0xa822ac, 2), (const, 0x77, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x333330 | 85 |
| expr_171 | ExprNode | (ram, 0xa822b0, 8) (ram, 0xa822b0, 8), (const, 0x77, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x333330 | 86 |
| expr_173 | ExprNode | (ram, 0xa822cc, 2) (ram, 0xa822cc, 2), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x333330 | 87 |
| expr_175 | ExprNode | (ram, 0xa822d0, 8) (ram, 0xa822d0, 8), (const, 0x77, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x333330 | 88 |
| expr_177 | ExprNode | (ram, 0xa822ec, 2) (ram, 0xa822ec, 2), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x333330 | 89 |
| expr_179 | ExprNode | (ram, 0xa822f0, 8) (ram, 0xa822f0, 8), (const, 0x77, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x333330 | 90 |
| expr_181 | ExprNode | (ram, 0xa8230c, 2) (ram, 0xa8230c, 2), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x333330 | 91 |
| expr_183 | ExprNode | (ram, 0xa82310, 8) (ram, 0xa82310, 8), (const, 0x77, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x333330 | 92 |
| expr_185 | ExprNode | (ram, 0xa8232c, 2) (ram, 0xa8232c, 2), (const, 0x77, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x333330 | 93 |
| expr_187 | ExprNode | (ram, 0xa82330, 8) (ram, 0xa82330, 8), (const, 0x77, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x333330 | 94 |
| expr_189 | ExprNode | (ram, 0xa8234c, 2) (ram, 0xa8234c, 2), (const, 0x77, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x333330 | 95 |
| expr_191 | ExprNode | (ram, 0xa82350, 8) (ram, 0xa82350, 8), (const, 0x77, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x333330 | 96 |
| expr_193 | ExprNode | (ram, 0xa8236c, 2) (ram, 0xa8236c, 2), (const, 0x77, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x333330 | 97 |
| expr_195 | ExprNode | (ram, 0xa82370, 8) (ram, 0xa82370, 8), (const, 0x77, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x333330 | 98 |
| expr_197 | ExprNode | (ram, 0xa8238c, 2) (ram, 0xa8238c, 2), (const, 0x77, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x333330 | 99 |
| expr_199 | ExprNode | (ram, 0xa82390, 8) (ram, 0xa82390, 8), (const, 0x77, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x333330 | 100 |
| expr_201 | ExprNode | (ram, 0xa823ac, 2) (ram, 0xa823ac, 2), (const, 0x77, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x333330 | 101 |
| expr_203 | ExprNode | (ram, 0xa823b0, 8) (ram, 0xa823b0, 8), (const, 0x77, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x333330 | 102 |
| expr_205 | ExprNode | (ram, 0xa823cc, 2) (ram, 0xa823cc, 2), (const, 0x77, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x333330 | 103 |
| expr_207 | ExprNode | (ram, 0xa823d0, 8) (ram, 0xa823d0, 8), (const, 0x77, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x333330 | 104 |
| expr_209 | ExprNode | (ram, 0xa823ec, 2) (ram, 0xa823ec, 2), (const, 0x77, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x333330 | 105 |
| expr_211 | ExprNode | (ram, 0xa823f0, 8) (ram, 0xa823f0, 8), (const, 0x77, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x333330 | 106 |
| expr_213 | ExprNode | (ram, 0xa8240c, 2) (ram, 0xa8240c, 2), (const, 0x77, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x333330 | 107 |
| expr_215 | ExprNode | (ram, 0xa82410, 8) (ram, 0xa82410, 8), (const, 0x77, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x333330 | 108 |
| expr_217 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x3332a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x333330 | 109 |
| expr_219 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x333378 | 110 |
| expr_221 | ExprNode | (ram, 0xa82428, 8) (ram, 0xa8242c, 4), (ram, 0xa82428, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x333378 | 111 |
| expr_223 | ExprNode | (ram, 0xa82428, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x333378 | 112 |
| expr_225 | ExprNode | (ram, 0xa8242c, 4) (const, 0xc1f00000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x333378 | 113 |
| expr_227 | ExprNode | (ram, 0xa82420, 8) (ram, 0xa82424, 4), (ram, 0xa82420, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x333378 | 114 |
| expr_229 | ExprNode | (ram, 0xa82420, 4) (const, 0x41e00000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x333378 | 115 |
| expr_231 | ExprNode | (ram, 0xa82424, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x333378 | 116 |
| expr_233 | ExprNode | (ram, 0xa82438, 8) (ram, 0xa8243c, 4), (ram, 0xa82438, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x333378 | 117 |
| expr_235 | ExprNode | (ram, 0xa82438, 4) (const, 0xc3140000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x333378 | 118 |
| expr_237 | ExprNode | (ram, 0xa8243c, 4) (const, 0xc463c000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x333378 | 119 |
| expr_239 | ExprNode | (ram, 0xa82430, 8) (ram, 0xa82434, 4), (ram, 0xa82430, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x333378 | 120 |
| expr_241 | ExprNode | (ram, 0xa82430, 4) (const, 0xc4a00000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x333378 | 121 |
| expr_243 | ExprNode | (ram, 0xa82434, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x333398 | 122 |
| expr_245 | ExprNode | (ram, 0xa82448, 8) (ram, 0xa8244c, 4), (ram, 0xa82448, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x333398 | 123 |
| expr_247 | ExprNode | (ram, 0xa82448, 4) (const, 0xc3ba0000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x333398 | 124 |
| expr_249 | ExprNode | (ram, 0xa8244c, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x333398 | 125 |
| expr_251 | ExprNode | (ram, 0xa82440, 8) (ram, 0xa82444, 4), (ram, 0xa82440, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x333398 | 126 |
| expr_253 | ExprNode | (ram, 0xa82440, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x333398 | 127 |
| expr_255 | ExprNode | (ram, 0xa82444, 4) (const, 0xc3f38000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x333398 | 128 |
| expr_257 | ExprNode | (ram, 0xa82458, 8) (ram, 0xa8245c, 4), (ram, 0xa82458, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x333398 | 129 |
| expr_259 | ExprNode | (ram, 0xa82458, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x333398 | 130 |
| expr_261 | ExprNode | (ram, 0xa8245c, 4) (const, 0xc48f2000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x333398 | 131 |
| expr_263 | ExprNode | (ram, 0xa82450, 8) (ram, 0xa82454, 4), (ram, 0xa82450, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x333398 | 132 |
| expr_265 | ExprNode | (ram, 0xa82450, 4) (const, 0xc4808000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x333398 | 133 |
| expr_267 | ExprNode | (ram, 0xa82454, 4) (const, 0xc3d40000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3333b0 | 134 |
| expr_269 | ExprNode | (ram, 0xa824b8, 8) (ram, 0xa824bc, 4), (ram, 0xa824b8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3333b0 | 135 |
| expr_271 | ExprNode | (ram, 0xa824b8, 4) (const, 0x43f50000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3333b0 | 136 |
| expr_273 | ExprNode | (ram, 0xa824bc, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3333b0 | 137 |
| expr_275 | ExprNode | (ram, 0xa824b0, 8) (ram, 0xa824b4, 4), (ram, 0xa824b0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3333b0 | 138 |
| expr_277 | ExprNode | (ram, 0xa824b0, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3333b0 | 139 |
| expr_279 | ExprNode | (ram, 0xa824b4, 4) (const, 0xc3000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3333b0 | 140 |
| expr_281 | ExprNode | (ram, 0xa824c8, 8) (ram, 0xa824cc, 4), (ram, 0xa824c8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3333b0 | 141 |
| expr_283 | ExprNode | (ram, 0xa824c8, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3333b0 | 142 |
| expr_285 | ExprNode | (ram, 0xa824cc, 4) (const, 0xc4b8a000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3333b0 | 143 |
| expr_287 | ExprNode | (ram, 0xa824c0, 8) (ram, 0xa824c4, 4), (ram, 0xa824c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3333b0 | 144 |
| expr_289 | ExprNode | (ram, 0xa824c0, 4) (const, 0xc4534000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3333b0 | 145 |
| expr_291 | ExprNode | (ram, 0xa824c4, 4) (const, 0x4430c000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3333c0 | 146 |
| expr_293 | ExprNode | (ram, 0xa82480, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3333c4 | 147 |
| expr_295 | ExprNode | (ram, 0xa82484, 8) (ram, 0xa82488, 4), (ram, 0xa82484, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3333c4 | 148 |
| expr_297 | ExprNode | (ram, 0xa82484, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3333c4 | 149 |
| expr_299 | ExprNode | (ram, 0xa82488, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3333d0 | 150 |
| expr_301 | ExprNode | (ram, 0xa82468, 8) (ram, 0xa8246c, 4), (ram, 0xa82468, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3333d0 | 151 |
| expr_303 | ExprNode | (ram, 0xa82468, 4) (const, 0xc4b6a000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3333d0 | 152 |
| expr_305 | ExprNode | (ram, 0xa8246c, 4) (const, 0x44ba0000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3333d0 | 153 |
| expr_307 | ExprNode | (ram, 0xa82460, 8) (ram, 0xa82464, 4), (ram, 0xa82460, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3333d0 | 154 |
| expr_309 | ExprNode | (ram, 0xa82460, 4) (const, 0x43ef8000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3333d0 | 155 |
| expr_311 | ExprNode | (ram, 0xa82464, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3333d0 | 156 |
| expr_313 | ExprNode | (ram, 0xa82478, 8) (ram, 0xa8247c, 4), (ram, 0xa82478, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3333d0 | 157 |
| expr_315 | ExprNode | (ram, 0xa82478, 4) (const, 0x44d08000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3333d0 | 158 |
| expr_317 | ExprNode | (ram, 0xa8247c, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3333d0 | 159 |
| expr_319 | ExprNode | (ram, 0xa82470, 8) (ram, 0xa82474, 4), (ram, 0xa82470, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3333d0 | 160 |
| expr_321 | ExprNode | (ram, 0xa82470, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3333d0 | 161 |
| expr_323 | ExprNode | (ram, 0xa82474, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3333d4 | 162 |
| expr_325 | ExprNode | (ram, 0xa82498, 8) (ram, 0xa8249c, 4), (ram, 0xa82498, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3333d4 | 163 |
| expr_327 | ExprNode | (ram, 0xa82498, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3333d4 | 164 |
| expr_329 | ExprNode | (ram, 0xa8249c, 4) (const, 0x44dbe000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3333d4 | 165 |
| expr_331 | ExprNode | (ram, 0xa82490, 8) (ram, 0xa82494, 4), (ram, 0xa82490, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3333d4 | 166 |
| expr_333 | ExprNode | (ram, 0xa82490, 4) (const, 0x453b8000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3333d4 | 167 |
| expr_335 | ExprNode | (ram, 0xa82494, 4) (const, 0x4405c000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3333d4 | 168 |
| expr_337 | ExprNode | (ram, 0xa824a8, 8) (ram, 0xa824ac, 4), (ram, 0xa824a8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3333d4 | 169 |
| expr_339 | ExprNode | (ram, 0xa824a8, 4) (const, 0x44774000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3333d4 | 170 |
| expr_341 | ExprNode | (ram, 0xa824ac, 4) (const, 0x442d4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3333d4 | 171 |
| expr_343 | ExprNode | (ram, 0xa824a0, 8) (ram, 0xa824a4, 4), (ram, 0xa824a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3333d4 | 172 |
| expr_345 | ExprNode | (ram, 0xa824a0, 4) (const, 0x44100000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3333d4 | 173 |
| expr_347 | ExprNode | (ram, 0xa824a4, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3333d8 | 174 |
| expr_349 | ExprNode | (ram, 0xa824d8, 8) (ram, 0xa824dc, 4), (ram, 0xa824d8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3333d8 | 175 |
| expr_351 | ExprNode | (ram, 0xa824d8, 4) (const, 0xc506a000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3333d8 | 176 |
| expr_353 | ExprNode | (ram, 0xa824dc, 4) (const, 0x451c1000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3333d8 | 177 |
| expr_355 | ExprNode | (ram, 0xa824d0, 8) (ram, 0xa824d4, 4), (ram, 0xa824d0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3333d8 | 178 |
| expr_357 | ExprNode | (ram, 0xa824d0, 4) (const, 0x44d1a000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3333d8 | 179 |
| expr_359 | ExprNode | (ram, 0xa824d4, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3333d8 | 180 |
| expr_361 | ExprNode | (ram, 0xa824e8, 8) (ram, 0xa824ec, 4), (ram, 0xa824e8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3333d8 | 181 |
| expr_363 | ExprNode | (ram, 0xa824e8, 4) (const, 0x45084000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3333d8 | 182 |
| expr_365 | ExprNode | (ram, 0xa824ec, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3333d8 | 183 |
| expr_367 | ExprNode | (ram, 0xa824e0, 8) (ram, 0xa824e4, 4), (ram, 0xa824e0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3333d8 | 184 |
| expr_369 | ExprNode | (ram, 0xa824e0, 4) (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3333d8 | 185 |
| expr_371 | ExprNode | (ram, 0xa824e4, 4) (const, 0xc539b000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3333dc | 186 |
| expr_373 | ExprNode | (ram, 0xa824f8, 8) (ram, 0xa824fc, 4), (ram, 0xa824f8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3333dc | 187 |
| expr_375 | ExprNode | (ram, 0xa824f8, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3333dc | 188 |
| expr_377 | ExprNode | (ram, 0xa824fc, 4) (const, 0x453b8000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3333dc | 189 |
| expr_379 | ExprNode | (ram, 0xa824f0, 8) (ram, 0xa824f4, 4), (ram, 0xa824f0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3333dc | 190 |
| expr_381 | ExprNode | (ram, 0xa824f0, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3333dc | 191 |
| expr_383 | ExprNode | (ram, 0xa824f4, 4) (const, 0x453b8000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3333e0 | 192 |
| expr_385 | ExprNode | (ram, 0xa82500, 8) (ram, 0xa82504, 4), (ram, 0xa82500, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3333e0 | 193 |
| expr_387 | ExprNode | (ram, 0xa82500, 4) (const, 0x453b8000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3333e0 | 194 |
| expr_389 | ExprNode | (ram, 0xa82504, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | return | 0x3333e8 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3333e8 | 196 |
| expr_393 | ExprNode | (ram, 0xa82420, 8) (ram, 0xa82420, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3333e8 | 197 |
| expr_395 | ExprNode | (ram, 0xa82428, 8) (ram, 0xa82428, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3333e8 | 198 |
| expr_397 | ExprNode | (ram, 0xa82430, 8) (ram, 0xa82430, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3333e8 | 199 |
| expr_399 | ExprNode | (ram, 0xa82438, 8) (ram, 0xa82438, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3333e8 | 200 |
| expr_401 | ExprNode | (ram, 0xa82440, 8) (ram, 0xa82440, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3333e8 | 201 |
| expr_403 | ExprNode | (ram, 0xa82448, 8) (ram, 0xa82448, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3333e8 | 202 |
| expr_405 | ExprNode | (ram, 0xa82450, 8) (ram, 0xa82450, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3333e8 | 203 |
| expr_407 | ExprNode | (ram, 0xa82458, 8) (ram, 0xa82458, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3333e8 | 204 |
| expr_409 | ExprNode | (ram, 0xa82460, 8) (ram, 0xa82460, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3333e8 | 205 |
| expr_411 | ExprNode | (ram, 0xa82468, 8) (ram, 0xa82468, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3333e8 | 206 |
| expr_413 | ExprNode | (ram, 0xa82470, 8) (ram, 0xa82470, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3333e8 | 207 |
| expr_415 | ExprNode | (ram, 0xa82478, 8) (ram, 0xa82478, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3333e8 | 208 |
| expr_417 | ExprNode | (ram, 0xa82480, 4) (ram, 0xa82480, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3333e8 | 209 |
| expr_419 | ExprNode | (ram, 0xa82484, 8) (ram, 0xa82484, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3333e8 | 210 |
| expr_421 | ExprNode | (ram, 0xa82490, 8) (ram, 0xa82490, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3333e8 | 211 |
| expr_423 | ExprNode | (ram, 0xa82498, 8) (ram, 0xa82498, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3333e8 | 212 |
| expr_425 | ExprNode | (ram, 0xa824a0, 8) (ram, 0xa824a0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3333e8 | 213 |
| expr_427 | ExprNode | (ram, 0xa824a8, 8) (ram, 0xa824a8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3333e8 | 214 |
| expr_429 | ExprNode | (ram, 0xa824b0, 8) (ram, 0xa824b0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3333e8 | 215 |
| expr_431 | ExprNode | (ram, 0xa824b8, 8) (ram, 0xa824b8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3333e8 | 216 |
| expr_433 | ExprNode | (ram, 0xa824c0, 8) (ram, 0xa824c0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3333e8 | 217 |
| expr_435 | ExprNode | (ram, 0xa824c8, 8) (ram, 0xa824c8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3333e8 | 218 |
| expr_437 | ExprNode | (ram, 0xa824d0, 8) (ram, 0xa824d0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3333e8 | 219 |
| expr_439 | ExprNode | (ram, 0xa824d8, 8) (ram, 0xa824d8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3333e8 | 220 |
| expr_441 | ExprNode | (ram, 0xa824e0, 8) (ram, 0xa824e0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3333e8 | 221 |
| expr_443 | ExprNode | (ram, 0xa824e8, 8) (ram, 0xa824e8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3333e8 | 222 |
| expr_445 | ExprNode | (ram, 0xa824f0, 8) (ram, 0xa824f0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3333e8 | 223 |
| expr_447 | ExprNode | (ram, 0xa824f8, 8) (ram, 0xa824f8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3333e8 | 224 |
| expr_449 | ExprNode | (ram, 0xa82500, 8) (ram, 0xa82500, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3333e8 | 225 |
| expr_451 | ExprNode | (ram, 0xa8228c, 2) (ram, 0xa8228c, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x3333e8 | 226 |
| expr_453 | ExprNode | (ram, 0xa82290, 8) (ram, 0xa82290, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3333e8 | 227 |
| expr_455 | ExprNode | (ram, 0xa822ac, 2) (ram, 0xa822ac, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x3333e8 | 228 |
| expr_457 | ExprNode | (ram, 0xa822b0, 8) (ram, 0xa822b0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3333e8 | 229 |
| expr_459 | ExprNode | (ram, 0xa822cc, 2) (ram, 0xa822cc, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x3333e8 | 230 |
| expr_461 | ExprNode | (ram, 0xa822d0, 8) (ram, 0xa822d0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3333e8 | 231 |
| expr_463 | ExprNode | (ram, 0xa822ec, 2) (ram, 0xa822ec, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x3333e8 | 232 |
| expr_465 | ExprNode | (ram, 0xa822f0, 8) (ram, 0xa822f0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3333e8 | 233 |
| expr_467 | ExprNode | (ram, 0xa8230c, 2) (ram, 0xa8230c, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x3333e8 | 234 |
| expr_469 | ExprNode | (ram, 0xa82310, 8) (ram, 0xa82310, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3333e8 | 235 |
| expr_471 | ExprNode | (ram, 0xa8232c, 2) (ram, 0xa8232c, 2) | — | — |
| stmt_472 | StmtNode | assignment | 0x3333e8 | 236 |
| expr_473 | ExprNode | (ram, 0xa82330, 8) (ram, 0xa82330, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3333e8 | 237 |
| expr_475 | ExprNode | (ram, 0xa8234c, 2) (ram, 0xa8234c, 2) | — | — |
| stmt_476 | StmtNode | assignment | 0x3333e8 | 238 |
| expr_477 | ExprNode | (ram, 0xa82350, 8) (ram, 0xa82350, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3333e8 | 239 |
| expr_479 | ExprNode | (ram, 0xa8236c, 2) (ram, 0xa8236c, 2) | — | — |
| stmt_480 | StmtNode | assignment | 0x3333e8 | 240 |
| expr_481 | ExprNode | (ram, 0xa82370, 8) (ram, 0xa82370, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3333e8 | 241 |
| expr_483 | ExprNode | (ram, 0xa8238c, 2) (ram, 0xa8238c, 2) | — | — |
| stmt_484 | StmtNode | assignment | 0x3333e8 | 242 |
| expr_485 | ExprNode | (ram, 0xa82390, 8) (ram, 0xa82390, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3333e8 | 243 |
| expr_487 | ExprNode | (ram, 0xa823ac, 2) (ram, 0xa823ac, 2) | — | — |
| stmt_488 | StmtNode | assignment | 0x3333e8 | 244 |
| expr_489 | ExprNode | (ram, 0xa823b0, 8) (ram, 0xa823b0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3333e8 | 245 |
| expr_491 | ExprNode | (ram, 0xa823cc, 2) (ram, 0xa823cc, 2) | — | — |
| stmt_492 | StmtNode | assignment | 0x3333e8 | 246 |
| expr_493 | ExprNode | (ram, 0xa823d0, 8) (ram, 0xa823d0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3333e8 | 247 |
| expr_495 | ExprNode | (ram, 0xa823ec, 2) (ram, 0xa823ec, 2) | — | — |
| stmt_496 | StmtNode | assignment | 0x3333e8 | 248 |
| expr_497 | ExprNode | (ram, 0xa823f0, 8) (ram, 0xa823f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3332c8 | (ram, 0xa8228c, 2) = piece((ram, 0xa8228d, 1), (ram, 0xa8228c, 1)) | (ram, 0xa8228c, 2) | (ram, 0xa8228d, 1), (ram, 0xa8228c, 1) | inferred |
| 1 | 0x3332c8 | (ram, 0xa8228c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8228c, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x3332c8 | (ram, 0xa8228d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8228d, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x3332cc | (ram, 0xa82290, 8) = copy((const, 0x0, 8)) | (ram, 0xa82290, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3332d0 | (ram, 0xa822ac, 2) = piece((ram, 0xa822ad, 1), (ram, 0xa822ac, 1)) | (ram, 0xa822ac, 2) | (ram, 0xa822ad, 1), (ram, 0xa822ac, 1) | inferred |
| 5 | 0x3332d0 | (ram, 0xa822ac, 1) = copy((const, 0x0, 1)) | (ram, 0xa822ac, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x3332d0 | (ram, 0xa822ad, 1) = copy((const, 0x0, 1)) | (ram, 0xa822ad, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x3332d4 | (ram, 0xa822b0, 8) = copy((const, 0x0, 8)) | (ram, 0xa822b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3332d8 | (ram, 0xa822cc, 2) = piece((ram, 0xa822cd, 1), (ram, 0xa822cc, 1)) | (ram, 0xa822cc, 2) | (ram, 0xa822cd, 1), (ram, 0xa822cc, 1) | inferred |
| 9 | 0x3332d8 | (ram, 0xa822cc, 1) = copy((const, 0x0, 1)) | (ram, 0xa822cc, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x3332d8 | (ram, 0xa822cd, 1) = copy((const, 0x0, 1)) | (ram, 0xa822cd, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x3332dc | (ram, 0xa822d0, 8) = copy((const, 0x0, 8)) | (ram, 0xa822d0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3332e0 | (ram, 0xa822ec, 2) = piece((ram, 0xa822ed, 1), (ram, 0xa822ec, 1)) | (ram, 0xa822ec, 2) | (ram, 0xa822ed, 1), (ram, 0xa822ec, 1) | inferred |
| 13 | 0x3332e0 | (ram, 0xa822ec, 1) = copy((const, 0x0, 1)) | (ram, 0xa822ec, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x3332e0 | (ram, 0xa822ed, 1) = copy((const, 0x0, 1)) | (ram, 0xa822ed, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x3332e4 | (ram, 0xa822f0, 8) = copy((const, 0x0, 8)) | (ram, 0xa822f0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3332e8 | (ram, 0xa8230c, 2) = piece((ram, 0xa8230d, 1), (ram, 0xa8230c, 1)) | (ram, 0xa8230c, 2) | (ram, 0xa8230d, 1), (ram, 0xa8230c, 1) | inferred |
| 17 | 0x3332e8 | (ram, 0xa8230c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8230c, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x3332e8 | (ram, 0xa8230d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8230d, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x3332ec | (ram, 0xa82310, 8) = copy((const, 0x0, 8)) | (ram, 0xa82310, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3332f0 | (ram, 0xa8232c, 2) = piece((ram, 0xa8232d, 1), (ram, 0xa8232c, 1)) | (ram, 0xa8232c, 2) | (ram, 0xa8232d, 1), (ram, 0xa8232c, 1) | inferred |
| 21 | 0x3332f0 | (ram, 0xa8232c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8232c, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x3332f0 | (ram, 0xa8232d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8232d, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x3332f4 | (ram, 0xa82330, 8) = copy((const, 0x0, 8)) | (ram, 0xa82330, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x3332f8 | (ram, 0xa8234c, 2) = piece((ram, 0xa8234d, 1), (ram, 0xa8234c, 1)) | (ram, 0xa8234c, 2) | (ram, 0xa8234d, 1), (ram, 0xa8234c, 1) | inferred |
| 25 | 0x3332f8 | (ram, 0xa8234c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8234c, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x3332f8 | (ram, 0xa8234d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8234d, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x3332fc | (ram, 0xa82350, 8) = copy((const, 0x0, 8)) | (ram, 0xa82350, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x333300 | (ram, 0xa8236c, 2) = piece((ram, 0xa8236d, 1), (ram, 0xa8236c, 1)) | (ram, 0xa8236c, 2) | (ram, 0xa8236d, 1), (ram, 0xa8236c, 1) | inferred |
| 29 | 0x333300 | (ram, 0xa8236c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8236c, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x333300 | (ram, 0xa8236d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8236d, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x333304 | (ram, 0xa82370, 8) = copy((const, 0x0, 8)) | (ram, 0xa82370, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x333308 | (ram, 0xa8238c, 2) = piece((ram, 0xa8238d, 1), (ram, 0xa8238c, 1)) | (ram, 0xa8238c, 2) | (ram, 0xa8238d, 1), (ram, 0xa8238c, 1) | inferred |
| 33 | 0x333308 | (ram, 0xa8238c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8238c, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x333308 | (ram, 0xa8238d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8238d, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x33330c | (ram, 0xa82390, 8) = copy((const, 0x0, 8)) | (ram, 0xa82390, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x333310 | (ram, 0xa823ac, 2) = piece((ram, 0xa823ad, 1), (ram, 0xa823ac, 1)) | (ram, 0xa823ac, 2) | (ram, 0xa823ad, 1), (ram, 0xa823ac, 1) | inferred |
| 37 | 0x333310 | (ram, 0xa823ac, 1) = copy((const, 0x0, 1)) | (ram, 0xa823ac, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x333310 | (ram, 0xa823ad, 1) = copy((const, 0x0, 1)) | (ram, 0xa823ad, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x333314 | (ram, 0xa823b0, 8) = copy((const, 0x0, 8)) | (ram, 0xa823b0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x333318 | (ram, 0xa823cc, 2) = piece((ram, 0xa823cd, 1), (ram, 0xa823cc, 1)) | (ram, 0xa823cc, 2) | (ram, 0xa823cd, 1), (ram, 0xa823cc, 1) | inferred |
| 41 | 0x333318 | (ram, 0xa823cc, 1) = copy((const, 0x0, 1)) | (ram, 0xa823cc, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x333318 | (ram, 0xa823cd, 1) = copy((const, 0x0, 1)) | (ram, 0xa823cd, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x33331c | (ram, 0xa823d0, 8) = copy((const, 0x0, 8)) | (ram, 0xa823d0, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x333320 | (ram, 0xa823ec, 2) = piece((ram, 0xa823ed, 1), (ram, 0xa823ec, 1)) | (ram, 0xa823ec, 2) | (ram, 0xa823ed, 1), (ram, 0xa823ec, 1) | inferred |
| 45 | 0x333320 | (ram, 0xa823ec, 1) = copy((const, 0x0, 1)) | (ram, 0xa823ec, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x333320 | (ram, 0xa823ed, 1) = copy((const, 0x0, 1)) | (ram, 0xa823ed, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x333324 | (ram, 0xa823f0, 8) = copy((const, 0x0, 8)) | (ram, 0xa823f0, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x333328 | (ram, 0xa8240c, 2) = piece((ram, 0xa8240d, 1), (ram, 0xa8240c, 1)) | (ram, 0xa8240c, 2) | (ram, 0xa8240d, 1), (ram, 0xa8240c, 1) | inferred |
| 49 | 0x333328 | (ram, 0xa8240c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8240c, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x333328 | (ram, 0xa8240d, 1) = copy((const, 0x0, 1)) | (ram, 0xa8240d, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x33332c | (ram, 0xa82410, 8) = copy((const, 0x0, 8)) | (ram, 0xa82410, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x333330 | (ram, 0x326810, 8)((unique, 0x100000d9, 8), (const, 0x0, 8), (unique, 0x100000e1, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000d9, 8), (const, 0x0, 8), (uniq... | inferred |
| 53 | 0x333330 | (ram, 0xa82420, 8) = indirect((ram, 0xa82420, 8), (const, 0x77, 4)) | (ram, 0xa82420, 8) | (ram, 0xa82420, 8), (const, 0x77, 4) | inferred |
| 54 | 0x333330 | (ram, 0xa82428, 8) = indirect((ram, 0xa82428, 8), (const, 0x77, 4)) | (ram, 0xa82428, 8) | (ram, 0xa82428, 8), (const, 0x77, 4) | inferred |
| 55 | 0x333330 | (ram, 0xa82430, 8) = indirect((ram, 0xa82430, 8), (const, 0x77, 4)) | (ram, 0xa82430, 8) | (ram, 0xa82430, 8), (const, 0x77, 4) | inferred |
| 56 | 0x333330 | (ram, 0xa82438, 8) = indirect((ram, 0xa82438, 8), (const, 0x77, 4)) | (ram, 0xa82438, 8) | (ram, 0xa82438, 8), (const, 0x77, 4) | inferred |
| 57 | 0x333330 | (ram, 0xa82440, 8) = indirect((ram, 0xa82440, 8), (const, 0x77, 4)) | (ram, 0xa82440, 8) | (ram, 0xa82440, 8), (const, 0x77, 4) | inferred |
| 58 | 0x333330 | (ram, 0xa82448, 8) = indirect((ram, 0xa82448, 8), (const, 0x77, 4)) | (ram, 0xa82448, 8) | (ram, 0xa82448, 8), (const, 0x77, 4) | inferred |
| 59 | 0x333330 | (ram, 0xa82450, 8) = indirect((ram, 0xa82450, 8), (const, 0x77, 4)) | (ram, 0xa82450, 8) | (ram, 0xa82450, 8), (const, 0x77, 4) | inferred |
| 60 | 0x333330 | (ram, 0xa82458, 8) = indirect((ram, 0xa82458, 8), (const, 0x77, 4)) | (ram, 0xa82458, 8) | (ram, 0xa82458, 8), (const, 0x77, 4) | inferred |
| 61 | 0x333330 | (ram, 0xa82460, 8) = indirect((ram, 0xa82460, 8), (const, 0x77, 4)) | (ram, 0xa82460, 8) | (ram, 0xa82460, 8), (const, 0x77, 4) | inferred |
| 62 | 0x333330 | (ram, 0xa82468, 8) = indirect((ram, 0xa82468, 8), (const, 0x77, 4)) | (ram, 0xa82468, 8) | (ram, 0xa82468, 8), (const, 0x77, 4) | inferred |
| 63 | 0x333330 | (ram, 0xa82470, 8) = indirect((ram, 0xa82470, 8), (const, 0x77, 4)) | (ram, 0xa82470, 8) | (ram, 0xa82470, 8), (const, 0x77, 4) | inferred |
| 64 | 0x333330 | (ram, 0xa82478, 8) = indirect((ram, 0xa82478, 8), (const, 0x77, 4)) | (ram, 0xa82478, 8) | (ram, 0xa82478, 8), (const, 0x77, 4) | inferred |
| 65 | 0x333330 | (ram, 0xa82480, 4) = indirect((ram, 0xa82480, 4), (const, 0x77, 4)) | (ram, 0xa82480, 4) | (ram, 0xa82480, 4), (const, 0x77, 4) | inferred |
| 66 | 0x333330 | (ram, 0xa82484, 8) = indirect((ram, 0xa82484, 8), (const, 0x77, 4)) | (ram, 0xa82484, 8) | (ram, 0xa82484, 8), (const, 0x77, 4) | inferred |
| 67 | 0x333330 | (ram, 0xa82490, 8) = indirect((ram, 0xa82490, 8), (const, 0x77, 4)) | (ram, 0xa82490, 8) | (ram, 0xa82490, 8), (const, 0x77, 4) | inferred |
| 68 | 0x333330 | (ram, 0xa82498, 8) = indirect((ram, 0xa82498, 8), (const, 0x77, 4)) | (ram, 0xa82498, 8) | (ram, 0xa82498, 8), (const, 0x77, 4) | inferred |
| 69 | 0x333330 | (ram, 0xa824a0, 8) = indirect((ram, 0xa824a0, 8), (const, 0x77, 4)) | (ram, 0xa824a0, 8) | (ram, 0xa824a0, 8), (const, 0x77, 4) | inferred |
| 70 | 0x333330 | (ram, 0xa824a8, 8) = indirect((ram, 0xa824a8, 8), (const, 0x77, 4)) | (ram, 0xa824a8, 8) | (ram, 0xa824a8, 8), (const, 0x77, 4) | inferred |
| 71 | 0x333330 | (ram, 0xa824b0, 8) = indirect((ram, 0xa824b0, 8), (const, 0x77, 4)) | (ram, 0xa824b0, 8) | (ram, 0xa824b0, 8), (const, 0x77, 4) | inferred |
| 72 | 0x333330 | (ram, 0xa824b8, 8) = indirect((ram, 0xa824b8, 8), (const, 0x77, 4)) | (ram, 0xa824b8, 8) | (ram, 0xa824b8, 8), (const, 0x77, 4) | inferred |
| 73 | 0x333330 | (ram, 0xa824c0, 8) = indirect((ram, 0xa824c0, 8), (const, 0x77, 4)) | (ram, 0xa824c0, 8) | (ram, 0xa824c0, 8), (const, 0x77, 4) | inferred |
| 74 | 0x333330 | (ram, 0xa824c8, 8) = indirect((ram, 0xa824c8, 8), (const, 0x77, 4)) | (ram, 0xa824c8, 8) | (ram, 0xa824c8, 8), (const, 0x77, 4) | inferred |
| 75 | 0x333330 | (ram, 0xa824d0, 8) = indirect((ram, 0xa824d0, 8), (const, 0x77, 4)) | (ram, 0xa824d0, 8) | (ram, 0xa824d0, 8), (const, 0x77, 4) | inferred |
| 76 | 0x333330 | (ram, 0xa824d8, 8) = indirect((ram, 0xa824d8, 8), (const, 0x77, 4)) | (ram, 0xa824d8, 8) | (ram, 0xa824d8, 8), (const, 0x77, 4) | inferred |
| 77 | 0x333330 | (ram, 0xa824e0, 8) = indirect((ram, 0xa824e0, 8), (const, 0x77, 4)) | (ram, 0xa824e0, 8) | (ram, 0xa824e0, 8), (const, 0x77, 4) | inferred |
| 78 | 0x333330 | (ram, 0xa824e8, 8) = indirect((ram, 0xa824e8, 8), (const, 0x77, 4)) | (ram, 0xa824e8, 8) | (ram, 0xa824e8, 8), (const, 0x77, 4) | inferred |
| 79 | 0x333330 | (ram, 0xa824f0, 8) = indirect((ram, 0xa824f0, 8), (const, 0x77, 4)) | (ram, 0xa824f0, 8) | (ram, 0xa824f0, 8), (const, 0x77, 4) | inferred |
| 80 | 0x333330 | (ram, 0xa824f8, 8) = indirect((ram, 0xa824f8, 8), (const, 0x77, 4)) | (ram, 0xa824f8, 8) | (ram, 0xa824f8, 8), (const, 0x77, 4) | inferred |
| 81 | 0x333330 | (ram, 0xa82500, 8) = indirect((ram, 0xa82500, 8), (const, 0x77, 4)) | (ram, 0xa82500, 8) | (ram, 0xa82500, 8), (const, 0x77, 4) | inferred |
| 82 | 0x333330 | (ram, 0xa8228c, 2) = indirect((ram, 0xa8228c, 2), (const, 0x77, 4)) | (ram, 0xa8228c, 2) | (ram, 0xa8228c, 2), (const, 0x77, 4) | inferred |
| 83 | 0x333330 | (ram, 0xa82290, 8) = indirect((ram, 0xa82290, 8), (const, 0x77, 4)) | (ram, 0xa82290, 8) | (ram, 0xa82290, 8), (const, 0x77, 4) | inferred |
| 84 | 0x333330 | (ram, 0xa822ac, 2) = indirect((ram, 0xa822ac, 2), (const, 0x77, 4)) | (ram, 0xa822ac, 2) | (ram, 0xa822ac, 2), (const, 0x77, 4) | inferred |
| 85 | 0x333330 | (ram, 0xa822b0, 8) = indirect((ram, 0xa822b0, 8), (const, 0x77, 4)) | (ram, 0xa822b0, 8) | (ram, 0xa822b0, 8), (const, 0x77, 4) | inferred |
| 86 | 0x333330 | (ram, 0xa822cc, 2) = indirect((ram, 0xa822cc, 2), (const, 0x77, 4)) | (ram, 0xa822cc, 2) | (ram, 0xa822cc, 2), (const, 0x77, 4) | inferred |
| 87 | 0x333330 | (ram, 0xa822d0, 8) = indirect((ram, 0xa822d0, 8), (const, 0x77, 4)) | (ram, 0xa822d0, 8) | (ram, 0xa822d0, 8), (const, 0x77, 4) | inferred |
| 88 | 0x333330 | (ram, 0xa822ec, 2) = indirect((ram, 0xa822ec, 2), (const, 0x77, 4)) | (ram, 0xa822ec, 2) | (ram, 0xa822ec, 2), (const, 0x77, 4) | inferred |
| 89 | 0x333330 | (ram, 0xa822f0, 8) = indirect((ram, 0xa822f0, 8), (const, 0x77, 4)) | (ram, 0xa822f0, 8) | (ram, 0xa822f0, 8), (const, 0x77, 4) | inferred |
| 90 | 0x333330 | (ram, 0xa8230c, 2) = indirect((ram, 0xa8230c, 2), (const, 0x77, 4)) | (ram, 0xa8230c, 2) | (ram, 0xa8230c, 2), (const, 0x77, 4) | inferred |
| 91 | 0x333330 | (ram, 0xa82310, 8) = indirect((ram, 0xa82310, 8), (const, 0x77, 4)) | (ram, 0xa82310, 8) | (ram, 0xa82310, 8), (const, 0x77, 4) | inferred |
| 92 | 0x333330 | (ram, 0xa8232c, 2) = indirect((ram, 0xa8232c, 2), (const, 0x77, 4)) | (ram, 0xa8232c, 2) | (ram, 0xa8232c, 2), (const, 0x77, 4) | inferred |
| 93 | 0x333330 | (ram, 0xa82330, 8) = indirect((ram, 0xa82330, 8), (const, 0x77, 4)) | (ram, 0xa82330, 8) | (ram, 0xa82330, 8), (const, 0x77, 4) | inferred |
| 94 | 0x333330 | (ram, 0xa8234c, 2) = indirect((ram, 0xa8234c, 2), (const, 0x77, 4)) | (ram, 0xa8234c, 2) | (ram, 0xa8234c, 2), (const, 0x77, 4) | inferred |
| 95 | 0x333330 | (ram, 0xa82350, 8) = indirect((ram, 0xa82350, 8), (const, 0x77, 4)) | (ram, 0xa82350, 8) | (ram, 0xa82350, 8), (const, 0x77, 4) | inferred |
| 96 | 0x333330 | (ram, 0xa8236c, 2) = indirect((ram, 0xa8236c, 2), (const, 0x77, 4)) | (ram, 0xa8236c, 2) | (ram, 0xa8236c, 2), (const, 0x77, 4) | inferred |
| 97 | 0x333330 | (ram, 0xa82370, 8) = indirect((ram, 0xa82370, 8), (const, 0x77, 4)) | (ram, 0xa82370, 8) | (ram, 0xa82370, 8), (const, 0x77, 4) | inferred |
| 98 | 0x333330 | (ram, 0xa8238c, 2) = indirect((ram, 0xa8238c, 2), (const, 0x77, 4)) | (ram, 0xa8238c, 2) | (ram, 0xa8238c, 2), (const, 0x77, 4) | inferred |
| 99 | 0x333330 | (ram, 0xa82390, 8) = indirect((ram, 0xa82390, 8), (const, 0x77, 4)) | (ram, 0xa82390, 8) | (ram, 0xa82390, 8), (const, 0x77, 4) | inferred |
| 100 | 0x333330 | (ram, 0xa823ac, 2) = indirect((ram, 0xa823ac, 2), (const, 0x77, 4)) | (ram, 0xa823ac, 2) | (ram, 0xa823ac, 2), (const, 0x77, 4) | inferred |
| 101 | 0x333330 | (ram, 0xa823b0, 8) = indirect((ram, 0xa823b0, 8), (const, 0x77, 4)) | (ram, 0xa823b0, 8) | (ram, 0xa823b0, 8), (const, 0x77, 4) | inferred |
| 102 | 0x333330 | (ram, 0xa823cc, 2) = indirect((ram, 0xa823cc, 2), (const, 0x77, 4)) | (ram, 0xa823cc, 2) | (ram, 0xa823cc, 2), (const, 0x77, 4) | inferred |
| 103 | 0x333330 | (ram, 0xa823d0, 8) = indirect((ram, 0xa823d0, 8), (const, 0x77, 4)) | (ram, 0xa823d0, 8) | (ram, 0xa823d0, 8), (const, 0x77, 4) | inferred |
| 104 | 0x333330 | (ram, 0xa823ec, 2) = indirect((ram, 0xa823ec, 2), (const, 0x77, 4)) | (ram, 0xa823ec, 2) | (ram, 0xa823ec, 2), (const, 0x77, 4) | inferred |
| 105 | 0x333330 | (ram, 0xa823f0, 8) = indirect((ram, 0xa823f0, 8), (const, 0x77, 4)) | (ram, 0xa823f0, 8) | (ram, 0xa823f0, 8), (const, 0x77, 4) | inferred |
| 106 | 0x333330 | (ram, 0xa8240c, 2) = indirect((ram, 0xa8240c, 2), (const, 0x77, 4)) | (ram, 0xa8240c, 2) | (ram, 0xa8240c, 2), (const, 0x77, 4) | inferred |
| 107 | 0x333330 | (ram, 0xa82410, 8) = indirect((ram, 0xa82410, 8), (const, 0x77, 4)) | (ram, 0xa82410, 8) | (ram, 0xa82410, 8), (const, 0x77, 4) | inferred |
| 108 | 0x333330 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x3332a0, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x3332a0, 8) | inferred |
| 109 | 0x333330 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 110 | 0x333378 | (ram, 0xa82428, 8) = piece((ram, 0xa8242c, 4), (ram, 0xa82428, 4)) | (ram, 0xa82428, 8) | (ram, 0xa8242c, 4), (ram, 0xa82428, 4) | inferred |
| 111 | 0x333378 | (ram, 0xa82428, 4) = copy((const, 0x0, 4)) | (ram, 0xa82428, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x333378 | (ram, 0xa8242c, 4) = copy((const, 0xc1f00000, 4)) | (ram, 0xa8242c, 4) | (const, 0xc1f00000, 4) | inferred |
| 113 | 0x333378 | (ram, 0xa82420, 8) = piece((ram, 0xa82424, 4), (ram, 0xa82420, 4)) | (ram, 0xa82420, 8) | (ram, 0xa82424, 4), (ram, 0xa82420, 4) | inferred |
| 114 | 0x333378 | (ram, 0xa82420, 4) = copy((const, 0x41e00000, 4)) | (ram, 0xa82420, 4) | (const, 0x41e00000, 4) | inferred |
| 115 | 0x333378 | (ram, 0xa82424, 4) = copy((const, 0xc53b8000, 4)) | (ram, 0xa82424, 4) | (const, 0xc53b8000, 4) | inferred |
| 116 | 0x333378 | (ram, 0xa82438, 8) = piece((ram, 0xa8243c, 4), (ram, 0xa82438, 4)) | (ram, 0xa82438, 8) | (ram, 0xa8243c, 4), (ram, 0xa82438, 4) | inferred |
| 117 | 0x333378 | (ram, 0xa82438, 4) = copy((const, 0xc3140000, 4)) | (ram, 0xa82438, 4) | (const, 0xc3140000, 4) | inferred |
| 118 | 0x333378 | (ram, 0xa8243c, 4) = copy((const, 0xc463c000, 4)) | (ram, 0xa8243c, 4) | (const, 0xc463c000, 4) | inferred |
| 119 | 0x333378 | (ram, 0xa82430, 8) = piece((ram, 0xa82434, 4), (ram, 0xa82430, 4)) | (ram, 0xa82430, 8) | (ram, 0xa82434, 4), (ram, 0xa82430, 4) | inferred |
| 120 | 0x333378 | (ram, 0xa82430, 4) = copy((const, 0xc4a00000, 4)) | (ram, 0xa82430, 4) | (const, 0xc4a00000, 4) | inferred |
| 121 | 0x333378 | (ram, 0xa82434, 4) = copy((const, 0x0, 4)) | (ram, 0xa82434, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x333398 | (ram, 0xa82448, 8) = piece((ram, 0xa8244c, 4), (ram, 0xa82448, 4)) | (ram, 0xa82448, 8) | (ram, 0xa8244c, 4), (ram, 0xa82448, 4) | inferred |
| 123 | 0x333398 | (ram, 0xa82448, 4) = copy((const, 0xc3ba0000, 4)) | (ram, 0xa82448, 4) | (const, 0xc3ba0000, 4) | inferred |
| 124 | 0x333398 | (ram, 0xa8244c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8244c, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x333398 | (ram, 0xa82440, 8) = piece((ram, 0xa82444, 4), (ram, 0xa82440, 4)) | (ram, 0xa82440, 8) | (ram, 0xa82444, 4), (ram, 0xa82440, 4) | inferred |
| 126 | 0x333398 | (ram, 0xa82440, 4) = copy((const, 0x0, 4)) | (ram, 0xa82440, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x333398 | (ram, 0xa82444, 4) = copy((const, 0xc3f38000, 4)) | (ram, 0xa82444, 4) | (const, 0xc3f38000, 4) | inferred |
| 128 | 0x333398 | (ram, 0xa82458, 8) = piece((ram, 0xa8245c, 4), (ram, 0xa82458, 4)) | (ram, 0xa82458, 8) | (ram, 0xa8245c, 4), (ram, 0xa82458, 4) | inferred |
| 129 | 0x333398 | (ram, 0xa82458, 4) = copy((const, 0x0, 4)) | (ram, 0xa82458, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x333398 | (ram, 0xa8245c, 4) = copy((const, 0xc48f2000, 4)) | (ram, 0xa8245c, 4) | (const, 0xc48f2000, 4) | inferred |
| 131 | 0x333398 | (ram, 0xa82450, 8) = piece((ram, 0xa82454, 4), (ram, 0xa82450, 4)) | (ram, 0xa82450, 8) | (ram, 0xa82454, 4), (ram, 0xa82450, 4) | inferred |
| 132 | 0x333398 | (ram, 0xa82450, 4) = copy((const, 0xc4808000, 4)) | (ram, 0xa82450, 4) | (const, 0xc4808000, 4) | inferred |
| 133 | 0x333398 | (ram, 0xa82454, 4) = copy((const, 0xc3d40000, 4)) | (ram, 0xa82454, 4) | (const, 0xc3d40000, 4) | inferred |
| 134 | 0x3333b0 | (ram, 0xa824b8, 8) = piece((ram, 0xa824bc, 4), (ram, 0xa824b8, 4)) | (ram, 0xa824b8, 8) | (ram, 0xa824bc, 4), (ram, 0xa824b8, 4) | inferred |
| 135 | 0x3333b0 | (ram, 0xa824b8, 4) = copy((const, 0x43f50000, 4)) | (ram, 0xa824b8, 4) | (const, 0x43f50000, 4) | inferred |
| 136 | 0x3333b0 | (ram, 0xa824bc, 4) = copy((const, 0x0, 4)) | (ram, 0xa824bc, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x3333b0 | (ram, 0xa824b0, 8) = piece((ram, 0xa824b4, 4), (ram, 0xa824b0, 4)) | (ram, 0xa824b0, 8) | (ram, 0xa824b4, 4), (ram, 0xa824b0, 4) | inferred |
| 138 | 0x3333b0 | (ram, 0xa824b0, 4) = copy((const, 0x0, 4)) | (ram, 0xa824b0, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x3333b0 | (ram, 0xa824b4, 4) = copy((const, 0xc3000000, 4)) | (ram, 0xa824b4, 4) | (const, 0xc3000000, 4) | inferred |
| 140 | 0x3333b0 | (ram, 0xa824c8, 8) = piece((ram, 0xa824cc, 4), (ram, 0xa824c8, 4)) | (ram, 0xa824c8, 8) | (ram, 0xa824cc, 4), (ram, 0xa824c8, 4) | inferred |
| 141 | 0x3333b0 | (ram, 0xa824c8, 4) = copy((const, 0x0, 4)) | (ram, 0xa824c8, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x3333b0 | (ram, 0xa824cc, 4) = copy((const, 0xc4b8a000, 4)) | (ram, 0xa824cc, 4) | (const, 0xc4b8a000, 4) | inferred |
| 143 | 0x3333b0 | (ram, 0xa824c0, 8) = piece((ram, 0xa824c4, 4), (ram, 0xa824c0, 4)) | (ram, 0xa824c0, 8) | (ram, 0xa824c4, 4), (ram, 0xa824c0, 4) | inferred |
| 144 | 0x3333b0 | (ram, 0xa824c0, 4) = copy((const, 0xc4534000, 4)) | (ram, 0xa824c0, 4) | (const, 0xc4534000, 4) | inferred |
| 145 | 0x3333b0 | (ram, 0xa824c4, 4) = copy((const, 0x4430c000, 4)) | (ram, 0xa824c4, 4) | (const, 0x4430c000, 4) | inferred |
| 146 | 0x3333c0 | (ram, 0xa82480, 4) = copy((const, 0xc53b8000, 4)) | (ram, 0xa82480, 4) | (const, 0xc53b8000, 4) | inferred |
| 147 | 0x3333c4 | (ram, 0xa82484, 8) = piece((ram, 0xa82488, 4), (ram, 0xa82484, 4)) | (ram, 0xa82484, 8) | (ram, 0xa82488, 4), (ram, 0xa82484, 4) | inferred |
| 148 | 0x3333c4 | (ram, 0xa82484, 4) = copy((const, 0xc53b8000, 4)) | (ram, 0xa82484, 4) | (const, 0xc53b8000, 4) | inferred |
| 149 | 0x3333c4 | (ram, 0xa82488, 4) = copy((const, 0x0, 4)) | (ram, 0xa82488, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x3333d0 | (ram, 0xa82468, 8) = piece((ram, 0xa8246c, 4), (ram, 0xa82468, 4)) | (ram, 0xa82468, 8) | (ram, 0xa8246c, 4), (ram, 0xa82468, 4) | inferred |
| 151 | 0x3333d0 | (ram, 0xa82468, 4) = copy((const, 0xc4b6a000, 4)) | (ram, 0xa82468, 4) | (const, 0xc4b6a000, 4) | inferred |
| 152 | 0x3333d0 | (ram, 0xa8246c, 4) = copy((const, 0x44ba0000, 4)) | (ram, 0xa8246c, 4) | (const, 0x44ba0000, 4) | inferred |
| 153 | 0x3333d0 | (ram, 0xa82460, 8) = piece((ram, 0xa82464, 4), (ram, 0xa82460, 4)) | (ram, 0xa82460, 8) | (ram, 0xa82464, 4), (ram, 0xa82460, 4) | inferred |
| 154 | 0x3333d0 | (ram, 0xa82460, 4) = copy((const, 0x43ef8000, 4)) | (ram, 0xa82460, 4) | (const, 0x43ef8000, 4) | inferred |
| 155 | 0x3333d0 | (ram, 0xa82464, 4) = copy((const, 0x0, 4)) | (ram, 0xa82464, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x3333d0 | (ram, 0xa82478, 8) = piece((ram, 0xa8247c, 4), (ram, 0xa82478, 4)) | (ram, 0xa82478, 8) | (ram, 0xa8247c, 4), (ram, 0xa82478, 4) | inferred |
| 157 | 0x3333d0 | (ram, 0xa82478, 4) = copy((const, 0x44d08000, 4)) | (ram, 0xa82478, 4) | (const, 0x44d08000, 4) | inferred |
| 158 | 0x3333d0 | (ram, 0xa8247c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8247c, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x3333d0 | (ram, 0xa82470, 8) = piece((ram, 0xa82474, 4), (ram, 0xa82470, 4)) | (ram, 0xa82470, 8) | (ram, 0xa82474, 4), (ram, 0xa82470, 4) | inferred |
| 160 | 0x3333d0 | (ram, 0xa82470, 4) = copy((const, 0x0, 4)) | (ram, 0xa82470, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x3333d0 | (ram, 0xa82474, 4) = copy((const, 0xc53b8000, 4)) | (ram, 0xa82474, 4) | (const, 0xc53b8000, 4) | inferred |
| 162 | 0x3333d4 | (ram, 0xa82498, 8) = piece((ram, 0xa8249c, 4), (ram, 0xa82498, 4)) | (ram, 0xa82498, 8) | (ram, 0xa8249c, 4), (ram, 0xa82498, 4) | inferred |
| 163 | 0x3333d4 | (ram, 0xa82498, 4) = copy((const, 0x0, 4)) | (ram, 0xa82498, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x3333d4 | (ram, 0xa8249c, 4) = copy((const, 0x44dbe000, 4)) | (ram, 0xa8249c, 4) | (const, 0x44dbe000, 4) | inferred |
| 165 | 0x3333d4 | (ram, 0xa82490, 8) = piece((ram, 0xa82494, 4), (ram, 0xa82490, 4)) | (ram, 0xa82490, 8) | (ram, 0xa82494, 4), (ram, 0xa82490, 4) | inferred |
| 166 | 0x3333d4 | (ram, 0xa82490, 4) = copy((const, 0x453b8000, 4)) | (ram, 0xa82490, 4) | (const, 0x453b8000, 4) | inferred |
| 167 | 0x3333d4 | (ram, 0xa82494, 4) = copy((const, 0x4405c000, 4)) | (ram, 0xa82494, 4) | (const, 0x4405c000, 4) | inferred |
| 168 | 0x3333d4 | (ram, 0xa824a8, 8) = piece((ram, 0xa824ac, 4), (ram, 0xa824a8, 4)) | (ram, 0xa824a8, 8) | (ram, 0xa824ac, 4), (ram, 0xa824a8, 4) | inferred |
| 169 | 0x3333d4 | (ram, 0xa824a8, 4) = copy((const, 0x44774000, 4)) | (ram, 0xa824a8, 4) | (const, 0x44774000, 4) | inferred |
| 170 | 0x3333d4 | (ram, 0xa824ac, 4) = copy((const, 0x442d4000, 4)) | (ram, 0xa824ac, 4) | (const, 0x442d4000, 4) | inferred |
| 171 | 0x3333d4 | (ram, 0xa824a0, 8) = piece((ram, 0xa824a4, 4), (ram, 0xa824a0, 4)) | (ram, 0xa824a0, 8) | (ram, 0xa824a4, 4), (ram, 0xa824a0, 4) | inferred |
| 172 | 0x3333d4 | (ram, 0xa824a0, 4) = copy((const, 0x44100000, 4)) | (ram, 0xa824a0, 4) | (const, 0x44100000, 4) | inferred |
| 173 | 0x3333d4 | (ram, 0xa824a4, 4) = copy((const, 0x0, 4)) | (ram, 0xa824a4, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x3333d8 | (ram, 0xa824d8, 8) = piece((ram, 0xa824dc, 4), (ram, 0xa824d8, 4)) | (ram, 0xa824d8, 8) | (ram, 0xa824dc, 4), (ram, 0xa824d8, 4) | inferred |
| 175 | 0x3333d8 | (ram, 0xa824d8, 4) = copy((const, 0xc506a000, 4)) | (ram, 0xa824d8, 4) | (const, 0xc506a000, 4) | inferred |
| 176 | 0x3333d8 | (ram, 0xa824dc, 4) = copy((const, 0x451c1000, 4)) | (ram, 0xa824dc, 4) | (const, 0x451c1000, 4) | inferred |
| 177 | 0x3333d8 | (ram, 0xa824d0, 8) = piece((ram, 0xa824d4, 4), (ram, 0xa824d0, 4)) | (ram, 0xa824d0, 8) | (ram, 0xa824d4, 4), (ram, 0xa824d0, 4) | inferred |
| 178 | 0x3333d8 | (ram, 0xa824d0, 4) = copy((const, 0x44d1a000, 4)) | (ram, 0xa824d0, 4) | (const, 0x44d1a000, 4) | inferred |
| 179 | 0x3333d8 | (ram, 0xa824d4, 4) = copy((const, 0x0, 4)) | (ram, 0xa824d4, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x3333d8 | (ram, 0xa824e8, 8) = piece((ram, 0xa824ec, 4), (ram, 0xa824e8, 4)) | (ram, 0xa824e8, 8) | (ram, 0xa824ec, 4), (ram, 0xa824e8, 4) | inferred |
| 181 | 0x3333d8 | (ram, 0xa824e8, 4) = copy((const, 0x45084000, 4)) | (ram, 0xa824e8, 4) | (const, 0x45084000, 4) | inferred |
| 182 | 0x3333d8 | (ram, 0xa824ec, 4) = copy((const, 0x0, 4)) | (ram, 0xa824ec, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x3333d8 | (ram, 0xa824e0, 8) = piece((ram, 0xa824e4, 4), (ram, 0xa824e0, 4)) | (ram, 0xa824e0, 8) | (ram, 0xa824e4, 4), (ram, 0xa824e0, 4) | inferred |
| 184 | 0x3333d8 | (ram, 0xa824e0, 4) = copy((const, 0x0, 4)) | (ram, 0xa824e0, 4) | (const, 0x0, 4) | inferred |
| 185 | 0x3333d8 | (ram, 0xa824e4, 4) = copy((const, 0xc539b000, 4)) | (ram, 0xa824e4, 4) | (const, 0xc539b000, 4) | inferred |
| 186 | 0x3333dc | (ram, 0xa824f8, 8) = piece((ram, 0xa824fc, 4), (ram, 0xa824f8, 4)) | (ram, 0xa824f8, 8) | (ram, 0xa824fc, 4), (ram, 0xa824f8, 4) | inferred |
| 187 | 0x3333dc | (ram, 0xa824f8, 4) = copy((const, 0x0, 4)) | (ram, 0xa824f8, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x3333dc | (ram, 0xa824fc, 4) = copy((const, 0x453b8000, 4)) | (ram, 0xa824fc, 4) | (const, 0x453b8000, 4) | inferred |
| 189 | 0x3333dc | (ram, 0xa824f0, 8) = piece((ram, 0xa824f4, 4), (ram, 0xa824f0, 4)) | (ram, 0xa824f0, 8) | (ram, 0xa824f4, 4), (ram, 0xa824f0, 4) | inferred |
| 190 | 0x3333dc | (ram, 0xa824f0, 4) = copy((const, 0xc53b8000, 4)) | (ram, 0xa824f0, 4) | (const, 0xc53b8000, 4) | inferred |
| 191 | 0x3333dc | (ram, 0xa824f4, 4) = copy((const, 0x453b8000, 4)) | (ram, 0xa824f4, 4) | (const, 0x453b8000, 4) | inferred |
| 192 | 0x3333e0 | (ram, 0xa82500, 8) = piece((ram, 0xa82504, 4), (ram, 0xa82500, 4)) | (ram, 0xa82500, 8) | (ram, 0xa82504, 4), (ram, 0xa82500, 4) | inferred |
| 193 | 0x3333e0 | (ram, 0xa82500, 4) = copy((const, 0x453b8000, 4)) | (ram, 0xa82500, 4) | (const, 0x453b8000, 4) | inferred |
| 194 | 0x3333e0 | (ram, 0xa82504, 4) = copy((const, 0x0, 4)) | (ram, 0xa82504, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x3333e8 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x3333e8 | (ram, 0xa82420, 8) = copy((ram, 0xa82420, 8)) | (ram, 0xa82420, 8) | (ram, 0xa82420, 8) | inferred |
| 197 | 0x3333e8 | (ram, 0xa82428, 8) = copy((ram, 0xa82428, 8)) | (ram, 0xa82428, 8) | (ram, 0xa82428, 8) | inferred |
| 198 | 0x3333e8 | (ram, 0xa82430, 8) = copy((ram, 0xa82430, 8)) | (ram, 0xa82430, 8) | (ram, 0xa82430, 8) | inferred |
| 199 | 0x3333e8 | (ram, 0xa82438, 8) = copy((ram, 0xa82438, 8)) | (ram, 0xa82438, 8) | (ram, 0xa82438, 8) | inferred |
| 200 | 0x3333e8 | (ram, 0xa82440, 8) = copy((ram, 0xa82440, 8)) | (ram, 0xa82440, 8) | (ram, 0xa82440, 8) | inferred |
| 201 | 0x3333e8 | (ram, 0xa82448, 8) = copy((ram, 0xa82448, 8)) | (ram, 0xa82448, 8) | (ram, 0xa82448, 8) | inferred |
| 202 | 0x3333e8 | (ram, 0xa82450, 8) = copy((ram, 0xa82450, 8)) | (ram, 0xa82450, 8) | (ram, 0xa82450, 8) | inferred |
| 203 | 0x3333e8 | (ram, 0xa82458, 8) = copy((ram, 0xa82458, 8)) | (ram, 0xa82458, 8) | (ram, 0xa82458, 8) | inferred |
| 204 | 0x3333e8 | (ram, 0xa82460, 8) = copy((ram, 0xa82460, 8)) | (ram, 0xa82460, 8) | (ram, 0xa82460, 8) | inferred |
| 205 | 0x3333e8 | (ram, 0xa82468, 8) = copy((ram, 0xa82468, 8)) | (ram, 0xa82468, 8) | (ram, 0xa82468, 8) | inferred |
| 206 | 0x3333e8 | (ram, 0xa82470, 8) = copy((ram, 0xa82470, 8)) | (ram, 0xa82470, 8) | (ram, 0xa82470, 8) | inferred |
| 207 | 0x3333e8 | (ram, 0xa82478, 8) = copy((ram, 0xa82478, 8)) | (ram, 0xa82478, 8) | (ram, 0xa82478, 8) | inferred |
| 208 | 0x3333e8 | (ram, 0xa82480, 4) = copy((ram, 0xa82480, 4)) | (ram, 0xa82480, 4) | (ram, 0xa82480, 4) | inferred |
| 209 | 0x3333e8 | (ram, 0xa82484, 8) = copy((ram, 0xa82484, 8)) | (ram, 0xa82484, 8) | (ram, 0xa82484, 8) | inferred |
| 210 | 0x3333e8 | (ram, 0xa82490, 8) = copy((ram, 0xa82490, 8)) | (ram, 0xa82490, 8) | (ram, 0xa82490, 8) | inferred |
| 211 | 0x3333e8 | (ram, 0xa82498, 8) = copy((ram, 0xa82498, 8)) | (ram, 0xa82498, 8) | (ram, 0xa82498, 8) | inferred |
| 212 | 0x3333e8 | (ram, 0xa824a0, 8) = copy((ram, 0xa824a0, 8)) | (ram, 0xa824a0, 8) | (ram, 0xa824a0, 8) | inferred |
| 213 | 0x3333e8 | (ram, 0xa824a8, 8) = copy((ram, 0xa824a8, 8)) | (ram, 0xa824a8, 8) | (ram, 0xa824a8, 8) | inferred |
| 214 | 0x3333e8 | (ram, 0xa824b0, 8) = copy((ram, 0xa824b0, 8)) | (ram, 0xa824b0, 8) | (ram, 0xa824b0, 8) | inferred |
| 215 | 0x3333e8 | (ram, 0xa824b8, 8) = copy((ram, 0xa824b8, 8)) | (ram, 0xa824b8, 8) | (ram, 0xa824b8, 8) | inferred |
| 216 | 0x3333e8 | (ram, 0xa824c0, 8) = copy((ram, 0xa824c0, 8)) | (ram, 0xa824c0, 8) | (ram, 0xa824c0, 8) | inferred |
| 217 | 0x3333e8 | (ram, 0xa824c8, 8) = copy((ram, 0xa824c8, 8)) | (ram, 0xa824c8, 8) | (ram, 0xa824c8, 8) | inferred |
| 218 | 0x3333e8 | (ram, 0xa824d0, 8) = copy((ram, 0xa824d0, 8)) | (ram, 0xa824d0, 8) | (ram, 0xa824d0, 8) | inferred |
| 219 | 0x3333e8 | (ram, 0xa824d8, 8) = copy((ram, 0xa824d8, 8)) | (ram, 0xa824d8, 8) | (ram, 0xa824d8, 8) | inferred |
| 220 | 0x3333e8 | (ram, 0xa824e0, 8) = copy((ram, 0xa824e0, 8)) | (ram, 0xa824e0, 8) | (ram, 0xa824e0, 8) | inferred |
| 221 | 0x3333e8 | (ram, 0xa824e8, 8) = copy((ram, 0xa824e8, 8)) | (ram, 0xa824e8, 8) | (ram, 0xa824e8, 8) | inferred |
| 222 | 0x3333e8 | (ram, 0xa824f0, 8) = copy((ram, 0xa824f0, 8)) | (ram, 0xa824f0, 8) | (ram, 0xa824f0, 8) | inferred |
| 223 | 0x3333e8 | (ram, 0xa824f8, 8) = copy((ram, 0xa824f8, 8)) | (ram, 0xa824f8, 8) | (ram, 0xa824f8, 8) | inferred |
| 224 | 0x3333e8 | (ram, 0xa82500, 8) = copy((ram, 0xa82500, 8)) | (ram, 0xa82500, 8) | (ram, 0xa82500, 8) | inferred |
| 225 | 0x3333e8 | (ram, 0xa8228c, 2) = copy((ram, 0xa8228c, 2)) | (ram, 0xa8228c, 2) | (ram, 0xa8228c, 2) | inferred |
| 226 | 0x3333e8 | (ram, 0xa82290, 8) = copy((ram, 0xa82290, 8)) | (ram, 0xa82290, 8) | (ram, 0xa82290, 8) | inferred |
| 227 | 0x3333e8 | (ram, 0xa822ac, 2) = copy((ram, 0xa822ac, 2)) | (ram, 0xa822ac, 2) | (ram, 0xa822ac, 2) | inferred |
| 228 | 0x3333e8 | (ram, 0xa822b0, 8) = copy((ram, 0xa822b0, 8)) | (ram, 0xa822b0, 8) | (ram, 0xa822b0, 8) | inferred |
| 229 | 0x3333e8 | (ram, 0xa822cc, 2) = copy((ram, 0xa822cc, 2)) | (ram, 0xa822cc, 2) | (ram, 0xa822cc, 2) | inferred |
| 230 | 0x3333e8 | (ram, 0xa822d0, 8) = copy((ram, 0xa822d0, 8)) | (ram, 0xa822d0, 8) | (ram, 0xa822d0, 8) | inferred |
| 231 | 0x3333e8 | (ram, 0xa822ec, 2) = copy((ram, 0xa822ec, 2)) | (ram, 0xa822ec, 2) | (ram, 0xa822ec, 2) | inferred |
| 232 | 0x3333e8 | (ram, 0xa822f0, 8) = copy((ram, 0xa822f0, 8)) | (ram, 0xa822f0, 8) | (ram, 0xa822f0, 8) | inferred |
| 233 | 0x3333e8 | (ram, 0xa8230c, 2) = copy((ram, 0xa8230c, 2)) | (ram, 0xa8230c, 2) | (ram, 0xa8230c, 2) | inferred |
| 234 | 0x3333e8 | (ram, 0xa82310, 8) = copy((ram, 0xa82310, 8)) | (ram, 0xa82310, 8) | (ram, 0xa82310, 8) | inferred |
| 235 | 0x3333e8 | (ram, 0xa8232c, 2) = copy((ram, 0xa8232c, 2)) | (ram, 0xa8232c, 2) | (ram, 0xa8232c, 2) | inferred |
| 236 | 0x3333e8 | (ram, 0xa82330, 8) = copy((ram, 0xa82330, 8)) | (ram, 0xa82330, 8) | (ram, 0xa82330, 8) | inferred |
| 237 | 0x3333e8 | (ram, 0xa8234c, 2) = copy((ram, 0xa8234c, 2)) | (ram, 0xa8234c, 2) | (ram, 0xa8234c, 2) | inferred |
| 238 | 0x3333e8 | (ram, 0xa82350, 8) = copy((ram, 0xa82350, 8)) | (ram, 0xa82350, 8) | (ram, 0xa82350, 8) | inferred |
| 239 | 0x3333e8 | (ram, 0xa8236c, 2) = copy((ram, 0xa8236c, 2)) | (ram, 0xa8236c, 2) | (ram, 0xa8236c, 2) | inferred |
| 240 | 0x3333e8 | (ram, 0xa82370, 8) = copy((ram, 0xa82370, 8)) | (ram, 0xa82370, 8) | (ram, 0xa82370, 8) | inferred |
| 241 | 0x3333e8 | (ram, 0xa8238c, 2) = copy((ram, 0xa8238c, 2)) | (ram, 0xa8238c, 2) | (ram, 0xa8238c, 2) | inferred |
| 242 | 0x3333e8 | (ram, 0xa82390, 8) = copy((ram, 0xa82390, 8)) | (ram, 0xa82390, 8) | (ram, 0xa82390, 8) | inferred |
| 243 | 0x3333e8 | (ram, 0xa823ac, 2) = copy((ram, 0xa823ac, 2)) | (ram, 0xa823ac, 2) | (ram, 0xa823ac, 2) | inferred |
| 244 | 0x3333e8 | (ram, 0xa823b0, 8) = copy((ram, 0xa823b0, 8)) | (ram, 0xa823b0, 8) | (ram, 0xa823b0, 8) | inferred |
| 245 | 0x3333e8 | (ram, 0xa823cc, 2) = copy((ram, 0xa823cc, 2)) | (ram, 0xa823cc, 2) | (ram, 0xa823cc, 2) | inferred |
| 246 | 0x3333e8 | (ram, 0xa823d0, 8) = copy((ram, 0xa823d0, 8)) | (ram, 0xa823d0, 8) | (ram, 0xa823d0, 8) | inferred |
| 247 | 0x3333e8 | (ram, 0xa823ec, 2) = copy((ram, 0xa823ec, 2)) | (ram, 0xa823ec, 2) | (ram, 0xa823ec, 2) | inferred |
| 248 | 0x3333e8 | (ram, 0xa823f0, 8) = copy((ram, 0xa823f0, 8)) | (ram, 0xa823f0, 8) | (ram, 0xa823f0, 8) | inferred |
| 249 | 0x3333e8 | (ram, 0xa8240c, 2) = copy((ram, 0xa8240c, 2)) | (ram, 0xa8240c, 2) | (ram, 0xa8240c, 2) | inferred |
| 250 | 0x3333e8 | (ram, 0xa82410, 8) = copy((ram, 0xa82410, 8)) | (ram, 0xa82410, 8) | (ram, 0xa82410, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3332a4\n0x3333e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3332a4 | 0x3333e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3332a4\n0x3333eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3332a4 | 0x3333eb | 82 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_gamelogic_cpp["_GLOBAL__sub_I_gamelogic.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_gamelogic_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333330` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a40` | — | — | DATA | No | Yes |
| `0x866838` | — | — | INDIRECTION | No | Yes |
| `0x8b56a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_gamelogic.cpp | — | WRITE | Yes | Yes |

# Function: `_GLOBAL__sub_I_Bike.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337ce8` |
| **Signature** | `void _GLOBAL__sub_I_Bike.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x337ce8` .. `0x337e27` |

## Function Metadata

**Comment:**

DWARF DIE: 10f8b7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337ce8
 * Signature: void _GLOBAL__sub_I_Bike.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 10f8b7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Bike_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
  vecTestResistance.super_RwV3d.x = 0.9;
  vecTestResistance.super_RwV3d.y = 0.88;
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.5(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  vecTestResistance.super_RwV3d.z = 0.88;
  vecBmxHandleBarPos.super_RwV3d.x = 0.25;
  vecBmxHandleBarPos.super_RwV3d.y = 0.29;
  vecBmxHandleBarPos.super_RwV3d.z = 0.525;
  vecMtbHandleBarPos.super_RwV3d.x = 0.25;
  vecMtbHandleBarPos.super_RwV3d.y = 0.29;
                    /* Begin: inline void __cxx_global_var_init.6(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.7(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  vecMtbHandleBarPos.super_RwV3d.z = 0.525;
  vecChopperHandleBarPos.super_RwV3d.x = 0.25;
  vecChopperHandleBarPos.super_RwV3d.y = 0.21;
                    /* Begin: inline void __cxx_global_var_init.8(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  vecChopperHandleBarPos.super_RwV3d.z = 0.69;
  vecTweakHandleBarPos.super_RwV3d.x = 0.0;
  vecTweakHandleBarPos.super_RwV3d.y = -0.04;
                    /* Begin: inline void __cxx_global_var_init.9(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  vecTweakHandleBarPos.super_RwV3d.z = 0.04;
  vecTweakHandleBarPos2.super_RwV3d.x = -0.075;
  vecTweakHandleBarPos2.super_RwV3d.y = -0.03;
  vecTweakHandleBarPos2.super_RwV3d.z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337d08` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x337d08` | **INDIRECT** | `(ram, 0xda20f0, 8)` | `(ram, 0xda20f0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x337d08` | **INDIRECT** | `(ram, 0xda20f8, 4)` | `(ram, 0xda20f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x337d08` | **INDIRECT** | `(ram, 0xda2698, 8)` | `(ram, 0xda2698, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x337d08` | **INDIRECT** | `(ram, 0xda26a0, 4)` | `(ram, 0xda26a0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x337d08` | **INDIRECT** | `(ram, 0xda26a4, 8)` | `(ram, 0xda26a4, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x337d08` | **INDIRECT** | `(ram, 0xda26ac, 4)` | `(ram, 0xda26ac, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x337d08` | **INDIRECT** | `(ram, 0xda26b0, 8)` | `(ram, 0xda26b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x337d08` | **INDIRECT** | `(ram, 0xda26b8, 4)` | `(ram, 0xda26b8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x337d08` | **INDIRECT** | `(ram, 0xda26bc, 8)` | `(ram, 0xda26bc, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x337d08` | **INDIRECT** | `(ram, 0xda26c4, 4)` | `(ram, 0xda26c4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x337d08` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x337d08` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x337d08` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xda20e0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x337d24` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 15 | `0x337d24` | **INDIRECT** | `(ram, 0xda20f0, 8)` | `(ram, 0xda20f0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x337d24` | **INDIRECT** | `(ram, 0xda20f8, 4)` | `(ram, 0xda20f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x337d24` | **INDIRECT** | `(ram, 0xda2698, 8)` | `(ram, 0xda2698, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x337d24` | **INDIRECT** | `(ram, 0xda26a0, 4)` | `(ram, 0xda26a0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x337d24` | **INDIRECT** | `(ram, 0xda26a4, 8)` | `(ram, 0xda26a4, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x337d24` | **INDIRECT** | `(ram, 0xda26ac, 4)` | `(ram, 0xda26ac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x337d24` | **INDIRECT** | `(ram, 0xda26b0, 8)` | `(ram, 0xda26b0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x337d24` | **INDIRECT** | `(ram, 0xda26b8, 4)` | `(ram, 0xda26b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x337d24` | **INDIRECT** | `(ram, 0xda26bc, 8)` | `(ram, 0xda26bc, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x337d24` | **INDIRECT** | `(ram, 0xda26c4, 4)` | `(ram, 0xda26c4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x337d24` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x337d24` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x337d24` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xda20e4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x337d40` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (const...` | Direct function call |
| 29 | `0x337d40` | **INDIRECT** | `(ram, 0xda20f0, 8)` | `(ram, 0xda20f0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x337d40` | **INDIRECT** | `(ram, 0xda20f8, 4)` | `(ram, 0xda20f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x337d40` | **INDIRECT** | `(ram, 0xda2698, 8)` | `(ram, 0xda2698, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x337d40` | **INDIRECT** | `(ram, 0xda26a0, 4)` | `(ram, 0xda26a0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x337d40` | **INDIRECT** | `(ram, 0xda26a4, 8)` | `(ram, 0xda26a4, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x337d40` | **INDIRECT** | `(ram, 0xda26ac, 4)` | `(ram, 0xda26ac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x337d40` | **INDIRECT** | `(ram, 0xda26b0, 8)` | `(ram, 0xda26b0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x337d40` | **INDIRECT** | `(ram, 0xda26b8, 4)` | `(ram, 0xda26b8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x337d40` | **INDIRECT** | `(ram, 0xda26bc, 8)` | `(ram, 0xda26bc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x337d40` | **INDIRECT** | `(ram, 0xda26c4, 4)` | `(ram, 0xda26c4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x337d40` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x337d40` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x337d40` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xda20e8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x337d5c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 43 | `0x337d5c` | **INDIRECT** | `(ram, 0xda20f0, 8)` | `(ram, 0xda20f0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x337d5c` | **INDIRECT** | `(ram, 0xda20f8, 4)` | `(ram, 0xda20f8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x337d5c` | **INDIRECT** | `(ram, 0xda2698, 8)` | `(ram, 0xda2698, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26a0, 4)` | `(ram, 0xda26a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26a4, 8)` | `(ram, 0xda26a4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26ac, 4)` | `(ram, 0xda26ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26b0, 8)` | `(ram, 0xda26b0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26b8, 4)` | `(ram, 0xda26b8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26bc, 8)` | `(ram, 0xda26bc, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26c4, 4)` | `(ram, 0xda26c4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x337d5c` | **INDIRECT** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x337d5c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xda20ec, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x337d7c` | **PIECE** | `(ram, 0xda20f0, 8)` | `(ram, 0xda20f4, 4), (ram, 0xda20f0, 4)` | Concatenate two values into a larger one |
| 57 | `0x337d7c` | **COPY** | `(ram, 0xda20f0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 58 | `0x337d7c` | **COPY** | `(ram, 0xda20f4, 4)` | `(const, 0x3f6147ae, 4)` | Direct copy/assignment of a value |
| 59 | `0x337d8c` | **COPY** | `(ram, 0xda20f8, 4)` | `(const, 0x3f6147ae, 4)` | Direct copy/assignment of a value |
| 60 | `0x337da4` | **PIECE** | `(ram, 0xda2698, 8)` | `(ram, 0xda269c, 4), (ram, 0xda2698, 4)` | Concatenate two values into a larger one |
| 61 | `0x337da4` | **COPY** | `(ram, 0xda2698, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 62 | `0x337da4` | **COPY** | `(ram, 0xda269c, 4)` | `(const, 0x3e947ae1, 4)` | Direct copy/assignment of a value |
| 63 | `0x337da8` | **COPY** | `(ram, 0xda26a0, 4)` | `(const, 0x3f066666, 4)` | Direct copy/assignment of a value |
| 64 | `0x337db4` | **PIECE** | `(ram, 0xda26a4, 8)` | `(ram, 0xda26a8, 4), (ram, 0xda26a4, 4)` | Concatenate two values into a larger one |
| 65 | `0x337db4` | **COPY** | `(ram, 0xda26a4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 66 | `0x337db4` | **COPY** | `(ram, 0xda26a8, 4)` | `(const, 0x3e947ae1, 4)` | Direct copy/assignment of a value |
| 67 | `0x337dc0` | **COPY** | `(ram, 0xda26ac, 4)` | `(const, 0x3f066666, 4)` | Direct copy/assignment of a value |
| 68 | `0x337dd0` | **PIECE** | `(ram, 0xda26b0, 8)` | `(ram, 0xda26b4, 4), (ram, 0xda26b0, 4)` | Concatenate two values into a larger one |
| 69 | `0x337dd0` | **COPY** | `(ram, 0xda26b0, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x337dd0` | **COPY** | `(ram, 0xda26b4, 4)` | `(const, 0x3e570a3d, 4)` | Direct copy/assignment of a value |
| 71 | `0x337de4` | **COPY** | `(ram, 0xda26b8, 4)` | `(const, 0x3f30a3d7, 4)` | Direct copy/assignment of a value |
| 72 | `0x337df8` | **PIECE** | `(ram, 0xda26bc, 8)` | `(ram, 0xda26c0, 4), (ram, 0xda26bc, 4)` | Concatenate two values into a larger one |
| 73 | `0x337df8` | **COPY** | `(ram, 0xda26bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x337df8` | **COPY** | `(ram, 0xda26c0, 4)` | `(const, 0xbd23d70a, 4)` | Direct copy/assignment of a value |
| 75 | `0x337e04` | **COPY** | `(ram, 0xda26c4, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 76 | `0x337e18` | **PIECE** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26cc, 4), (ram, 0xda26c8, 4)` | Concatenate two values into a larger one |
| 77 | `0x337e18` | **COPY** | `(ram, 0xda26c8, 4)` | `(const, 0xbd99999a, 4)` | Direct copy/assignment of a value |
| 78 | `0x337e18` | **COPY** | `(ram, 0xda26cc, 4)` | `(const, 0xbcf5c28f, 4)` | Direct copy/assignment of a value |
| 79 | `0x337e1c` | **COPY** | `(ram, 0xda26d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x337e24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x337e24` | **COPY** | `(ram, 0xda20f0, 8)` | `(ram, 0xda20f0, 8)` | Direct copy/assignment of a value |
| 82 | `0x337e24` | **COPY** | `(ram, 0xda20f8, 4)` | `(ram, 0xda20f8, 4)` | Direct copy/assignment of a value |
| 83 | `0x337e24` | **COPY** | `(ram, 0xda2698, 8)` | `(ram, 0xda2698, 8)` | Direct copy/assignment of a value |
| 84 | `0x337e24` | **COPY** | `(ram, 0xda26a0, 4)` | `(ram, 0xda26a0, 4)` | Direct copy/assignment of a value |
| 85 | `0x337e24` | **COPY** | `(ram, 0xda26a4, 8)` | `(ram, 0xda26a4, 8)` | Direct copy/assignment of a value |
| 86 | `0x337e24` | **COPY** | `(ram, 0xda26ac, 4)` | `(ram, 0xda26ac, 4)` | Direct copy/assignment of a value |
| 87 | `0x337e24` | **COPY** | `(ram, 0xda26b0, 8)` | `(ram, 0xda26b0, 8)` | Direct copy/assignment of a value |
| 88 | `0x337e24` | **COPY** | `(ram, 0xda26b8, 4)` | `(ram, 0xda26b8, 4)` | Direct copy/assignment of a value |
| 89 | `0x337e24` | **COPY** | `(ram, 0xda26bc, 8)` | `(ram, 0xda26bc, 8)` | Direct copy/assignment of a value |
| 90 | `0x337e24` | **COPY** | `(ram, 0xda26c4, 4)` | `(ram, 0xda26c4, 4)` | Direct copy/assignment of a value |
| 91 | `0x337e24` | **COPY** | `(ram, 0xda26c8, 8)` | `(ram, 0xda26c8, 8)` | Direct copy/assignment of a value |
| 92 | `0x337e24` | **COPY** | `(ram, 0xda26d0, 4)` | `(ram, 0xda26d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337ce8 | — |
| stmt_0 | StmtNode | call | 0x337d08 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x337d08 | 1 |
| expr_3 | ExprNode | (ram, 0xda20f0, 8) (ram, 0xda20f0, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x337d08 | 2 |
| expr_5 | ExprNode | (ram, 0xda20f8, 4) (ram, 0xda20f8, 4), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x337d08 | 3 |
| expr_7 | ExprNode | (ram, 0xda2698, 8) (ram, 0xda2698, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x337d08 | 4 |
| expr_9 | ExprNode | (ram, 0xda26a0, 4) (ram, 0xda26a0, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x337d08 | 5 |
| expr_11 | ExprNode | (ram, 0xda26a4, 8) (ram, 0xda26a4, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x337d08 | 6 |
| expr_13 | ExprNode | (ram, 0xda26ac, 4) (ram, 0xda26ac, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x337d08 | 7 |
| expr_15 | ExprNode | (ram, 0xda26b0, 8) (ram, 0xda26b0, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x337d08 | 8 |
| expr_17 | ExprNode | (ram, 0xda26b8, 4) (ram, 0xda26b8, 4), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x337d08 | 9 |
| expr_19 | ExprNode | (ram, 0xda26bc, 8) (ram, 0xda26bc, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x337d08 | 10 |
| expr_21 | ExprNode | (ram, 0xda26c4, 4) (ram, 0xda26c4, 4), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x337d08 | 11 |
| expr_23 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x337d08 | 12 |
| expr_25 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x337d08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xda20e0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x337d24 | 14 |
| expr_29 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x337d24 | 15 |
| expr_31 | ExprNode | (ram, 0xda20f0, 8) (ram, 0xda20f0, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x337d24 | 16 |
| expr_33 | ExprNode | (ram, 0xda20f8, 4) (ram, 0xda20f8, 4), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x337d24 | 17 |
| expr_35 | ExprNode | (ram, 0xda2698, 8) (ram, 0xda2698, 8), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x337d24 | 18 |
| expr_37 | ExprNode | (ram, 0xda26a0, 4) (ram, 0xda26a0, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x337d24 | 19 |
| expr_39 | ExprNode | (ram, 0xda26a4, 8) (ram, 0xda26a4, 8), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x337d24 | 20 |
| expr_41 | ExprNode | (ram, 0xda26ac, 4) (ram, 0xda26ac, 4), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x337d24 | 21 |
| expr_43 | ExprNode | (ram, 0xda26b0, 8) (ram, 0xda26b0, 8), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x337d24 | 22 |
| expr_45 | ExprNode | (ram, 0xda26b8, 4) (ram, 0xda26b8, 4), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x337d24 | 23 |
| expr_47 | ExprNode | (ram, 0xda26bc, 8) (ram, 0xda26bc, 8), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x337d24 | 24 |
| expr_49 | ExprNode | (ram, 0xda26c4, 4) (ram, 0xda26c4, 4), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x337d24 | 25 |
| expr_51 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x337d24 | 26 |
| expr_53 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x337d24 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xda20e4, 8) | — | — |
| stmt_56 | StmtNode | call | 0x337d40 | 28 |
| expr_57 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x337d40 | 29 |
| expr_59 | ExprNode | (ram, 0xda20f0, 8) (ram, 0xda20f0, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x337d40 | 30 |
| expr_61 | ExprNode | (ram, 0xda20f8, 4) (ram, 0xda20f8, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x337d40 | 31 |
| expr_63 | ExprNode | (ram, 0xda2698, 8) (ram, 0xda2698, 8), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x337d40 | 32 |
| expr_65 | ExprNode | (ram, 0xda26a0, 4) (ram, 0xda26a0, 4), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x337d40 | 33 |
| expr_67 | ExprNode | (ram, 0xda26a4, 8) (ram, 0xda26a4, 8), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x337d40 | 34 |
| expr_69 | ExprNode | (ram, 0xda26ac, 4) (ram, 0xda26ac, 4), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x337d40 | 35 |
| expr_71 | ExprNode | (ram, 0xda26b0, 8) (ram, 0xda26b0, 8), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x337d40 | 36 |
| expr_73 | ExprNode | (ram, 0xda26b8, 4) (ram, 0xda26b8, 4), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x337d40 | 37 |
| expr_75 | ExprNode | (ram, 0xda26bc, 8) (ram, 0xda26bc, 8), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x337d40 | 38 |
| expr_77 | ExprNode | (ram, 0xda26c4, 4) (ram, 0xda26c4, 4), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x337d40 | 39 |
| expr_79 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x337d40 | 40 |
| expr_81 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x337d40 | 41 |
| expr_83 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xda20e8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x337d5c | 42 |
| expr_85 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x337d5c | 43 |
| expr_87 | ExprNode | (ram, 0xda20f0, 8) (ram, 0xda20f0, 8), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x337d5c | 44 |
| expr_89 | ExprNode | (ram, 0xda20f8, 4) (ram, 0xda20f8, 4), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x337d5c | 45 |
| expr_91 | ExprNode | (ram, 0xda2698, 8) (ram, 0xda2698, 8), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x337d5c | 46 |
| expr_93 | ExprNode | (ram, 0xda26a0, 4) (ram, 0xda26a0, 4), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x337d5c | 47 |
| expr_95 | ExprNode | (ram, 0xda26a4, 8) (ram, 0xda26a4, 8), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x337d5c | 48 |
| expr_97 | ExprNode | (ram, 0xda26ac, 4) (ram, 0xda26ac, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x337d5c | 49 |
| expr_99 | ExprNode | (ram, 0xda26b0, 8) (ram, 0xda26b0, 8), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x337d5c | 50 |
| expr_101 | ExprNode | (ram, 0xda26b8, 4) (ram, 0xda26b8, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x337d5c | 51 |
| expr_103 | ExprNode | (ram, 0xda26bc, 8) (ram, 0xda26bc, 8), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x337d5c | 52 |
| expr_105 | ExprNode | (ram, 0xda26c4, 4) (ram, 0xda26c4, 4), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x337d5c | 53 |
| expr_107 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x337d5c | 54 |
| expr_109 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x337d5c | 55 |
| expr_111 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xda20ec, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x337d7c | 56 |
| expr_113 | ExprNode | (ram, 0xda20f0, 8) (ram, 0xda20f4, 4), (ram, 0xda20f0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x337d7c | 57 |
| expr_115 | ExprNode | (ram, 0xda20f0, 4) (const, 0x3f666666, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x337d7c | 58 |
| expr_117 | ExprNode | (ram, 0xda20f4, 4) (const, 0x3f6147ae, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x337d8c | 59 |
| expr_119 | ExprNode | (ram, 0xda20f8, 4) (const, 0x3f6147ae, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x337da4 | 60 |
| expr_121 | ExprNode | (ram, 0xda2698, 8) (ram, 0xda269c, 4), (ram, 0xda2698, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x337da4 | 61 |
| expr_123 | ExprNode | (ram, 0xda2698, 4) (const, 0x3e800000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x337da4 | 62 |
| expr_125 | ExprNode | (ram, 0xda269c, 4) (const, 0x3e947ae1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x337da8 | 63 |
| expr_127 | ExprNode | (ram, 0xda26a0, 4) (const, 0x3f066666, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x337db4 | 64 |
| expr_129 | ExprNode | (ram, 0xda26a4, 8) (ram, 0xda26a8, 4), (ram, 0xda26a4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x337db4 | 65 |
| expr_131 | ExprNode | (ram, 0xda26a4, 4) (const, 0x3e800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x337db4 | 66 |
| expr_133 | ExprNode | (ram, 0xda26a8, 4) (const, 0x3e947ae1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x337dc0 | 67 |
| expr_135 | ExprNode | (ram, 0xda26ac, 4) (const, 0x3f066666, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x337dd0 | 68 |
| expr_137 | ExprNode | (ram, 0xda26b0, 8) (ram, 0xda26b4, 4), (ram, 0xda26b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x337dd0 | 69 |
| expr_139 | ExprNode | (ram, 0xda26b0, 4) (const, 0x3e800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x337dd0 | 70 |
| expr_141 | ExprNode | (ram, 0xda26b4, 4) (const, 0x3e570a3d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x337de4 | 71 |
| expr_143 | ExprNode | (ram, 0xda26b8, 4) (const, 0x3f30a3d7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x337df8 | 72 |
| expr_145 | ExprNode | (ram, 0xda26bc, 8) (ram, 0xda26c0, 4), (ram, 0xda26bc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x337df8 | 73 |
| expr_147 | ExprNode | (ram, 0xda26bc, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x337df8 | 74 |
| expr_149 | ExprNode | (ram, 0xda26c0, 4) (const, 0xbd23d70a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x337e04 | 75 |
| expr_151 | ExprNode | (ram, 0xda26c4, 4) (const, 0x3d23d70a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x337e18 | 76 |
| expr_153 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26cc, 4), (ram, 0xda26c8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x337e18 | 77 |
| expr_155 | ExprNode | (ram, 0xda26c8, 4) (const, 0xbd99999a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x337e18 | 78 |
| expr_157 | ExprNode | (ram, 0xda26cc, 4) (const, 0xbcf5c28f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x337e1c | 79 |
| expr_159 | ExprNode | (ram, 0xda26d0, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | return | 0x337e24 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x337e24 | 81 |
| expr_163 | ExprNode | (ram, 0xda20f0, 8) (ram, 0xda20f0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x337e24 | 82 |
| expr_165 | ExprNode | (ram, 0xda20f8, 4) (ram, 0xda20f8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x337e24 | 83 |
| expr_167 | ExprNode | (ram, 0xda2698, 8) (ram, 0xda2698, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x337e24 | 84 |
| expr_169 | ExprNode | (ram, 0xda26a0, 4) (ram, 0xda26a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x337e24 | 85 |
| expr_171 | ExprNode | (ram, 0xda26a4, 8) (ram, 0xda26a4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x337e24 | 86 |
| expr_173 | ExprNode | (ram, 0xda26ac, 4) (ram, 0xda26ac, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x337e24 | 87 |
| expr_175 | ExprNode | (ram, 0xda26b0, 8) (ram, 0xda26b0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x337e24 | 88 |
| expr_177 | ExprNode | (ram, 0xda26b8, 4) (ram, 0xda26b8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x337e24 | 89 |
| expr_179 | ExprNode | (ram, 0xda26bc, 8) (ram, 0xda26bc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x337e24 | 90 |
| expr_181 | ExprNode | (ram, 0xda26c4, 4) (ram, 0xda26c4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x337e24 | 91 |
| expr_183 | ExprNode | (ram, 0xda26c8, 8) (ram, 0xda26c8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x337e24 | 92 |
| expr_185 | ExprNode | (ram, 0xda26d0, 4) (ram, 0xda26d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337d08 | (ram, 0x327980, 8)((unique, 0x10000024, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000024, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x337d08 | (ram, 0xda20f0, 8) = indirect((ram, 0xda20f0, 8), (const, 0x1a, 4)) | (ram, 0xda20f0, 8) | (ram, 0xda20f0, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x337d08 | (ram, 0xda20f8, 4) = indirect((ram, 0xda20f8, 4), (const, 0x1a, 4)) | (ram, 0xda20f8, 4) | (ram, 0xda20f8, 4), (const, 0x1a, 4) | inferred |
| 3 | 0x337d08 | (ram, 0xda2698, 8) = indirect((ram, 0xda2698, 8), (const, 0x1a, 4)) | (ram, 0xda2698, 8) | (ram, 0xda2698, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x337d08 | (ram, 0xda26a0, 4) = indirect((ram, 0xda26a0, 4), (const, 0x1a, 4)) | (ram, 0xda26a0, 4) | (ram, 0xda26a0, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x337d08 | (ram, 0xda26a4, 8) = indirect((ram, 0xda26a4, 8), (const, 0x1a, 4)) | (ram, 0xda26a4, 8) | (ram, 0xda26a4, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x337d08 | (ram, 0xda26ac, 4) = indirect((ram, 0xda26ac, 4), (const, 0x1a, 4)) | (ram, 0xda26ac, 4) | (ram, 0xda26ac, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x337d08 | (ram, 0xda26b0, 8) = indirect((ram, 0xda26b0, 8), (const, 0x1a, 4)) | (ram, 0xda26b0, 8) | (ram, 0xda26b0, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x337d08 | (ram, 0xda26b8, 4) = indirect((ram, 0xda26b8, 4), (const, 0x1a, 4)) | (ram, 0xda26b8, 4) | (ram, 0xda26b8, 4), (const, 0x1a, 4) | inferred |
| 9 | 0x337d08 | (ram, 0xda26bc, 8) = indirect((ram, 0xda26bc, 8), (const, 0x1a, 4)) | (ram, 0xda26bc, 8) | (ram, 0xda26bc, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x337d08 | (ram, 0xda26c4, 4) = indirect((ram, 0xda26c4, 4), (const, 0x1a, 4)) | (ram, 0xda26c4, 4) | (ram, 0xda26c4, 4), (const, 0x1a, 4) | inferred |
| 11 | 0x337d08 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x1a, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x1a, 4) | inferred |
| 12 | 0x337d08 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x1a, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x1a, 4) | inferred |
| 13 | 0x337d08 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xda20e0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xda20e0, 8) | inferred |
| 14 | 0x337d24 | (ram, 0x327980, 8)((unique, 0x1000002c, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000002c, 8), (const, 0xff, 1), (con... | inferred |
| 15 | 0x337d24 | (ram, 0xda20f0, 8) = indirect((ram, 0xda20f0, 8), (const, 0x2f, 4)) | (ram, 0xda20f0, 8) | (ram, 0xda20f0, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x337d24 | (ram, 0xda20f8, 4) = indirect((ram, 0xda20f8, 4), (const, 0x2f, 4)) | (ram, 0xda20f8, 4) | (ram, 0xda20f8, 4), (const, 0x2f, 4) | inferred |
| 17 | 0x337d24 | (ram, 0xda2698, 8) = indirect((ram, 0xda2698, 8), (const, 0x2f, 4)) | (ram, 0xda2698, 8) | (ram, 0xda2698, 8), (const, 0x2f, 4) | inferred |
| 18 | 0x337d24 | (ram, 0xda26a0, 4) = indirect((ram, 0xda26a0, 4), (const, 0x2f, 4)) | (ram, 0xda26a0, 4) | (ram, 0xda26a0, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x337d24 | (ram, 0xda26a4, 8) = indirect((ram, 0xda26a4, 8), (const, 0x2f, 4)) | (ram, 0xda26a4, 8) | (ram, 0xda26a4, 8), (const, 0x2f, 4) | inferred |
| 20 | 0x337d24 | (ram, 0xda26ac, 4) = indirect((ram, 0xda26ac, 4), (const, 0x2f, 4)) | (ram, 0xda26ac, 4) | (ram, 0xda26ac, 4), (const, 0x2f, 4) | inferred |
| 21 | 0x337d24 | (ram, 0xda26b0, 8) = indirect((ram, 0xda26b0, 8), (const, 0x2f, 4)) | (ram, 0xda26b0, 8) | (ram, 0xda26b0, 8), (const, 0x2f, 4) | inferred |
| 22 | 0x337d24 | (ram, 0xda26b8, 4) = indirect((ram, 0xda26b8, 4), (const, 0x2f, 4)) | (ram, 0xda26b8, 4) | (ram, 0xda26b8, 4), (const, 0x2f, 4) | inferred |
| 23 | 0x337d24 | (ram, 0xda26bc, 8) = indirect((ram, 0xda26bc, 8), (const, 0x2f, 4)) | (ram, 0xda26bc, 8) | (ram, 0xda26bc, 8), (const, 0x2f, 4) | inferred |
| 24 | 0x337d24 | (ram, 0xda26c4, 4) = indirect((ram, 0xda26c4, 4), (const, 0x2f, 4)) | (ram, 0xda26c4, 4) | (ram, 0xda26c4, 4), (const, 0x2f, 4) | inferred |
| 25 | 0x337d24 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x2f, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x337d24 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x2f, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x2f, 4) | inferred |
| 27 | 0x337d24 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xda20e4, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xda20e4, 8) | inferred |
| 28 | 0x337d40 | (ram, 0x327980, 8)((unique, 0x10000034, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000034, 8), (const, 0xff, 1), (con... | inferred |
| 29 | 0x337d40 | (ram, 0xda20f0, 8) = indirect((ram, 0xda20f0, 8), (const, 0x41, 4)) | (ram, 0xda20f0, 8) | (ram, 0xda20f0, 8), (const, 0x41, 4) | inferred |
| 30 | 0x337d40 | (ram, 0xda20f8, 4) = indirect((ram, 0xda20f8, 4), (const, 0x41, 4)) | (ram, 0xda20f8, 4) | (ram, 0xda20f8, 4), (const, 0x41, 4) | inferred |
| 31 | 0x337d40 | (ram, 0xda2698, 8) = indirect((ram, 0xda2698, 8), (const, 0x41, 4)) | (ram, 0xda2698, 8) | (ram, 0xda2698, 8), (const, 0x41, 4) | inferred |
| 32 | 0x337d40 | (ram, 0xda26a0, 4) = indirect((ram, 0xda26a0, 4), (const, 0x41, 4)) | (ram, 0xda26a0, 4) | (ram, 0xda26a0, 4), (const, 0x41, 4) | inferred |
| 33 | 0x337d40 | (ram, 0xda26a4, 8) = indirect((ram, 0xda26a4, 8), (const, 0x41, 4)) | (ram, 0xda26a4, 8) | (ram, 0xda26a4, 8), (const, 0x41, 4) | inferred |
| 34 | 0x337d40 | (ram, 0xda26ac, 4) = indirect((ram, 0xda26ac, 4), (const, 0x41, 4)) | (ram, 0xda26ac, 4) | (ram, 0xda26ac, 4), (const, 0x41, 4) | inferred |
| 35 | 0x337d40 | (ram, 0xda26b0, 8) = indirect((ram, 0xda26b0, 8), (const, 0x41, 4)) | (ram, 0xda26b0, 8) | (ram, 0xda26b0, 8), (const, 0x41, 4) | inferred |
| 36 | 0x337d40 | (ram, 0xda26b8, 4) = indirect((ram, 0xda26b8, 4), (const, 0x41, 4)) | (ram, 0xda26b8, 4) | (ram, 0xda26b8, 4), (const, 0x41, 4) | inferred |
| 37 | 0x337d40 | (ram, 0xda26bc, 8) = indirect((ram, 0xda26bc, 8), (const, 0x41, 4)) | (ram, 0xda26bc, 8) | (ram, 0xda26bc, 8), (const, 0x41, 4) | inferred |
| 38 | 0x337d40 | (ram, 0xda26c4, 4) = indirect((ram, 0xda26c4, 4), (const, 0x41, 4)) | (ram, 0xda26c4, 4) | (ram, 0xda26c4, 4), (const, 0x41, 4) | inferred |
| 39 | 0x337d40 | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x41, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x41, 4) | inferred |
| 40 | 0x337d40 | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x41, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x41, 4) | inferred |
| 41 | 0x337d40 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xda20e8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xda20e8, 8) | inferred |
| 42 | 0x337d5c | (ram, 0x327980, 8)((unique, 0x1000003c, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000003c, 8), (const, 0xff, 1), (con... | inferred |
| 43 | 0x337d5c | (ram, 0xda20f0, 8) = indirect((ram, 0xda20f0, 8), (const, 0x55, 4)) | (ram, 0xda20f0, 8) | (ram, 0xda20f0, 8), (const, 0x55, 4) | inferred |
| 44 | 0x337d5c | (ram, 0xda20f8, 4) = indirect((ram, 0xda20f8, 4), (const, 0x55, 4)) | (ram, 0xda20f8, 4) | (ram, 0xda20f8, 4), (const, 0x55, 4) | inferred |
| 45 | 0x337d5c | (ram, 0xda2698, 8) = indirect((ram, 0xda2698, 8), (const, 0x55, 4)) | (ram, 0xda2698, 8) | (ram, 0xda2698, 8), (const, 0x55, 4) | inferred |
| 46 | 0x337d5c | (ram, 0xda26a0, 4) = indirect((ram, 0xda26a0, 4), (const, 0x55, 4)) | (ram, 0xda26a0, 4) | (ram, 0xda26a0, 4), (const, 0x55, 4) | inferred |
| 47 | 0x337d5c | (ram, 0xda26a4, 8) = indirect((ram, 0xda26a4, 8), (const, 0x55, 4)) | (ram, 0xda26a4, 8) | (ram, 0xda26a4, 8), (const, 0x55, 4) | inferred |
| 48 | 0x337d5c | (ram, 0xda26ac, 4) = indirect((ram, 0xda26ac, 4), (const, 0x55, 4)) | (ram, 0xda26ac, 4) | (ram, 0xda26ac, 4), (const, 0x55, 4) | inferred |
| 49 | 0x337d5c | (ram, 0xda26b0, 8) = indirect((ram, 0xda26b0, 8), (const, 0x55, 4)) | (ram, 0xda26b0, 8) | (ram, 0xda26b0, 8), (const, 0x55, 4) | inferred |
| 50 | 0x337d5c | (ram, 0xda26b8, 4) = indirect((ram, 0xda26b8, 4), (const, 0x55, 4)) | (ram, 0xda26b8, 4) | (ram, 0xda26b8, 4), (const, 0x55, 4) | inferred |
| 51 | 0x337d5c | (ram, 0xda26bc, 8) = indirect((ram, 0xda26bc, 8), (const, 0x55, 4)) | (ram, 0xda26bc, 8) | (ram, 0xda26bc, 8), (const, 0x55, 4) | inferred |
| 52 | 0x337d5c | (ram, 0xda26c4, 4) = indirect((ram, 0xda26c4, 4), (const, 0x55, 4)) | (ram, 0xda26c4, 4) | (ram, 0xda26c4, 4), (const, 0x55, 4) | inferred |
| 53 | 0x337d5c | (ram, 0xda26c8, 8) = indirect((ram, 0xda26c8, 8), (const, 0x55, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8), (const, 0x55, 4) | inferred |
| 54 | 0x337d5c | (ram, 0xda26d0, 4) = indirect((ram, 0xda26d0, 4), (const, 0x55, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4), (const, 0x55, 4) | inferred |
| 55 | 0x337d5c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xda20ec, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xda20ec, 8) | inferred |
| 56 | 0x337d7c | (ram, 0xda20f0, 8) = piece((ram, 0xda20f4, 4), (ram, 0xda20f0, 4)) | (ram, 0xda20f0, 8) | (ram, 0xda20f4, 4), (ram, 0xda20f0, 4) | inferred |
| 57 | 0x337d7c | (ram, 0xda20f0, 4) = copy((const, 0x3f666666, 4)) | (ram, 0xda20f0, 4) | (const, 0x3f666666, 4) | inferred |
| 58 | 0x337d7c | (ram, 0xda20f4, 4) = copy((const, 0x3f6147ae, 4)) | (ram, 0xda20f4, 4) | (const, 0x3f6147ae, 4) | inferred |
| 59 | 0x337d8c | (ram, 0xda20f8, 4) = copy((const, 0x3f6147ae, 4)) | (ram, 0xda20f8, 4) | (const, 0x3f6147ae, 4) | inferred |
| 60 | 0x337da4 | (ram, 0xda2698, 8) = piece((ram, 0xda269c, 4), (ram, 0xda2698, 4)) | (ram, 0xda2698, 8) | (ram, 0xda269c, 4), (ram, 0xda2698, 4) | inferred |
| 61 | 0x337da4 | (ram, 0xda2698, 4) = copy((const, 0x3e800000, 4)) | (ram, 0xda2698, 4) | (const, 0x3e800000, 4) | inferred |
| 62 | 0x337da4 | (ram, 0xda269c, 4) = copy((const, 0x3e947ae1, 4)) | (ram, 0xda269c, 4) | (const, 0x3e947ae1, 4) | inferred |
| 63 | 0x337da8 | (ram, 0xda26a0, 4) = copy((const, 0x3f066666, 4)) | (ram, 0xda26a0, 4) | (const, 0x3f066666, 4) | inferred |
| 64 | 0x337db4 | (ram, 0xda26a4, 8) = piece((ram, 0xda26a8, 4), (ram, 0xda26a4, 4)) | (ram, 0xda26a4, 8) | (ram, 0xda26a8, 4), (ram, 0xda26a4, 4) | inferred |
| 65 | 0x337db4 | (ram, 0xda26a4, 4) = copy((const, 0x3e800000, 4)) | (ram, 0xda26a4, 4) | (const, 0x3e800000, 4) | inferred |
| 66 | 0x337db4 | (ram, 0xda26a8, 4) = copy((const, 0x3e947ae1, 4)) | (ram, 0xda26a8, 4) | (const, 0x3e947ae1, 4) | inferred |
| 67 | 0x337dc0 | (ram, 0xda26ac, 4) = copy((const, 0x3f066666, 4)) | (ram, 0xda26ac, 4) | (const, 0x3f066666, 4) | inferred |
| 68 | 0x337dd0 | (ram, 0xda26b0, 8) = piece((ram, 0xda26b4, 4), (ram, 0xda26b0, 4)) | (ram, 0xda26b0, 8) | (ram, 0xda26b4, 4), (ram, 0xda26b0, 4) | inferred |
| 69 | 0x337dd0 | (ram, 0xda26b0, 4) = copy((const, 0x3e800000, 4)) | (ram, 0xda26b0, 4) | (const, 0x3e800000, 4) | inferred |
| 70 | 0x337dd0 | (ram, 0xda26b4, 4) = copy((const, 0x3e570a3d, 4)) | (ram, 0xda26b4, 4) | (const, 0x3e570a3d, 4) | inferred |
| 71 | 0x337de4 | (ram, 0xda26b8, 4) = copy((const, 0x3f30a3d7, 4)) | (ram, 0xda26b8, 4) | (const, 0x3f30a3d7, 4) | inferred |
| 72 | 0x337df8 | (ram, 0xda26bc, 8) = piece((ram, 0xda26c0, 4), (ram, 0xda26bc, 4)) | (ram, 0xda26bc, 8) | (ram, 0xda26c0, 4), (ram, 0xda26bc, 4) | inferred |
| 73 | 0x337df8 | (ram, 0xda26bc, 4) = copy((const, 0x0, 4)) | (ram, 0xda26bc, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x337df8 | (ram, 0xda26c0, 4) = copy((const, 0xbd23d70a, 4)) | (ram, 0xda26c0, 4) | (const, 0xbd23d70a, 4) | inferred |
| 75 | 0x337e04 | (ram, 0xda26c4, 4) = copy((const, 0x3d23d70a, 4)) | (ram, 0xda26c4, 4) | (const, 0x3d23d70a, 4) | inferred |
| 76 | 0x337e18 | (ram, 0xda26c8, 8) = piece((ram, 0xda26cc, 4), (ram, 0xda26c8, 4)) | (ram, 0xda26c8, 8) | (ram, 0xda26cc, 4), (ram, 0xda26c8, 4) | inferred |
| 77 | 0x337e18 | (ram, 0xda26c8, 4) = copy((const, 0xbd99999a, 4)) | (ram, 0xda26c8, 4) | (const, 0xbd99999a, 4) | inferred |
| 78 | 0x337e18 | (ram, 0xda26cc, 4) = copy((const, 0xbcf5c28f, 4)) | (ram, 0xda26cc, 4) | (const, 0xbcf5c28f, 4) | inferred |
| 79 | 0x337e1c | (ram, 0xda26d0, 4) = copy((const, 0x0, 4)) | (ram, 0xda26d0, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x337e24 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x337e24 | (ram, 0xda20f0, 8) = copy((ram, 0xda20f0, 8)) | (ram, 0xda20f0, 8) | (ram, 0xda20f0, 8) | inferred |
| 82 | 0x337e24 | (ram, 0xda20f8, 4) = copy((ram, 0xda20f8, 4)) | (ram, 0xda20f8, 4) | (ram, 0xda20f8, 4) | inferred |
| 83 | 0x337e24 | (ram, 0xda2698, 8) = copy((ram, 0xda2698, 8)) | (ram, 0xda2698, 8) | (ram, 0xda2698, 8) | inferred |
| 84 | 0x337e24 | (ram, 0xda26a0, 4) = copy((ram, 0xda26a0, 4)) | (ram, 0xda26a0, 4) | (ram, 0xda26a0, 4) | inferred |
| 85 | 0x337e24 | (ram, 0xda26a4, 8) = copy((ram, 0xda26a4, 8)) | (ram, 0xda26a4, 8) | (ram, 0xda26a4, 8) | inferred |
| 86 | 0x337e24 | (ram, 0xda26ac, 4) = copy((ram, 0xda26ac, 4)) | (ram, 0xda26ac, 4) | (ram, 0xda26ac, 4) | inferred |
| 87 | 0x337e24 | (ram, 0xda26b0, 8) = copy((ram, 0xda26b0, 8)) | (ram, 0xda26b0, 8) | (ram, 0xda26b0, 8) | inferred |
| 88 | 0x337e24 | (ram, 0xda26b8, 4) = copy((ram, 0xda26b8, 4)) | (ram, 0xda26b8, 4) | (ram, 0xda26b8, 4) | inferred |
| 89 | 0x337e24 | (ram, 0xda26bc, 8) = copy((ram, 0xda26bc, 8)) | (ram, 0xda26bc, 8) | (ram, 0xda26bc, 8) | inferred |
| 90 | 0x337e24 | (ram, 0xda26c4, 4) = copy((ram, 0xda26c4, 4)) | (ram, 0xda26c4, 4) | (ram, 0xda26c4, 4) | inferred |
| 91 | 0x337e24 | (ram, 0xda26c8, 8) = copy((ram, 0xda26c8, 8)) | (ram, 0xda26c8, 8) | (ram, 0xda26c8, 8) | inferred |
| 92 | 0x337e24 | (ram, 0xda26d0, 4) = copy((ram, 0xda26d0, 4)) | (ram, 0xda26d0, 4) | (ram, 0xda26d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337ce8\n0x337e24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337ce8 | 0x337e24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337ce8\n0x337e27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337ce8 | 0x337e27 | 80 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Bike_cpp["_GLOBAL__sub_I_Bike.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Bike_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Bike_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Bike_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Bike_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337d08` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337d24` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337d40` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x337d5c` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921cf8` | — | — | DATA | No | Yes |
| `0x866bc0` | — | — | INDIRECTION | No | Yes |
| `0x904020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_Bike.cpp | — | WRITE | Yes | Yes |

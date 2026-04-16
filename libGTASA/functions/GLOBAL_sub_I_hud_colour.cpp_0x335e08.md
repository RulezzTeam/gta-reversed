# Function: `_GLOBAL__sub_I_hud_colour.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335e08` |
| **Signature** | `void _GLOBAL__sub_I_hud_colour.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x335e08` .. `0x335ec3` |

## Function Metadata

**Comment:**

DWARF DIE: b0fac6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335e08
 * Signature: void _GLOBAL__sub_I_hud_colour.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: b0fac6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_hud_colour_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CHudColours(CHudColours * this)
                       Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[4].super_RwRGBA.super_RwRGBA_Base.field_0._1_2_ = 0xcc9c;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value._19_4_ = 0xffffffff;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[7].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0x90;
  HudColour.value[7].super_RwRGBA.super_RwRGBA_Base.field_0._1_2_ = 0x1062;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0xa8;
  HudColour.value[8].super_RwRGBA.super_RwRGBA_Base.field_0._1_2_ = 0xfc6e;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[9].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0x96;
  HudColour.value[2].super_RwRGBA.super_RwRGBA_Base.field_0 = (RwRGBA)0xff7f3c32;
  HudColour.value[3].super_RwRGBA.super_RwRGBA_Base.field_0 = (RwRGBA)0xfff1cbac;
  HudColour.value[0].super_RwRGBA.super_RwRGBA_Base.field_0 = (RwRGBA)0xff1d19b4;
  HudColour.value[1].super_RwRGBA.super_RwRGBA_Base.field_0 = (RwRGBA)0xff2c6836;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0._1_2_ = 0x6b5a;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[0xe].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = '\x14';
  HudColour.value[4].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 'd';
  HudColour.value[0xe].super_RwRGBA.super_RwRGBA_Base.field_0._1_2_ = 0xc819;
  HudColour.value[5].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[6].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  HudColour.value[7].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  HudColour.value[8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  HudColour.value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  HudColour.value[0xe].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  HudColour.value[0xf].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0xff;
  HudColour.value[0xf].super_RwRGBA.super_RwRGBA_Base.field_0._1_2_ = 0xff;
  HudColour.value[0xf].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  HudColour.value[6].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = '\0';
  HudColour.value[6].super_RwRGBA.super_RwRGBA_Base.field_0._1_2_ = 0;
  HudColour.value._45_8_ = 0x4aff63c0e2ff1f47;
  HudColour.value._37_8_ = 0x26ff110f68ff9696;
  __cxa_atexit(CHudColours::~CHudColours,&HudColour,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335e1c` | **COPY** | `(ram, 0xd20ea2, 2)` | `(const, 0xcc9c, 2)` | Direct copy/assignment of a value |
| 1 | `0x335e24` | **COPY** | `(ram, 0xd20ea4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x335e2c` | **COPY** | `(ram, 0xd20ead, 1)` | `(const, 0x90, 1)` | Direct copy/assignment of a value |
| 3 | `0x335e34` | **COPY** | `(ram, 0xd20eae, 2)` | `(const, 0x1062, 2)` | Direct copy/assignment of a value |
| 4 | `0x335e3c` | **COPY** | `(ram, 0xd20eb1, 1)` | `(const, 0xa8, 1)` | Direct copy/assignment of a value |
| 5 | `0x335e44` | **COPY** | `(ram, 0xd20eb2, 2)` | `(const, 0xfc6e, 2)` | Direct copy/assignment of a value |
| 6 | `0x335e4c` | **COPY** | `(ram, 0xd20eb5, 1)` | `(const, 0x96, 1)` | Direct copy/assignment of a value |
| 7 | `0x335e54` | **PIECE** | `(ram, 0xd20e99, 8)` | `(ram, 0xd20e9d, 4), (ram, 0xd20e99, 4)` | Concatenate two values into a larger one |
| 8 | `0x335e54` | **COPY** | `(ram, 0xd20e99, 4)` | `(const, 0xff7f3c32, 4)` | Direct copy/assignment of a value |
| 9 | `0x335e54` | **COPY** | `(ram, 0xd20e9d, 4)` | `(const, 0xfff1cbac, 4)` | Direct copy/assignment of a value |
| 10 | `0x335e54` | **PIECE** | `(ram, 0xd20e91, 8)` | `(ram, 0xd20e95, 4), (ram, 0xd20e91, 4)` | Concatenate two values into a larger one |
| 11 | `0x335e54` | **COPY** | `(ram, 0xd20e91, 4)` | `(const, 0xff1d19b4, 4)` | Direct copy/assignment of a value |
| 12 | `0x335e54` | **COPY** | `(ram, 0xd20e95, 4)` | `(const, 0xff2c6836, 4)` | Direct copy/assignment of a value |
| 13 | `0x335e60` | **COPY** | `(ram, 0xd20ec6, 2)` | `(const, 0x6b5a, 2)` | Direct copy/assignment of a value |
| 14 | `0x335e6c` | **COPY** | `(ram, 0xd20ec9, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 15 | `0x335e74` | **COPY** | `(ram, 0xd20ea1, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 16 | `0x335e78` | **COPY** | `(ram, 0xd20eca, 2)` | `(const, 0xc819, 2)` | Direct copy/assignment of a value |
| 17 | `0x335e90` | **COPY** | `(ram, 0xd20ea8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 18 | `0x335e94` | **COPY** | `(ram, 0xd20eac, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 19 | `0x335e98` | **COPY** | `(ram, 0xd20eb0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 20 | `0x335e9c` | **COPY** | `(ram, 0xd20eb4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 21 | `0x335ea0` | **COPY** | `(ram, 0xd20ec8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 22 | `0x335ea4` | **COPY** | `(ram, 0xd20ecc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 23 | `0x335ea8` | **COPY** | `(ram, 0xd20ecd, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 24 | `0x335eac` | **COPY** | `(ram, 0xd20ece, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 25 | `0x335eb0` | **COPY** | `(ram, 0xd20ed0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 26 | `0x335eb4` | **COPY** | `(ram, 0xd20ea9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x335eb8` | **COPY** | `(ram, 0xd20eaa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 28 | `0x335ebc` | **COPY** | `(ram, 0xd20ebe, 8)` | `(const, 0x4aff63c0e2ff1f47, 8)` | Direct copy/assignment of a value |
| 29 | `0x335ebc` | **COPY** | `(ram, 0xd20eb6, 8)` | `(const, 0x26ff110f68ff9696, 8)` | Direct copy/assignment of a value |
| 30 | `0x335ec0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000029, 8), (unique, 0x10000039, 8),...` | Direct function call |
| 31 | `0x335ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20e91, 8)` | `(ram, 0xd20e91, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x335ec0` | **COPY** | `(ram, 0xd20e91, 8)` | `(ram, 0xd20e91, 8)` | Direct copy/assignment of a value |
| 34 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20e99, 8)` | `(ram, 0xd20e99, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x335ec0` | **COPY** | `(ram, 0xd20e99, 8)` | `(ram, 0xd20e99, 8)` | Direct copy/assignment of a value |
| 36 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ea1, 1)` | `(ram, 0xd20ea1, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x335ec0` | **COPY** | `(ram, 0xd20ea1, 1)` | `(ram, 0xd20ea1, 1)` | Direct copy/assignment of a value |
| 38 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ea2, 2)` | `(ram, 0xd20ea2, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x335ec0` | **COPY** | `(ram, 0xd20ea2, 2)` | `(ram, 0xd20ea2, 2)` | Direct copy/assignment of a value |
| 40 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ea4, 4)` | `(ram, 0xd20ea4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x335ec0` | **COPY** | `(ram, 0xd20ea4, 4)` | `(ram, 0xd20ea4, 4)` | Direct copy/assignment of a value |
| 42 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ea8, 1)` | `(ram, 0xd20ea8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x335ec0` | **COPY** | `(ram, 0xd20ea8, 1)` | `(ram, 0xd20ea8, 1)` | Direct copy/assignment of a value |
| 44 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ea9, 1)` | `(ram, 0xd20ea9, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x335ec0` | **COPY** | `(ram, 0xd20ea9, 1)` | `(ram, 0xd20ea9, 1)` | Direct copy/assignment of a value |
| 46 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eaa, 2)` | `(ram, 0xd20eaa, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x335ec0` | **COPY** | `(ram, 0xd20eaa, 2)` | `(ram, 0xd20eaa, 2)` | Direct copy/assignment of a value |
| 48 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eac, 1)` | `(ram, 0xd20eac, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x335ec0` | **COPY** | `(ram, 0xd20eac, 1)` | `(ram, 0xd20eac, 1)` | Direct copy/assignment of a value |
| 50 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x335ec0` | **COPY** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1)` | Direct copy/assignment of a value |
| 52 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eae, 2)` | `(ram, 0xd20eae, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x335ec0` | **COPY** | `(ram, 0xd20eae, 2)` | `(ram, 0xd20eae, 2)` | Direct copy/assignment of a value |
| 54 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eb0, 1)` | `(ram, 0xd20eb0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x335ec0` | **COPY** | `(ram, 0xd20eb0, 1)` | `(ram, 0xd20eb0, 1)` | Direct copy/assignment of a value |
| 56 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eb1, 1)` | `(ram, 0xd20eb1, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x335ec0` | **COPY** | `(ram, 0xd20eb1, 1)` | `(ram, 0xd20eb1, 1)` | Direct copy/assignment of a value |
| 58 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eb2, 2)` | `(ram, 0xd20eb2, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x335ec0` | **COPY** | `(ram, 0xd20eb2, 2)` | `(ram, 0xd20eb2, 2)` | Direct copy/assignment of a value |
| 60 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eb4, 1)` | `(ram, 0xd20eb4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x335ec0` | **COPY** | `(ram, 0xd20eb4, 1)` | `(ram, 0xd20eb4, 1)` | Direct copy/assignment of a value |
| 62 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x335ec0` | **COPY** | `(ram, 0xd20eb5, 1)` | `(ram, 0xd20eb5, 1)` | Direct copy/assignment of a value |
| 64 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eb6, 8)` | `(ram, 0xd20eb6, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x335ec0` | **COPY** | `(ram, 0xd20eb6, 8)` | `(ram, 0xd20eb6, 8)` | Direct copy/assignment of a value |
| 66 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ebe, 8)` | `(ram, 0xd20ebe, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x335ec0` | **COPY** | `(ram, 0xd20ebe, 8)` | `(ram, 0xd20ebe, 8)` | Direct copy/assignment of a value |
| 68 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ec6, 2)` | `(ram, 0xd20ec6, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x335ec0` | **COPY** | `(ram, 0xd20ec6, 2)` | `(ram, 0xd20ec6, 2)` | Direct copy/assignment of a value |
| 70 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ec8, 1)` | `(ram, 0xd20ec8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x335ec0` | **COPY** | `(ram, 0xd20ec8, 1)` | `(ram, 0xd20ec8, 1)` | Direct copy/assignment of a value |
| 72 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ec9, 1)` | `(ram, 0xd20ec9, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x335ec0` | **COPY** | `(ram, 0xd20ec9, 1)` | `(ram, 0xd20ec9, 1)` | Direct copy/assignment of a value |
| 74 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20eca, 2)` | `(ram, 0xd20eca, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x335ec0` | **COPY** | `(ram, 0xd20eca, 2)` | `(ram, 0xd20eca, 2)` | Direct copy/assignment of a value |
| 76 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ecc, 1)` | `(ram, 0xd20ecc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x335ec0` | **COPY** | `(ram, 0xd20ecc, 1)` | `(ram, 0xd20ecc, 1)` | Direct copy/assignment of a value |
| 78 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ecd, 1)` | `(ram, 0xd20ecd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x335ec0` | **COPY** | `(ram, 0xd20ecd, 1)` | `(ram, 0xd20ecd, 1)` | Direct copy/assignment of a value |
| 80 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ece, 2)` | `(ram, 0xd20ece, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x335ec0` | **COPY** | `(ram, 0xd20ece, 2)` | `(ram, 0xd20ece, 2)` | Direct copy/assignment of a value |
| 82 | `0x335ec0` | **INDIRECT** | `(ram, 0xd20ed0, 1)` | `(ram, 0xd20ed0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x335ec0` | **COPY** | `(ram, 0xd20ed0, 1)` | `(ram, 0xd20ed0, 1)` | Direct copy/assignment of a value |
| 84 | `0x335ec0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x61ff4c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x335ec0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x335ec0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335e08 | — |
| stmt_0 | StmtNode | assignment | 0x335e1c | 0 |
| expr_1 | ExprNode | (ram, 0xd20ea2, 2) (const, 0xcc9c, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x335e24 | 1 |
| expr_3 | ExprNode | (ram, 0xd20ea4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x335e2c | 2 |
| expr_5 | ExprNode | (ram, 0xd20ead, 1) (const, 0x90, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x335e34 | 3 |
| expr_7 | ExprNode | (ram, 0xd20eae, 2) (const, 0x1062, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x335e3c | 4 |
| expr_9 | ExprNode | (ram, 0xd20eb1, 1) (const, 0xa8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x335e44 | 5 |
| expr_11 | ExprNode | (ram, 0xd20eb2, 2) (const, 0xfc6e, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x335e4c | 6 |
| expr_13 | ExprNode | (ram, 0xd20eb5, 1) (const, 0x96, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x335e54 | 7 |
| expr_15 | ExprNode | (ram, 0xd20e99, 8) (ram, 0xd20e9d, 4), (ram, 0xd20e99, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x335e54 | 8 |
| expr_17 | ExprNode | (ram, 0xd20e99, 4) (const, 0xff7f3c32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x335e54 | 9 |
| expr_19 | ExprNode | (ram, 0xd20e9d, 4) (const, 0xfff1cbac, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x335e54 | 10 |
| expr_21 | ExprNode | (ram, 0xd20e91, 8) (ram, 0xd20e95, 4), (ram, 0xd20e91, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x335e54 | 11 |
| expr_23 | ExprNode | (ram, 0xd20e91, 4) (const, 0xff1d19b4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x335e54 | 12 |
| expr_25 | ExprNode | (ram, 0xd20e95, 4) (const, 0xff2c6836, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x335e60 | 13 |
| expr_27 | ExprNode | (ram, 0xd20ec6, 2) (const, 0x6b5a, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x335e6c | 14 |
| expr_29 | ExprNode | (ram, 0xd20ec9, 1) (const, 0x14, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x335e74 | 15 |
| expr_31 | ExprNode | (ram, 0xd20ea1, 1) (const, 0x64, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x335e78 | 16 |
| expr_33 | ExprNode | (ram, 0xd20eca, 2) (const, 0xc819, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x335e90 | 17 |
| expr_35 | ExprNode | (ram, 0xd20ea8, 1) (const, 0xff, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x335e94 | 18 |
| expr_37 | ExprNode | (ram, 0xd20eac, 1) (const, 0xff, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x335e98 | 19 |
| expr_39 | ExprNode | (ram, 0xd20eb0, 1) (const, 0xff, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x335e9c | 20 |
| expr_41 | ExprNode | (ram, 0xd20eb4, 1) (const, 0xff, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x335ea0 | 21 |
| expr_43 | ExprNode | (ram, 0xd20ec8, 1) (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x335ea4 | 22 |
| expr_45 | ExprNode | (ram, 0xd20ecc, 1) (const, 0xff, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x335ea8 | 23 |
| expr_47 | ExprNode | (ram, 0xd20ecd, 1) (const, 0xff, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x335eac | 24 |
| expr_49 | ExprNode | (ram, 0xd20ece, 2) (const, 0xff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x335eb0 | 25 |
| expr_51 | ExprNode | (ram, 0xd20ed0, 1) (const, 0xff, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x335eb4 | 26 |
| expr_53 | ExprNode | (ram, 0xd20ea9, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x335eb8 | 27 |
| expr_55 | ExprNode | (ram, 0xd20eaa, 2) (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x335ebc | 28 |
| expr_57 | ExprNode | (ram, 0xd20ebe, 8) (const, 0x4aff63c0e2ff1f47, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x335ebc | 29 |
| expr_59 | ExprNode | (ram, 0xd20eb6, 8) (const, 0x26ff110f68ff9696, 8) | — | — |
| stmt_60 | StmtNode | call | 0x335ec0 | 30 |
| expr_61 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000029, 8), (unique, 0x10000039, 8), (u... | — | — |
| stmt_62 | StmtNode | return | 0x335ec0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x335ec0 | 32 |
| expr_65 | ExprNode | (ram, 0xd20e91, 8) (ram, 0xd20e91, 8), (const, 0x6e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x335ec0 | 33 |
| expr_67 | ExprNode | (ram, 0xd20e91, 8) (ram, 0xd20e91, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x335ec0 | 34 |
| expr_69 | ExprNode | (ram, 0xd20e99, 8) (ram, 0xd20e99, 8), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x335ec0 | 35 |
| expr_71 | ExprNode | (ram, 0xd20e99, 8) (ram, 0xd20e99, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x335ec0 | 36 |
| expr_73 | ExprNode | (ram, 0xd20ea1, 1) (ram, 0xd20ea1, 1), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x335ec0 | 37 |
| expr_75 | ExprNode | (ram, 0xd20ea1, 1) (ram, 0xd20ea1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x335ec0 | 38 |
| expr_77 | ExprNode | (ram, 0xd20ea2, 2) (ram, 0xd20ea2, 2), (const, 0x6e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x335ec0 | 39 |
| expr_79 | ExprNode | (ram, 0xd20ea2, 2) (ram, 0xd20ea2, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x335ec0 | 40 |
| expr_81 | ExprNode | (ram, 0xd20ea4, 4) (ram, 0xd20ea4, 4), (const, 0x6e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x335ec0 | 41 |
| expr_83 | ExprNode | (ram, 0xd20ea4, 4) (ram, 0xd20ea4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x335ec0 | 42 |
| expr_85 | ExprNode | (ram, 0xd20ea8, 1) (ram, 0xd20ea8, 1), (const, 0x6e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x335ec0 | 43 |
| expr_87 | ExprNode | (ram, 0xd20ea8, 1) (ram, 0xd20ea8, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x335ec0 | 44 |
| expr_89 | ExprNode | (ram, 0xd20ea9, 1) (ram, 0xd20ea9, 1), (const, 0x6e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x335ec0 | 45 |
| expr_91 | ExprNode | (ram, 0xd20ea9, 1) (ram, 0xd20ea9, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x335ec0 | 46 |
| expr_93 | ExprNode | (ram, 0xd20eaa, 2) (ram, 0xd20eaa, 2), (const, 0x6e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x335ec0 | 47 |
| expr_95 | ExprNode | (ram, 0xd20eaa, 2) (ram, 0xd20eaa, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x335ec0 | 48 |
| expr_97 | ExprNode | (ram, 0xd20eac, 1) (ram, 0xd20eac, 1), (const, 0x6e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x335ec0 | 49 |
| expr_99 | ExprNode | (ram, 0xd20eac, 1) (ram, 0xd20eac, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x335ec0 | 50 |
| expr_101 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x335ec0 | 51 |
| expr_103 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x335ec0 | 52 |
| expr_105 | ExprNode | (ram, 0xd20eae, 2) (ram, 0xd20eae, 2), (const, 0x6e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x335ec0 | 53 |
| expr_107 | ExprNode | (ram, 0xd20eae, 2) (ram, 0xd20eae, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x335ec0 | 54 |
| expr_109 | ExprNode | (ram, 0xd20eb0, 1) (ram, 0xd20eb0, 1), (const, 0x6e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x335ec0 | 55 |
| expr_111 | ExprNode | (ram, 0xd20eb0, 1) (ram, 0xd20eb0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x335ec0 | 56 |
| expr_113 | ExprNode | (ram, 0xd20eb1, 1) (ram, 0xd20eb1, 1), (const, 0x6e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x335ec0 | 57 |
| expr_115 | ExprNode | (ram, 0xd20eb1, 1) (ram, 0xd20eb1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x335ec0 | 58 |
| expr_117 | ExprNode | (ram, 0xd20eb2, 2) (ram, 0xd20eb2, 2), (const, 0x6e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x335ec0 | 59 |
| expr_119 | ExprNode | (ram, 0xd20eb2, 2) (ram, 0xd20eb2, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x335ec0 | 60 |
| expr_121 | ExprNode | (ram, 0xd20eb4, 1) (ram, 0xd20eb4, 1), (const, 0x6e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x335ec0 | 61 |
| expr_123 | ExprNode | (ram, 0xd20eb4, 1) (ram, 0xd20eb4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x335ec0 | 62 |
| expr_125 | ExprNode | (ram, 0xd20eb5, 1) (ram, 0xd20eb5, 1), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x335ec0 | 63 |
| expr_127 | ExprNode | (ram, 0xd20eb5, 1) (ram, 0xd20eb5, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x335ec0 | 64 |
| expr_129 | ExprNode | (ram, 0xd20eb6, 8) (ram, 0xd20eb6, 8), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x335ec0 | 65 |
| expr_131 | ExprNode | (ram, 0xd20eb6, 8) (ram, 0xd20eb6, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x335ec0 | 66 |
| expr_133 | ExprNode | (ram, 0xd20ebe, 8) (ram, 0xd20ebe, 8), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x335ec0 | 67 |
| expr_135 | ExprNode | (ram, 0xd20ebe, 8) (ram, 0xd20ebe, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x335ec0 | 68 |
| expr_137 | ExprNode | (ram, 0xd20ec6, 2) (ram, 0xd20ec6, 2), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x335ec0 | 69 |
| expr_139 | ExprNode | (ram, 0xd20ec6, 2) (ram, 0xd20ec6, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x335ec0 | 70 |
| expr_141 | ExprNode | (ram, 0xd20ec8, 1) (ram, 0xd20ec8, 1), (const, 0x6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x335ec0 | 71 |
| expr_143 | ExprNode | (ram, 0xd20ec8, 1) (ram, 0xd20ec8, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x335ec0 | 72 |
| expr_145 | ExprNode | (ram, 0xd20ec9, 1) (ram, 0xd20ec9, 1), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x335ec0 | 73 |
| expr_147 | ExprNode | (ram, 0xd20ec9, 1) (ram, 0xd20ec9, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x335ec0 | 74 |
| expr_149 | ExprNode | (ram, 0xd20eca, 2) (ram, 0xd20eca, 2), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x335ec0 | 75 |
| expr_151 | ExprNode | (ram, 0xd20eca, 2) (ram, 0xd20eca, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x335ec0 | 76 |
| expr_153 | ExprNode | (ram, 0xd20ecc, 1) (ram, 0xd20ecc, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x335ec0 | 77 |
| expr_155 | ExprNode | (ram, 0xd20ecc, 1) (ram, 0xd20ecc, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x335ec0 | 78 |
| expr_157 | ExprNode | (ram, 0xd20ecd, 1) (ram, 0xd20ecd, 1), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x335ec0 | 79 |
| expr_159 | ExprNode | (ram, 0xd20ecd, 1) (ram, 0xd20ecd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x335ec0 | 80 |
| expr_161 | ExprNode | (ram, 0xd20ece, 2) (ram, 0xd20ece, 2), (const, 0x6e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x335ec0 | 81 |
| expr_163 | ExprNode | (ram, 0xd20ece, 2) (ram, 0xd20ece, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x335ec0 | 82 |
| expr_165 | ExprNode | (ram, 0xd20ed0, 1) (ram, 0xd20ed0, 1), (const, 0x6e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x335ec0 | 83 |
| expr_167 | ExprNode | (ram, 0xd20ed0, 1) (ram, 0xd20ed0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x335ec0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x61ff4c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x335ec0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x335ec0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335e1c | (ram, 0xd20ea2, 2) = copy((const, 0xcc9c, 2)) | (ram, 0xd20ea2, 2) | (const, 0xcc9c, 2) | inferred |
| 1 | 0x335e24 | (ram, 0xd20ea4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd20ea4, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x335e2c | (ram, 0xd20ead, 1) = copy((const, 0x90, 1)) | (ram, 0xd20ead, 1) | (const, 0x90, 1) | inferred |
| 3 | 0x335e34 | (ram, 0xd20eae, 2) = copy((const, 0x1062, 2)) | (ram, 0xd20eae, 2) | (const, 0x1062, 2) | inferred |
| 4 | 0x335e3c | (ram, 0xd20eb1, 1) = copy((const, 0xa8, 1)) | (ram, 0xd20eb1, 1) | (const, 0xa8, 1) | inferred |
| 5 | 0x335e44 | (ram, 0xd20eb2, 2) = copy((const, 0xfc6e, 2)) | (ram, 0xd20eb2, 2) | (const, 0xfc6e, 2) | inferred |
| 6 | 0x335e4c | (ram, 0xd20eb5, 1) = copy((const, 0x96, 1)) | (ram, 0xd20eb5, 1) | (const, 0x96, 1) | inferred |
| 7 | 0x335e54 | (ram, 0xd20e99, 8) = piece((ram, 0xd20e9d, 4), (ram, 0xd20e99, 4)) | (ram, 0xd20e99, 8) | (ram, 0xd20e9d, 4), (ram, 0xd20e99, 4) | inferred |
| 8 | 0x335e54 | (ram, 0xd20e99, 4) = copy((const, 0xff7f3c32, 4)) | (ram, 0xd20e99, 4) | (const, 0xff7f3c32, 4) | inferred |
| 9 | 0x335e54 | (ram, 0xd20e9d, 4) = copy((const, 0xfff1cbac, 4)) | (ram, 0xd20e9d, 4) | (const, 0xfff1cbac, 4) | inferred |
| 10 | 0x335e54 | (ram, 0xd20e91, 8) = piece((ram, 0xd20e95, 4), (ram, 0xd20e91, 4)) | (ram, 0xd20e91, 8) | (ram, 0xd20e95, 4), (ram, 0xd20e91, 4) | inferred |
| 11 | 0x335e54 | (ram, 0xd20e91, 4) = copy((const, 0xff1d19b4, 4)) | (ram, 0xd20e91, 4) | (const, 0xff1d19b4, 4) | inferred |
| 12 | 0x335e54 | (ram, 0xd20e95, 4) = copy((const, 0xff2c6836, 4)) | (ram, 0xd20e95, 4) | (const, 0xff2c6836, 4) | inferred |
| 13 | 0x335e60 | (ram, 0xd20ec6, 2) = copy((const, 0x6b5a, 2)) | (ram, 0xd20ec6, 2) | (const, 0x6b5a, 2) | inferred |
| 14 | 0x335e6c | (ram, 0xd20ec9, 1) = copy((const, 0x14, 1)) | (ram, 0xd20ec9, 1) | (const, 0x14, 1) | inferred |
| 15 | 0x335e74 | (ram, 0xd20ea1, 1) = copy((const, 0x64, 1)) | (ram, 0xd20ea1, 1) | (const, 0x64, 1) | inferred |
| 16 | 0x335e78 | (ram, 0xd20eca, 2) = copy((const, 0xc819, 2)) | (ram, 0xd20eca, 2) | (const, 0xc819, 2) | inferred |
| 17 | 0x335e90 | (ram, 0xd20ea8, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ea8, 1) | (const, 0xff, 1) | inferred |
| 18 | 0x335e94 | (ram, 0xd20eac, 1) = copy((const, 0xff, 1)) | (ram, 0xd20eac, 1) | (const, 0xff, 1) | inferred |
| 19 | 0x335e98 | (ram, 0xd20eb0, 1) = copy((const, 0xff, 1)) | (ram, 0xd20eb0, 1) | (const, 0xff, 1) | inferred |
| 20 | 0x335e9c | (ram, 0xd20eb4, 1) = copy((const, 0xff, 1)) | (ram, 0xd20eb4, 1) | (const, 0xff, 1) | inferred |
| 21 | 0x335ea0 | (ram, 0xd20ec8, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ec8, 1) | (const, 0xff, 1) | inferred |
| 22 | 0x335ea4 | (ram, 0xd20ecc, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ecc, 1) | (const, 0xff, 1) | inferred |
| 23 | 0x335ea8 | (ram, 0xd20ecd, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ecd, 1) | (const, 0xff, 1) | inferred |
| 24 | 0x335eac | (ram, 0xd20ece, 2) = copy((const, 0xff, 2)) | (ram, 0xd20ece, 2) | (const, 0xff, 2) | inferred |
| 25 | 0x335eb0 | (ram, 0xd20ed0, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ed0, 1) | (const, 0xff, 1) | inferred |
| 26 | 0x335eb4 | (ram, 0xd20ea9, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ea9, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x335eb8 | (ram, 0xd20eaa, 2) = copy((const, 0x0, 2)) | (ram, 0xd20eaa, 2) | (const, 0x0, 2) | inferred |
| 28 | 0x335ebc | (ram, 0xd20ebe, 8) = copy((const, 0x4aff63c0e2ff1f47, 8)) | (ram, 0xd20ebe, 8) | (const, 0x4aff63c0e2ff1f47, 8) | inferred |
| 29 | 0x335ebc | (ram, 0xd20eb6, 8) = copy((const, 0x26ff110f68ff9696, 8)) | (ram, 0xd20eb6, 8) | (const, 0x26ff110f68ff9696, 8) | inferred |
| 30 | 0x335ec0 | (ram, 0x326810, 8)((unique, 0x10000029, 8), (unique, 0x10000039, 8), (unique, 0x10000031, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000029, 8), (unique, 0x10000039, 8... | inferred |
| 31 | 0x335ec0 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x335ec0 | (ram, 0xd20e91, 8) = indirect((ram, 0xd20e91, 8), (const, 0x6e, 4)) | (ram, 0xd20e91, 8) | (ram, 0xd20e91, 8), (const, 0x6e, 4) | inferred |
| 33 | 0x335ec0 | (ram, 0xd20e91, 8) = copy((ram, 0xd20e91, 8)) | (ram, 0xd20e91, 8) | (ram, 0xd20e91, 8) | inferred |
| 34 | 0x335ec0 | (ram, 0xd20e99, 8) = indirect((ram, 0xd20e99, 8), (const, 0x6e, 4)) | (ram, 0xd20e99, 8) | (ram, 0xd20e99, 8), (const, 0x6e, 4) | inferred |
| 35 | 0x335ec0 | (ram, 0xd20e99, 8) = copy((ram, 0xd20e99, 8)) | (ram, 0xd20e99, 8) | (ram, 0xd20e99, 8) | inferred |
| 36 | 0x335ec0 | (ram, 0xd20ea1, 1) = indirect((ram, 0xd20ea1, 1), (const, 0x6e, 4)) | (ram, 0xd20ea1, 1) | (ram, 0xd20ea1, 1), (const, 0x6e, 4) | inferred |
| 37 | 0x335ec0 | (ram, 0xd20ea1, 1) = copy((ram, 0xd20ea1, 1)) | (ram, 0xd20ea1, 1) | (ram, 0xd20ea1, 1) | inferred |
| 38 | 0x335ec0 | (ram, 0xd20ea2, 2) = indirect((ram, 0xd20ea2, 2), (const, 0x6e, 4)) | (ram, 0xd20ea2, 2) | (ram, 0xd20ea2, 2), (const, 0x6e, 4) | inferred |
| 39 | 0x335ec0 | (ram, 0xd20ea2, 2) = copy((ram, 0xd20ea2, 2)) | (ram, 0xd20ea2, 2) | (ram, 0xd20ea2, 2) | inferred |
| 40 | 0x335ec0 | (ram, 0xd20ea4, 4) = indirect((ram, 0xd20ea4, 4), (const, 0x6e, 4)) | (ram, 0xd20ea4, 4) | (ram, 0xd20ea4, 4), (const, 0x6e, 4) | inferred |
| 41 | 0x335ec0 | (ram, 0xd20ea4, 4) = copy((ram, 0xd20ea4, 4)) | (ram, 0xd20ea4, 4) | (ram, 0xd20ea4, 4) | inferred |
| 42 | 0x335ec0 | (ram, 0xd20ea8, 1) = indirect((ram, 0xd20ea8, 1), (const, 0x6e, 4)) | (ram, 0xd20ea8, 1) | (ram, 0xd20ea8, 1), (const, 0x6e, 4) | inferred |
| 43 | 0x335ec0 | (ram, 0xd20ea8, 1) = copy((ram, 0xd20ea8, 1)) | (ram, 0xd20ea8, 1) | (ram, 0xd20ea8, 1) | inferred |
| 44 | 0x335ec0 | (ram, 0xd20ea9, 1) = indirect((ram, 0xd20ea9, 1), (const, 0x6e, 4)) | (ram, 0xd20ea9, 1) | (ram, 0xd20ea9, 1), (const, 0x6e, 4) | inferred |
| 45 | 0x335ec0 | (ram, 0xd20ea9, 1) = copy((ram, 0xd20ea9, 1)) | (ram, 0xd20ea9, 1) | (ram, 0xd20ea9, 1) | inferred |
| 46 | 0x335ec0 | (ram, 0xd20eaa, 2) = indirect((ram, 0xd20eaa, 2), (const, 0x6e, 4)) | (ram, 0xd20eaa, 2) | (ram, 0xd20eaa, 2), (const, 0x6e, 4) | inferred |
| 47 | 0x335ec0 | (ram, 0xd20eaa, 2) = copy((ram, 0xd20eaa, 2)) | (ram, 0xd20eaa, 2) | (ram, 0xd20eaa, 2) | inferred |
| 48 | 0x335ec0 | (ram, 0xd20eac, 1) = indirect((ram, 0xd20eac, 1), (const, 0x6e, 4)) | (ram, 0xd20eac, 1) | (ram, 0xd20eac, 1), (const, 0x6e, 4) | inferred |
| 49 | 0x335ec0 | (ram, 0xd20eac, 1) = copy((ram, 0xd20eac, 1)) | (ram, 0xd20eac, 1) | (ram, 0xd20eac, 1) | inferred |
| 50 | 0x335ec0 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x6e, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x6e, 4) | inferred |
| 51 | 0x335ec0 | (ram, 0xd20ead, 1) = copy((ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1) | inferred |
| 52 | 0x335ec0 | (ram, 0xd20eae, 2) = indirect((ram, 0xd20eae, 2), (const, 0x6e, 4)) | (ram, 0xd20eae, 2) | (ram, 0xd20eae, 2), (const, 0x6e, 4) | inferred |
| 53 | 0x335ec0 | (ram, 0xd20eae, 2) = copy((ram, 0xd20eae, 2)) | (ram, 0xd20eae, 2) | (ram, 0xd20eae, 2) | inferred |
| 54 | 0x335ec0 | (ram, 0xd20eb0, 1) = indirect((ram, 0xd20eb0, 1), (const, 0x6e, 4)) | (ram, 0xd20eb0, 1) | (ram, 0xd20eb0, 1), (const, 0x6e, 4) | inferred |
| 55 | 0x335ec0 | (ram, 0xd20eb0, 1) = copy((ram, 0xd20eb0, 1)) | (ram, 0xd20eb0, 1) | (ram, 0xd20eb0, 1) | inferred |
| 56 | 0x335ec0 | (ram, 0xd20eb1, 1) = indirect((ram, 0xd20eb1, 1), (const, 0x6e, 4)) | (ram, 0xd20eb1, 1) | (ram, 0xd20eb1, 1), (const, 0x6e, 4) | inferred |
| 57 | 0x335ec0 | (ram, 0xd20eb1, 1) = copy((ram, 0xd20eb1, 1)) | (ram, 0xd20eb1, 1) | (ram, 0xd20eb1, 1) | inferred |
| 58 | 0x335ec0 | (ram, 0xd20eb2, 2) = indirect((ram, 0xd20eb2, 2), (const, 0x6e, 4)) | (ram, 0xd20eb2, 2) | (ram, 0xd20eb2, 2), (const, 0x6e, 4) | inferred |
| 59 | 0x335ec0 | (ram, 0xd20eb2, 2) = copy((ram, 0xd20eb2, 2)) | (ram, 0xd20eb2, 2) | (ram, 0xd20eb2, 2) | inferred |
| 60 | 0x335ec0 | (ram, 0xd20eb4, 1) = indirect((ram, 0xd20eb4, 1), (const, 0x6e, 4)) | (ram, 0xd20eb4, 1) | (ram, 0xd20eb4, 1), (const, 0x6e, 4) | inferred |
| 61 | 0x335ec0 | (ram, 0xd20eb4, 1) = copy((ram, 0xd20eb4, 1)) | (ram, 0xd20eb4, 1) | (ram, 0xd20eb4, 1) | inferred |
| 62 | 0x335ec0 | (ram, 0xd20eb5, 1) = indirect((ram, 0xd20eb5, 1), (const, 0x6e, 4)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1), (const, 0x6e, 4) | inferred |
| 63 | 0x335ec0 | (ram, 0xd20eb5, 1) = copy((ram, 0xd20eb5, 1)) | (ram, 0xd20eb5, 1) | (ram, 0xd20eb5, 1) | inferred |
| 64 | 0x335ec0 | (ram, 0xd20eb6, 8) = indirect((ram, 0xd20eb6, 8), (const, 0x6e, 4)) | (ram, 0xd20eb6, 8) | (ram, 0xd20eb6, 8), (const, 0x6e, 4) | inferred |
| 65 | 0x335ec0 | (ram, 0xd20eb6, 8) = copy((ram, 0xd20eb6, 8)) | (ram, 0xd20eb6, 8) | (ram, 0xd20eb6, 8) | inferred |
| 66 | 0x335ec0 | (ram, 0xd20ebe, 8) = indirect((ram, 0xd20ebe, 8), (const, 0x6e, 4)) | (ram, 0xd20ebe, 8) | (ram, 0xd20ebe, 8), (const, 0x6e, 4) | inferred |
| 67 | 0x335ec0 | (ram, 0xd20ebe, 8) = copy((ram, 0xd20ebe, 8)) | (ram, 0xd20ebe, 8) | (ram, 0xd20ebe, 8) | inferred |
| 68 | 0x335ec0 | (ram, 0xd20ec6, 2) = indirect((ram, 0xd20ec6, 2), (const, 0x6e, 4)) | (ram, 0xd20ec6, 2) | (ram, 0xd20ec6, 2), (const, 0x6e, 4) | inferred |
| 69 | 0x335ec0 | (ram, 0xd20ec6, 2) = copy((ram, 0xd20ec6, 2)) | (ram, 0xd20ec6, 2) | (ram, 0xd20ec6, 2) | inferred |
| 70 | 0x335ec0 | (ram, 0xd20ec8, 1) = indirect((ram, 0xd20ec8, 1), (const, 0x6e, 4)) | (ram, 0xd20ec8, 1) | (ram, 0xd20ec8, 1), (const, 0x6e, 4) | inferred |
| 71 | 0x335ec0 | (ram, 0xd20ec8, 1) = copy((ram, 0xd20ec8, 1)) | (ram, 0xd20ec8, 1) | (ram, 0xd20ec8, 1) | inferred |
| 72 | 0x335ec0 | (ram, 0xd20ec9, 1) = indirect((ram, 0xd20ec9, 1), (const, 0x6e, 4)) | (ram, 0xd20ec9, 1) | (ram, 0xd20ec9, 1), (const, 0x6e, 4) | inferred |
| 73 | 0x335ec0 | (ram, 0xd20ec9, 1) = copy((ram, 0xd20ec9, 1)) | (ram, 0xd20ec9, 1) | (ram, 0xd20ec9, 1) | inferred |
| 74 | 0x335ec0 | (ram, 0xd20eca, 2) = indirect((ram, 0xd20eca, 2), (const, 0x6e, 4)) | (ram, 0xd20eca, 2) | (ram, 0xd20eca, 2), (const, 0x6e, 4) | inferred |
| 75 | 0x335ec0 | (ram, 0xd20eca, 2) = copy((ram, 0xd20eca, 2)) | (ram, 0xd20eca, 2) | (ram, 0xd20eca, 2) | inferred |
| 76 | 0x335ec0 | (ram, 0xd20ecc, 1) = indirect((ram, 0xd20ecc, 1), (const, 0x6e, 4)) | (ram, 0xd20ecc, 1) | (ram, 0xd20ecc, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x335ec0 | (ram, 0xd20ecc, 1) = copy((ram, 0xd20ecc, 1)) | (ram, 0xd20ecc, 1) | (ram, 0xd20ecc, 1) | inferred |
| 78 | 0x335ec0 | (ram, 0xd20ecd, 1) = indirect((ram, 0xd20ecd, 1), (const, 0x6e, 4)) | (ram, 0xd20ecd, 1) | (ram, 0xd20ecd, 1), (const, 0x6e, 4) | inferred |
| 79 | 0x335ec0 | (ram, 0xd20ecd, 1) = copy((ram, 0xd20ecd, 1)) | (ram, 0xd20ecd, 1) | (ram, 0xd20ecd, 1) | inferred |
| 80 | 0x335ec0 | (ram, 0xd20ece, 2) = indirect((ram, 0xd20ece, 2), (const, 0x6e, 4)) | (ram, 0xd20ece, 2) | (ram, 0xd20ece, 2), (const, 0x6e, 4) | inferred |
| 81 | 0x335ec0 | (ram, 0xd20ece, 2) = copy((ram, 0xd20ece, 2)) | (ram, 0xd20ece, 2) | (ram, 0xd20ece, 2) | inferred |
| 82 | 0x335ec0 | (ram, 0xd20ed0, 1) = indirect((ram, 0xd20ed0, 1), (const, 0x6e, 4)) | (ram, 0xd20ed0, 1) | (ram, 0xd20ed0, 1), (const, 0x6e, 4) | inferred |
| 83 | 0x335ec0 | (ram, 0xd20ed0, 1) = copy((ram, 0xd20ed0, 1)) | (ram, 0xd20ed0, 1) | (ram, 0xd20ed0, 1) | inferred |
| 84 | 0x335ec0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x61ff4c, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x61ff4c, 8) | inferred |
| 85 | 0x335ec0 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 86 | 0x335ec0 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335e08\n0x335ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335e08 | 0x335ec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335e08\n0x335ec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335e08 | 0x335ec3 | 47 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_hud_colour_cpp["_GLOBAL__sub_I_hud_colour.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_hud_colour_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335ec0` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921bc0` | — | — | DATA | No | Yes |
| `0x866a38` | — | — | INDIRECTION | No | Yes |
| `0x8d6e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | _GLOBAL__sub_I_hud_colour.cpp | — | DATA | Yes | Yes |

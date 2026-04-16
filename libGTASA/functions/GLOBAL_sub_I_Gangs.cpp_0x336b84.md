# Function: `_GLOBAL__sub_I_Gangs.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336b84` |
| **Signature** | `void _GLOBAL__sub_I_Gangs.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x336b84` .. `0x336c1f` |

## Function Metadata

**Comment:**

DWARF DIE: d31b7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336b84
 * Signature: void _GLOBAL__sub_I_Gangs.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: d31b7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_Gangs_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CGangInfo(CGangInfo * this) */
  CGangs::Gang[0].PedModelOverride = -1;
  CGangs::Gang[1].PedModelOverride = -1;
  CGangs::Gang[2].PedModelOverride = -1;
  CGangs::Gang[3].PedModelOverride = -1;
  CGangs::Gang[4].PedModelOverride = -1;
  CGangs::Gang[5].PedModelOverride = -1;
  CGangs::Gang[6].PedModelOverride = -1;
  CGangs::Gang[7].PedModelOverride = -1;
  CGangs::Gang[8].PedModelOverride = -1;
  CGangs::Gang[9].PedModelOverride = -1;
  CGangs::Gang[0].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[0].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[0].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[1].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[1].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[1].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[2].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[2].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[2].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[3].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[3].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[3].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[4].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[4].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[4].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[5].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[5].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[5].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[6].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[6].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[6].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[7].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[7].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[7].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[8].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[8].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[8].ThirdWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[9].FirstWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[9].SecondWeapon = WEAPONTYPE_UNARMED;
  CGangs::Gang[9].ThirdWeapon = WEAPONTYPE_UNARMED;
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336ba4` | **COPY** | `(ram, 0xd88744, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1 | `0x336ba8` | **COPY** | `(ram, 0xd88754, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2 | `0x336bac` | **COPY** | `(ram, 0xd88764, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3 | `0x336bb0` | **COPY** | `(ram, 0xd88774, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 4 | `0x336bb4` | **COPY** | `(ram, 0xd88784, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 5 | `0x336bb8` | **COPY** | `(ram, 0xd88794, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 6 | `0x336bbc` | **COPY** | `(ram, 0xd887a4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 7 | `0x336bc0` | **COPY** | `(ram, 0xd887b4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 8 | `0x336bc4` | **COPY** | `(ram, 0xd887c4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 9 | `0x336bc8` | **COPY** | `(ram, 0xd887d4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 10 | `0x336bcc` | **PIECE** | `(ram, 0xd88748, 8)` | `(ram, 0xd8874c, 4), (ram, 0xd88748, 4)` | Concatenate two values into a larger one |
| 11 | `0x336bcc` | **COPY** | `(ram, 0xd88748, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x336bcc` | **COPY** | `(ram, 0xd8874c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x336bd0` | **COPY** | `(ram, 0xd88750, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x336bd4` | **PIECE** | `(ram, 0xd88758, 8)` | `(ram, 0xd8875c, 4), (ram, 0xd88758, 4)` | Concatenate two values into a larger one |
| 15 | `0x336bd4` | **COPY** | `(ram, 0xd88758, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x336bd4` | **COPY** | `(ram, 0xd8875c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x336bd8` | **COPY** | `(ram, 0xd88760, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x336bdc` | **PIECE** | `(ram, 0xd88768, 8)` | `(ram, 0xd8876c, 4), (ram, 0xd88768, 4)` | Concatenate two values into a larger one |
| 19 | `0x336bdc` | **COPY** | `(ram, 0xd88768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x336bdc` | **COPY** | `(ram, 0xd8876c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x336be0` | **COPY** | `(ram, 0xd88770, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x336be4` | **PIECE** | `(ram, 0xd88778, 8)` | `(ram, 0xd8877c, 4), (ram, 0xd88778, 4)` | Concatenate two values into a larger one |
| 23 | `0x336be4` | **COPY** | `(ram, 0xd88778, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x336be4` | **COPY** | `(ram, 0xd8877c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x336be8` | **COPY** | `(ram, 0xd88780, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x336bec` | **PIECE** | `(ram, 0xd88788, 8)` | `(ram, 0xd8878c, 4), (ram, 0xd88788, 4)` | Concatenate two values into a larger one |
| 27 | `0x336bec` | **COPY** | `(ram, 0xd88788, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x336bec` | **COPY** | `(ram, 0xd8878c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x336bf0` | **COPY** | `(ram, 0xd88790, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x336bf4` | **PIECE** | `(ram, 0xd88798, 8)` | `(ram, 0xd8879c, 4), (ram, 0xd88798, 4)` | Concatenate two values into a larger one |
| 31 | `0x336bf4` | **COPY** | `(ram, 0xd88798, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x336bf4` | **COPY** | `(ram, 0xd8879c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x336bf8` | **COPY** | `(ram, 0xd887a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x336bfc` | **PIECE** | `(ram, 0xd887a8, 8)` | `(ram, 0xd887ac, 4), (ram, 0xd887a8, 4)` | Concatenate two values into a larger one |
| 35 | `0x336bfc` | **COPY** | `(ram, 0xd887a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x336bfc` | **COPY** | `(ram, 0xd887ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x336c00` | **COPY** | `(ram, 0xd887b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x336c04` | **PIECE** | `(ram, 0xd887b8, 8)` | `(ram, 0xd887bc, 4), (ram, 0xd887b8, 4)` | Concatenate two values into a larger one |
| 39 | `0x336c04` | **COPY** | `(ram, 0xd887b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x336c04` | **COPY** | `(ram, 0xd887bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x336c08` | **COPY** | `(ram, 0xd887c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x336c0c` | **PIECE** | `(ram, 0xd887c8, 8)` | `(ram, 0xd887cc, 4), (ram, 0xd887c8, 4)` | Concatenate two values into a larger one |
| 43 | `0x336c0c` | **COPY** | `(ram, 0xd887c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x336c0c` | **COPY** | `(ram, 0xd887cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x336c10` | **COPY** | `(ram, 0xd887d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x336c14` | **PIECE** | `(ram, 0xd887d8, 8)` | `(ram, 0xd887dc, 4), (ram, 0xd887d8, 4)` | Concatenate two values into a larger one |
| 47 | `0x336c14` | **COPY** | `(ram, 0xd887d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x336c14` | **COPY** | `(ram, 0xd887dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x336c18` | **COPY** | `(ram, 0xd887e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x336c1c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 51 | `0x336c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88744, 1)` | `(ram, 0xd88744, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x336c1c` | **COPY** | `(ram, 0xd88744, 1)` | `(ram, 0xd88744, 1)` | Direct copy/assignment of a value |
| 54 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88748, 8)` | `(ram, 0xd88748, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x336c1c` | **COPY** | `(ram, 0xd88748, 8)` | `(ram, 0xd88748, 8)` | Direct copy/assignment of a value |
| 56 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88750, 4)` | `(ram, 0xd88750, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x336c1c` | **COPY** | `(ram, 0xd88750, 4)` | `(ram, 0xd88750, 4)` | Direct copy/assignment of a value |
| 58 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88754, 1)` | `(ram, 0xd88754, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x336c1c` | **COPY** | `(ram, 0xd88754, 1)` | `(ram, 0xd88754, 1)` | Direct copy/assignment of a value |
| 60 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88758, 8)` | `(ram, 0xd88758, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x336c1c` | **COPY** | `(ram, 0xd88758, 8)` | `(ram, 0xd88758, 8)` | Direct copy/assignment of a value |
| 62 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88760, 4)` | `(ram, 0xd88760, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x336c1c` | **COPY** | `(ram, 0xd88760, 4)` | `(ram, 0xd88760, 4)` | Direct copy/assignment of a value |
| 64 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88764, 1)` | `(ram, 0xd88764, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x336c1c` | **COPY** | `(ram, 0xd88764, 1)` | `(ram, 0xd88764, 1)` | Direct copy/assignment of a value |
| 66 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88768, 8)` | `(ram, 0xd88768, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x336c1c` | **COPY** | `(ram, 0xd88768, 8)` | `(ram, 0xd88768, 8)` | Direct copy/assignment of a value |
| 68 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88770, 4)` | `(ram, 0xd88770, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x336c1c` | **COPY** | `(ram, 0xd88770, 4)` | `(ram, 0xd88770, 4)` | Direct copy/assignment of a value |
| 70 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88774, 1)` | `(ram, 0xd88774, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x336c1c` | **COPY** | `(ram, 0xd88774, 1)` | `(ram, 0xd88774, 1)` | Direct copy/assignment of a value |
| 72 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88778, 8)` | `(ram, 0xd88778, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x336c1c` | **COPY** | `(ram, 0xd88778, 8)` | `(ram, 0xd88778, 8)` | Direct copy/assignment of a value |
| 74 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88780, 4)` | `(ram, 0xd88780, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x336c1c` | **COPY** | `(ram, 0xd88780, 4)` | `(ram, 0xd88780, 4)` | Direct copy/assignment of a value |
| 76 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88784, 1)` | `(ram, 0xd88784, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x336c1c` | **COPY** | `(ram, 0xd88784, 1)` | `(ram, 0xd88784, 1)` | Direct copy/assignment of a value |
| 78 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88788, 8)` | `(ram, 0xd88788, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x336c1c` | **COPY** | `(ram, 0xd88788, 8)` | `(ram, 0xd88788, 8)` | Direct copy/assignment of a value |
| 80 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88790, 4)` | `(ram, 0xd88790, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x336c1c` | **COPY** | `(ram, 0xd88790, 4)` | `(ram, 0xd88790, 4)` | Direct copy/assignment of a value |
| 82 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88794, 1)` | `(ram, 0xd88794, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x336c1c` | **COPY** | `(ram, 0xd88794, 1)` | `(ram, 0xd88794, 1)` | Direct copy/assignment of a value |
| 84 | `0x336c1c` | **INDIRECT** | `(ram, 0xd88798, 8)` | `(ram, 0xd88798, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x336c1c` | **COPY** | `(ram, 0xd88798, 8)` | `(ram, 0xd88798, 8)` | Direct copy/assignment of a value |
| 86 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887a0, 4)` | `(ram, 0xd887a0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x336c1c` | **COPY** | `(ram, 0xd887a0, 4)` | `(ram, 0xd887a0, 4)` | Direct copy/assignment of a value |
| 88 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887a4, 1)` | `(ram, 0xd887a4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x336c1c` | **COPY** | `(ram, 0xd887a4, 1)` | `(ram, 0xd887a4, 1)` | Direct copy/assignment of a value |
| 90 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887a8, 8)` | `(ram, 0xd887a8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x336c1c` | **COPY** | `(ram, 0xd887a8, 8)` | `(ram, 0xd887a8, 8)` | Direct copy/assignment of a value |
| 92 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887b0, 4)` | `(ram, 0xd887b0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x336c1c` | **COPY** | `(ram, 0xd887b0, 4)` | `(ram, 0xd887b0, 4)` | Direct copy/assignment of a value |
| 94 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887b4, 1)` | `(ram, 0xd887b4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x336c1c` | **COPY** | `(ram, 0xd887b4, 1)` | `(ram, 0xd887b4, 1)` | Direct copy/assignment of a value |
| 96 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887b8, 8)` | `(ram, 0xd887b8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x336c1c` | **COPY** | `(ram, 0xd887b8, 8)` | `(ram, 0xd887b8, 8)` | Direct copy/assignment of a value |
| 98 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887c0, 4)` | `(ram, 0xd887c0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x336c1c` | **COPY** | `(ram, 0xd887c0, 4)` | `(ram, 0xd887c0, 4)` | Direct copy/assignment of a value |
| 100 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887c4, 1)` | `(ram, 0xd887c4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x336c1c` | **COPY** | `(ram, 0xd887c4, 1)` | `(ram, 0xd887c4, 1)` | Direct copy/assignment of a value |
| 102 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887c8, 8)` | `(ram, 0xd887c8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x336c1c` | **COPY** | `(ram, 0xd887c8, 8)` | `(ram, 0xd887c8, 8)` | Direct copy/assignment of a value |
| 104 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887d0, 4)` | `(ram, 0xd887d0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x336c1c` | **COPY** | `(ram, 0xd887d0, 4)` | `(ram, 0xd887d0, 4)` | Direct copy/assignment of a value |
| 106 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887d4, 1)` | `(ram, 0xd887d4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x336c1c` | **COPY** | `(ram, 0xd887d4, 1)` | `(ram, 0xd887d4, 1)` | Direct copy/assignment of a value |
| 108 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887d8, 8)` | `(ram, 0xd887d8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x336c1c` | **COPY** | `(ram, 0xd887d8, 8)` | `(ram, 0xd887d8, 8)` | Direct copy/assignment of a value |
| 110 | `0x336c1c` | **INDIRECT** | `(ram, 0xd887e0, 4)` | `(ram, 0xd887e0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x336c1c` | **COPY** | `(ram, 0xd887e0, 4)` | `(ram, 0xd887e0, 4)` | Direct copy/assignment of a value |
| 112 | `0x336c1c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x336b80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x336c1c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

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

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336b84 | — |
| stmt_0 | StmtNode | assignment | 0x336ba4 | 0 |
| expr_1 | ExprNode | (ram, 0xd88744, 1) (const, 0xff, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x336ba8 | 1 |
| expr_3 | ExprNode | (ram, 0xd88754, 1) (const, 0xff, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x336bac | 2 |
| expr_5 | ExprNode | (ram, 0xd88764, 1) (const, 0xff, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x336bb0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88774, 1) (const, 0xff, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x336bb4 | 4 |
| expr_9 | ExprNode | (ram, 0xd88784, 1) (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x336bb8 | 5 |
| expr_11 | ExprNode | (ram, 0xd88794, 1) (const, 0xff, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x336bbc | 6 |
| expr_13 | ExprNode | (ram, 0xd887a4, 1) (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x336bc0 | 7 |
| expr_15 | ExprNode | (ram, 0xd887b4, 1) (const, 0xff, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x336bc4 | 8 |
| expr_17 | ExprNode | (ram, 0xd887c4, 1) (const, 0xff, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x336bc8 | 9 |
| expr_19 | ExprNode | (ram, 0xd887d4, 1) (const, 0xff, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x336bcc | 10 |
| expr_21 | ExprNode | (ram, 0xd88748, 8) (ram, 0xd8874c, 4), (ram, 0xd88748, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x336bcc | 11 |
| expr_23 | ExprNode | (ram, 0xd88748, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x336bcc | 12 |
| expr_25 | ExprNode | (ram, 0xd8874c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x336bd0 | 13 |
| expr_27 | ExprNode | (ram, 0xd88750, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x336bd4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88758, 8) (ram, 0xd8875c, 4), (ram, 0xd88758, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x336bd4 | 15 |
| expr_31 | ExprNode | (ram, 0xd88758, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x336bd4 | 16 |
| expr_33 | ExprNode | (ram, 0xd8875c, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x336bd8 | 17 |
| expr_35 | ExprNode | (ram, 0xd88760, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x336bdc | 18 |
| expr_37 | ExprNode | (ram, 0xd88768, 8) (ram, 0xd8876c, 4), (ram, 0xd88768, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x336bdc | 19 |
| expr_39 | ExprNode | (ram, 0xd88768, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x336bdc | 20 |
| expr_41 | ExprNode | (ram, 0xd8876c, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x336be0 | 21 |
| expr_43 | ExprNode | (ram, 0xd88770, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x336be4 | 22 |
| expr_45 | ExprNode | (ram, 0xd88778, 8) (ram, 0xd8877c, 4), (ram, 0xd88778, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x336be4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88778, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x336be4 | 24 |
| expr_49 | ExprNode | (ram, 0xd8877c, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x336be8 | 25 |
| expr_51 | ExprNode | (ram, 0xd88780, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x336bec | 26 |
| expr_53 | ExprNode | (ram, 0xd88788, 8) (ram, 0xd8878c, 4), (ram, 0xd88788, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x336bec | 27 |
| expr_55 | ExprNode | (ram, 0xd88788, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x336bec | 28 |
| expr_57 | ExprNode | (ram, 0xd8878c, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x336bf0 | 29 |
| expr_59 | ExprNode | (ram, 0xd88790, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x336bf4 | 30 |
| expr_61 | ExprNode | (ram, 0xd88798, 8) (ram, 0xd8879c, 4), (ram, 0xd88798, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x336bf4 | 31 |
| expr_63 | ExprNode | (ram, 0xd88798, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x336bf4 | 32 |
| expr_65 | ExprNode | (ram, 0xd8879c, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x336bf8 | 33 |
| expr_67 | ExprNode | (ram, 0xd887a0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x336bfc | 34 |
| expr_69 | ExprNode | (ram, 0xd887a8, 8) (ram, 0xd887ac, 4), (ram, 0xd887a8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x336bfc | 35 |
| expr_71 | ExprNode | (ram, 0xd887a8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x336bfc | 36 |
| expr_73 | ExprNode | (ram, 0xd887ac, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x336c00 | 37 |
| expr_75 | ExprNode | (ram, 0xd887b0, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x336c04 | 38 |
| expr_77 | ExprNode | (ram, 0xd887b8, 8) (ram, 0xd887bc, 4), (ram, 0xd887b8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x336c04 | 39 |
| expr_79 | ExprNode | (ram, 0xd887b8, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x336c04 | 40 |
| expr_81 | ExprNode | (ram, 0xd887bc, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x336c08 | 41 |
| expr_83 | ExprNode | (ram, 0xd887c0, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x336c0c | 42 |
| expr_85 | ExprNode | (ram, 0xd887c8, 8) (ram, 0xd887cc, 4), (ram, 0xd887c8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x336c0c | 43 |
| expr_87 | ExprNode | (ram, 0xd887c8, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x336c0c | 44 |
| expr_89 | ExprNode | (ram, 0xd887cc, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x336c10 | 45 |
| expr_91 | ExprNode | (ram, 0xd887d0, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x336c14 | 46 |
| expr_93 | ExprNode | (ram, 0xd887d8, 8) (ram, 0xd887dc, 4), (ram, 0xd887d8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x336c14 | 47 |
| expr_95 | ExprNode | (ram, 0xd887d8, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x336c14 | 48 |
| expr_97 | ExprNode | (ram, 0xd887dc, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x336c18 | 49 |
| expr_99 | ExprNode | (ram, 0xd887e0, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x336c1c | 50 |
| expr_101 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_102 | StmtNode | return | 0x336c1c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x336c1c | 52 |
| expr_105 | ExprNode | (ram, 0xd88744, 1) (ram, 0xd88744, 1), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x336c1c | 53 |
| expr_107 | ExprNode | (ram, 0xd88744, 1) (ram, 0xd88744, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x336c1c | 54 |
| expr_109 | ExprNode | (ram, 0xd88748, 8) (ram, 0xd88748, 8), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x336c1c | 55 |
| expr_111 | ExprNode | (ram, 0xd88748, 8) (ram, 0xd88748, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x336c1c | 56 |
| expr_113 | ExprNode | (ram, 0xd88750, 4) (ram, 0xd88750, 4), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x336c1c | 57 |
| expr_115 | ExprNode | (ram, 0xd88750, 4) (ram, 0xd88750, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x336c1c | 58 |
| expr_117 | ExprNode | (ram, 0xd88754, 1) (ram, 0xd88754, 1), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x336c1c | 59 |
| expr_119 | ExprNode | (ram, 0xd88754, 1) (ram, 0xd88754, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x336c1c | 60 |
| expr_121 | ExprNode | (ram, 0xd88758, 8) (ram, 0xd88758, 8), (const, 0x7b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x336c1c | 61 |
| expr_123 | ExprNode | (ram, 0xd88758, 8) (ram, 0xd88758, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x336c1c | 62 |
| expr_125 | ExprNode | (ram, 0xd88760, 4) (ram, 0xd88760, 4), (const, 0x7b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x336c1c | 63 |
| expr_127 | ExprNode | (ram, 0xd88760, 4) (ram, 0xd88760, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x336c1c | 64 |
| expr_129 | ExprNode | (ram, 0xd88764, 1) (ram, 0xd88764, 1), (const, 0x7b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x336c1c | 65 |
| expr_131 | ExprNode | (ram, 0xd88764, 1) (ram, 0xd88764, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x336c1c | 66 |
| expr_133 | ExprNode | (ram, 0xd88768, 8) (ram, 0xd88768, 8), (const, 0x7b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x336c1c | 67 |
| expr_135 | ExprNode | (ram, 0xd88768, 8) (ram, 0xd88768, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x336c1c | 68 |
| expr_137 | ExprNode | (ram, 0xd88770, 4) (ram, 0xd88770, 4), (const, 0x7b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x336c1c | 69 |
| expr_139 | ExprNode | (ram, 0xd88770, 4) (ram, 0xd88770, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x336c1c | 70 |
| expr_141 | ExprNode | (ram, 0xd88774, 1) (ram, 0xd88774, 1), (const, 0x7b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x336c1c | 71 |
| expr_143 | ExprNode | (ram, 0xd88774, 1) (ram, 0xd88774, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x336c1c | 72 |
| expr_145 | ExprNode | (ram, 0xd88778, 8) (ram, 0xd88778, 8), (const, 0x7b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x336c1c | 73 |
| expr_147 | ExprNode | (ram, 0xd88778, 8) (ram, 0xd88778, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x336c1c | 74 |
| expr_149 | ExprNode | (ram, 0xd88780, 4) (ram, 0xd88780, 4), (const, 0x7b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x336c1c | 75 |
| expr_151 | ExprNode | (ram, 0xd88780, 4) (ram, 0xd88780, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x336c1c | 76 |
| expr_153 | ExprNode | (ram, 0xd88784, 1) (ram, 0xd88784, 1), (const, 0x7b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x336c1c | 77 |
| expr_155 | ExprNode | (ram, 0xd88784, 1) (ram, 0xd88784, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x336c1c | 78 |
| expr_157 | ExprNode | (ram, 0xd88788, 8) (ram, 0xd88788, 8), (const, 0x7b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x336c1c | 79 |
| expr_159 | ExprNode | (ram, 0xd88788, 8) (ram, 0xd88788, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x336c1c | 80 |
| expr_161 | ExprNode | (ram, 0xd88790, 4) (ram, 0xd88790, 4), (const, 0x7b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x336c1c | 81 |
| expr_163 | ExprNode | (ram, 0xd88790, 4) (ram, 0xd88790, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x336c1c | 82 |
| expr_165 | ExprNode | (ram, 0xd88794, 1) (ram, 0xd88794, 1), (const, 0x7b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x336c1c | 83 |
| expr_167 | ExprNode | (ram, 0xd88794, 1) (ram, 0xd88794, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x336c1c | 84 |
| expr_169 | ExprNode | (ram, 0xd88798, 8) (ram, 0xd88798, 8), (const, 0x7b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x336c1c | 85 |
| expr_171 | ExprNode | (ram, 0xd88798, 8) (ram, 0xd88798, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x336c1c | 86 |
| expr_173 | ExprNode | (ram, 0xd887a0, 4) (ram, 0xd887a0, 4), (const, 0x7b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x336c1c | 87 |
| expr_175 | ExprNode | (ram, 0xd887a0, 4) (ram, 0xd887a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x336c1c | 88 |
| expr_177 | ExprNode | (ram, 0xd887a4, 1) (ram, 0xd887a4, 1), (const, 0x7b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x336c1c | 89 |
| expr_179 | ExprNode | (ram, 0xd887a4, 1) (ram, 0xd887a4, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x336c1c | 90 |
| expr_181 | ExprNode | (ram, 0xd887a8, 8) (ram, 0xd887a8, 8), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x336c1c | 91 |
| expr_183 | ExprNode | (ram, 0xd887a8, 8) (ram, 0xd887a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x336c1c | 92 |
| expr_185 | ExprNode | (ram, 0xd887b0, 4) (ram, 0xd887b0, 4), (const, 0x7b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x336c1c | 93 |
| expr_187 | ExprNode | (ram, 0xd887b0, 4) (ram, 0xd887b0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x336c1c | 94 |
| expr_189 | ExprNode | (ram, 0xd887b4, 1) (ram, 0xd887b4, 1), (const, 0x7b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x336c1c | 95 |
| expr_191 | ExprNode | (ram, 0xd887b4, 1) (ram, 0xd887b4, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x336c1c | 96 |
| expr_193 | ExprNode | (ram, 0xd887b8, 8) (ram, 0xd887b8, 8), (const, 0x7b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x336c1c | 97 |
| expr_195 | ExprNode | (ram, 0xd887b8, 8) (ram, 0xd887b8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x336c1c | 98 |
| expr_197 | ExprNode | (ram, 0xd887c0, 4) (ram, 0xd887c0, 4), (const, 0x7b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x336c1c | 99 |
| expr_199 | ExprNode | (ram, 0xd887c0, 4) (ram, 0xd887c0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x336c1c | 100 |
| expr_201 | ExprNode | (ram, 0xd887c4, 1) (ram, 0xd887c4, 1), (const, 0x7b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x336c1c | 101 |
| expr_203 | ExprNode | (ram, 0xd887c4, 1) (ram, 0xd887c4, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x336c1c | 102 |
| expr_205 | ExprNode | (ram, 0xd887c8, 8) (ram, 0xd887c8, 8), (const, 0x7b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x336c1c | 103 |
| expr_207 | ExprNode | (ram, 0xd887c8, 8) (ram, 0xd887c8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x336c1c | 104 |
| expr_209 | ExprNode | (ram, 0xd887d0, 4) (ram, 0xd887d0, 4), (const, 0x7b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x336c1c | 105 |
| expr_211 | ExprNode | (ram, 0xd887d0, 4) (ram, 0xd887d0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x336c1c | 106 |
| expr_213 | ExprNode | (ram, 0xd887d4, 1) (ram, 0xd887d4, 1), (const, 0x7b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x336c1c | 107 |
| expr_215 | ExprNode | (ram, 0xd887d4, 1) (ram, 0xd887d4, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x336c1c | 108 |
| expr_217 | ExprNode | (ram, 0xd887d8, 8) (ram, 0xd887d8, 8), (const, 0x7b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x336c1c | 109 |
| expr_219 | ExprNode | (ram, 0xd887d8, 8) (ram, 0xd887d8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x336c1c | 110 |
| expr_221 | ExprNode | (ram, 0xd887e0, 4) (ram, 0xd887e0, 4), (const, 0x7b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x336c1c | 111 |
| expr_223 | ExprNode | (ram, 0xd887e0, 4) (ram, 0xd887e0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x336c1c | 112 |
| expr_225 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x336b80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x336c1c | 113 |
| expr_227 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336ba4 | (ram, 0xd88744, 1) = copy((const, 0xff, 1)) | (ram, 0xd88744, 1) | (const, 0xff, 1) | inferred |
| 1 | 0x336ba8 | (ram, 0xd88754, 1) = copy((const, 0xff, 1)) | (ram, 0xd88754, 1) | (const, 0xff, 1) | inferred |
| 2 | 0x336bac | (ram, 0xd88764, 1) = copy((const, 0xff, 1)) | (ram, 0xd88764, 1) | (const, 0xff, 1) | inferred |
| 3 | 0x336bb0 | (ram, 0xd88774, 1) = copy((const, 0xff, 1)) | (ram, 0xd88774, 1) | (const, 0xff, 1) | inferred |
| 4 | 0x336bb4 | (ram, 0xd88784, 1) = copy((const, 0xff, 1)) | (ram, 0xd88784, 1) | (const, 0xff, 1) | inferred |
| 5 | 0x336bb8 | (ram, 0xd88794, 1) = copy((const, 0xff, 1)) | (ram, 0xd88794, 1) | (const, 0xff, 1) | inferred |
| 6 | 0x336bbc | (ram, 0xd887a4, 1) = copy((const, 0xff, 1)) | (ram, 0xd887a4, 1) | (const, 0xff, 1) | inferred |
| 7 | 0x336bc0 | (ram, 0xd887b4, 1) = copy((const, 0xff, 1)) | (ram, 0xd887b4, 1) | (const, 0xff, 1) | inferred |
| 8 | 0x336bc4 | (ram, 0xd887c4, 1) = copy((const, 0xff, 1)) | (ram, 0xd887c4, 1) | (const, 0xff, 1) | inferred |
| 9 | 0x336bc8 | (ram, 0xd887d4, 1) = copy((const, 0xff, 1)) | (ram, 0xd887d4, 1) | (const, 0xff, 1) | inferred |
| 10 | 0x336bcc | (ram, 0xd88748, 8) = piece((ram, 0xd8874c, 4), (ram, 0xd88748, 4)) | (ram, 0xd88748, 8) | (ram, 0xd8874c, 4), (ram, 0xd88748, 4) | inferred |
| 11 | 0x336bcc | (ram, 0xd88748, 4) = copy((const, 0x0, 4)) | (ram, 0xd88748, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x336bcc | (ram, 0xd8874c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8874c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x336bd0 | (ram, 0xd88750, 4) = copy((const, 0x0, 4)) | (ram, 0xd88750, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x336bd4 | (ram, 0xd88758, 8) = piece((ram, 0xd8875c, 4), (ram, 0xd88758, 4)) | (ram, 0xd88758, 8) | (ram, 0xd8875c, 4), (ram, 0xd88758, 4) | inferred |
| 15 | 0x336bd4 | (ram, 0xd88758, 4) = copy((const, 0x0, 4)) | (ram, 0xd88758, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x336bd4 | (ram, 0xd8875c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8875c, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x336bd8 | (ram, 0xd88760, 4) = copy((const, 0x0, 4)) | (ram, 0xd88760, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x336bdc | (ram, 0xd88768, 8) = piece((ram, 0xd8876c, 4), (ram, 0xd88768, 4)) | (ram, 0xd88768, 8) | (ram, 0xd8876c, 4), (ram, 0xd88768, 4) | inferred |
| 19 | 0x336bdc | (ram, 0xd88768, 4) = copy((const, 0x0, 4)) | (ram, 0xd88768, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x336bdc | (ram, 0xd8876c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8876c, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x336be0 | (ram, 0xd88770, 4) = copy((const, 0x0, 4)) | (ram, 0xd88770, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x336be4 | (ram, 0xd88778, 8) = piece((ram, 0xd8877c, 4), (ram, 0xd88778, 4)) | (ram, 0xd88778, 8) | (ram, 0xd8877c, 4), (ram, 0xd88778, 4) | inferred |
| 23 | 0x336be4 | (ram, 0xd88778, 4) = copy((const, 0x0, 4)) | (ram, 0xd88778, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x336be4 | (ram, 0xd8877c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8877c, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x336be8 | (ram, 0xd88780, 4) = copy((const, 0x0, 4)) | (ram, 0xd88780, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x336bec | (ram, 0xd88788, 8) = piece((ram, 0xd8878c, 4), (ram, 0xd88788, 4)) | (ram, 0xd88788, 8) | (ram, 0xd8878c, 4), (ram, 0xd88788, 4) | inferred |
| 27 | 0x336bec | (ram, 0xd88788, 4) = copy((const, 0x0, 4)) | (ram, 0xd88788, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x336bec | (ram, 0xd8878c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8878c, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x336bf0 | (ram, 0xd88790, 4) = copy((const, 0x0, 4)) | (ram, 0xd88790, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x336bf4 | (ram, 0xd88798, 8) = piece((ram, 0xd8879c, 4), (ram, 0xd88798, 4)) | (ram, 0xd88798, 8) | (ram, 0xd8879c, 4), (ram, 0xd88798, 4) | inferred |
| 31 | 0x336bf4 | (ram, 0xd88798, 4) = copy((const, 0x0, 4)) | (ram, 0xd88798, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x336bf4 | (ram, 0xd8879c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8879c, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x336bf8 | (ram, 0xd887a0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887a0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x336bfc | (ram, 0xd887a8, 8) = piece((ram, 0xd887ac, 4), (ram, 0xd887a8, 4)) | (ram, 0xd887a8, 8) | (ram, 0xd887ac, 4), (ram, 0xd887a8, 4) | inferred |
| 35 | 0x336bfc | (ram, 0xd887a8, 4) = copy((const, 0x0, 4)) | (ram, 0xd887a8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x336bfc | (ram, 0xd887ac, 4) = copy((const, 0x0, 4)) | (ram, 0xd887ac, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x336c00 | (ram, 0xd887b0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887b0, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x336c04 | (ram, 0xd887b8, 8) = piece((ram, 0xd887bc, 4), (ram, 0xd887b8, 4)) | (ram, 0xd887b8, 8) | (ram, 0xd887bc, 4), (ram, 0xd887b8, 4) | inferred |
| 39 | 0x336c04 | (ram, 0xd887b8, 4) = copy((const, 0x0, 4)) | (ram, 0xd887b8, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x336c04 | (ram, 0xd887bc, 4) = copy((const, 0x0, 4)) | (ram, 0xd887bc, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x336c08 | (ram, 0xd887c0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887c0, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x336c0c | (ram, 0xd887c8, 8) = piece((ram, 0xd887cc, 4), (ram, 0xd887c8, 4)) | (ram, 0xd887c8, 8) | (ram, 0xd887cc, 4), (ram, 0xd887c8, 4) | inferred |
| 43 | 0x336c0c | (ram, 0xd887c8, 4) = copy((const, 0x0, 4)) | (ram, 0xd887c8, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x336c0c | (ram, 0xd887cc, 4) = copy((const, 0x0, 4)) | (ram, 0xd887cc, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x336c10 | (ram, 0xd887d0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887d0, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x336c14 | (ram, 0xd887d8, 8) = piece((ram, 0xd887dc, 4), (ram, 0xd887d8, 4)) | (ram, 0xd887d8, 8) | (ram, 0xd887dc, 4), (ram, 0xd887d8, 4) | inferred |
| 47 | 0x336c14 | (ram, 0xd887d8, 4) = copy((const, 0x0, 4)) | (ram, 0xd887d8, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x336c14 | (ram, 0xd887dc, 4) = copy((const, 0x0, 4)) | (ram, 0xd887dc, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x336c18 | (ram, 0xd887e0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887e0, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x336c1c | (ram, 0x326810, 8)((unique, 0x10000009, 8), (const, 0x0, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (const, 0x0, 8), (uniq... | inferred |
| 51 | 0x336c1c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x336c1c | (ram, 0xd88744, 1) = indirect((ram, 0xd88744, 1), (const, 0x7b, 4)) | (ram, 0xd88744, 1) | (ram, 0xd88744, 1), (const, 0x7b, 4) | inferred |
| 53 | 0x336c1c | (ram, 0xd88744, 1) = copy((ram, 0xd88744, 1)) | (ram, 0xd88744, 1) | (ram, 0xd88744, 1) | inferred |
| 54 | 0x336c1c | (ram, 0xd88748, 8) = indirect((ram, 0xd88748, 8), (const, 0x7b, 4)) | (ram, 0xd88748, 8) | (ram, 0xd88748, 8), (const, 0x7b, 4) | inferred |
| 55 | 0x336c1c | (ram, 0xd88748, 8) = copy((ram, 0xd88748, 8)) | (ram, 0xd88748, 8) | (ram, 0xd88748, 8) | inferred |
| 56 | 0x336c1c | (ram, 0xd88750, 4) = indirect((ram, 0xd88750, 4), (const, 0x7b, 4)) | (ram, 0xd88750, 4) | (ram, 0xd88750, 4), (const, 0x7b, 4) | inferred |
| 57 | 0x336c1c | (ram, 0xd88750, 4) = copy((ram, 0xd88750, 4)) | (ram, 0xd88750, 4) | (ram, 0xd88750, 4) | inferred |
| 58 | 0x336c1c | (ram, 0xd88754, 1) = indirect((ram, 0xd88754, 1), (const, 0x7b, 4)) | (ram, 0xd88754, 1) | (ram, 0xd88754, 1), (const, 0x7b, 4) | inferred |
| 59 | 0x336c1c | (ram, 0xd88754, 1) = copy((ram, 0xd88754, 1)) | (ram, 0xd88754, 1) | (ram, 0xd88754, 1) | inferred |
| 60 | 0x336c1c | (ram, 0xd88758, 8) = indirect((ram, 0xd88758, 8), (const, 0x7b, 4)) | (ram, 0xd88758, 8) | (ram, 0xd88758, 8), (const, 0x7b, 4) | inferred |
| 61 | 0x336c1c | (ram, 0xd88758, 8) = copy((ram, 0xd88758, 8)) | (ram, 0xd88758, 8) | (ram, 0xd88758, 8) | inferred |
| 62 | 0x336c1c | (ram, 0xd88760, 4) = indirect((ram, 0xd88760, 4), (const, 0x7b, 4)) | (ram, 0xd88760, 4) | (ram, 0xd88760, 4), (const, 0x7b, 4) | inferred |
| 63 | 0x336c1c | (ram, 0xd88760, 4) = copy((ram, 0xd88760, 4)) | (ram, 0xd88760, 4) | (ram, 0xd88760, 4) | inferred |
| 64 | 0x336c1c | (ram, 0xd88764, 1) = indirect((ram, 0xd88764, 1), (const, 0x7b, 4)) | (ram, 0xd88764, 1) | (ram, 0xd88764, 1), (const, 0x7b, 4) | inferred |
| 65 | 0x336c1c | (ram, 0xd88764, 1) = copy((ram, 0xd88764, 1)) | (ram, 0xd88764, 1) | (ram, 0xd88764, 1) | inferred |
| 66 | 0x336c1c | (ram, 0xd88768, 8) = indirect((ram, 0xd88768, 8), (const, 0x7b, 4)) | (ram, 0xd88768, 8) | (ram, 0xd88768, 8), (const, 0x7b, 4) | inferred |
| 67 | 0x336c1c | (ram, 0xd88768, 8) = copy((ram, 0xd88768, 8)) | (ram, 0xd88768, 8) | (ram, 0xd88768, 8) | inferred |
| 68 | 0x336c1c | (ram, 0xd88770, 4) = indirect((ram, 0xd88770, 4), (const, 0x7b, 4)) | (ram, 0xd88770, 4) | (ram, 0xd88770, 4), (const, 0x7b, 4) | inferred |
| 69 | 0x336c1c | (ram, 0xd88770, 4) = copy((ram, 0xd88770, 4)) | (ram, 0xd88770, 4) | (ram, 0xd88770, 4) | inferred |
| 70 | 0x336c1c | (ram, 0xd88774, 1) = indirect((ram, 0xd88774, 1), (const, 0x7b, 4)) | (ram, 0xd88774, 1) | (ram, 0xd88774, 1), (const, 0x7b, 4) | inferred |
| 71 | 0x336c1c | (ram, 0xd88774, 1) = copy((ram, 0xd88774, 1)) | (ram, 0xd88774, 1) | (ram, 0xd88774, 1) | inferred |
| 72 | 0x336c1c | (ram, 0xd88778, 8) = indirect((ram, 0xd88778, 8), (const, 0x7b, 4)) | (ram, 0xd88778, 8) | (ram, 0xd88778, 8), (const, 0x7b, 4) | inferred |
| 73 | 0x336c1c | (ram, 0xd88778, 8) = copy((ram, 0xd88778, 8)) | (ram, 0xd88778, 8) | (ram, 0xd88778, 8) | inferred |
| 74 | 0x336c1c | (ram, 0xd88780, 4) = indirect((ram, 0xd88780, 4), (const, 0x7b, 4)) | (ram, 0xd88780, 4) | (ram, 0xd88780, 4), (const, 0x7b, 4) | inferred |
| 75 | 0x336c1c | (ram, 0xd88780, 4) = copy((ram, 0xd88780, 4)) | (ram, 0xd88780, 4) | (ram, 0xd88780, 4) | inferred |
| 76 | 0x336c1c | (ram, 0xd88784, 1) = indirect((ram, 0xd88784, 1), (const, 0x7b, 4)) | (ram, 0xd88784, 1) | (ram, 0xd88784, 1), (const, 0x7b, 4) | inferred |
| 77 | 0x336c1c | (ram, 0xd88784, 1) = copy((ram, 0xd88784, 1)) | (ram, 0xd88784, 1) | (ram, 0xd88784, 1) | inferred |
| 78 | 0x336c1c | (ram, 0xd88788, 8) = indirect((ram, 0xd88788, 8), (const, 0x7b, 4)) | (ram, 0xd88788, 8) | (ram, 0xd88788, 8), (const, 0x7b, 4) | inferred |
| 79 | 0x336c1c | (ram, 0xd88788, 8) = copy((ram, 0xd88788, 8)) | (ram, 0xd88788, 8) | (ram, 0xd88788, 8) | inferred |
| 80 | 0x336c1c | (ram, 0xd88790, 4) = indirect((ram, 0xd88790, 4), (const, 0x7b, 4)) | (ram, 0xd88790, 4) | (ram, 0xd88790, 4), (const, 0x7b, 4) | inferred |
| 81 | 0x336c1c | (ram, 0xd88790, 4) = copy((ram, 0xd88790, 4)) | (ram, 0xd88790, 4) | (ram, 0xd88790, 4) | inferred |
| 82 | 0x336c1c | (ram, 0xd88794, 1) = indirect((ram, 0xd88794, 1), (const, 0x7b, 4)) | (ram, 0xd88794, 1) | (ram, 0xd88794, 1), (const, 0x7b, 4) | inferred |
| 83 | 0x336c1c | (ram, 0xd88794, 1) = copy((ram, 0xd88794, 1)) | (ram, 0xd88794, 1) | (ram, 0xd88794, 1) | inferred |
| 84 | 0x336c1c | (ram, 0xd88798, 8) = indirect((ram, 0xd88798, 8), (const, 0x7b, 4)) | (ram, 0xd88798, 8) | (ram, 0xd88798, 8), (const, 0x7b, 4) | inferred |
| 85 | 0x336c1c | (ram, 0xd88798, 8) = copy((ram, 0xd88798, 8)) | (ram, 0xd88798, 8) | (ram, 0xd88798, 8) | inferred |
| 86 | 0x336c1c | (ram, 0xd887a0, 4) = indirect((ram, 0xd887a0, 4), (const, 0x7b, 4)) | (ram, 0xd887a0, 4) | (ram, 0xd887a0, 4), (const, 0x7b, 4) | inferred |
| 87 | 0x336c1c | (ram, 0xd887a0, 4) = copy((ram, 0xd887a0, 4)) | (ram, 0xd887a0, 4) | (ram, 0xd887a0, 4) | inferred |
| 88 | 0x336c1c | (ram, 0xd887a4, 1) = indirect((ram, 0xd887a4, 1), (const, 0x7b, 4)) | (ram, 0xd887a4, 1) | (ram, 0xd887a4, 1), (const, 0x7b, 4) | inferred |
| 89 | 0x336c1c | (ram, 0xd887a4, 1) = copy((ram, 0xd887a4, 1)) | (ram, 0xd887a4, 1) | (ram, 0xd887a4, 1) | inferred |
| 90 | 0x336c1c | (ram, 0xd887a8, 8) = indirect((ram, 0xd887a8, 8), (const, 0x7b, 4)) | (ram, 0xd887a8, 8) | (ram, 0xd887a8, 8), (const, 0x7b, 4) | inferred |
| 91 | 0x336c1c | (ram, 0xd887a8, 8) = copy((ram, 0xd887a8, 8)) | (ram, 0xd887a8, 8) | (ram, 0xd887a8, 8) | inferred |
| 92 | 0x336c1c | (ram, 0xd887b0, 4) = indirect((ram, 0xd887b0, 4), (const, 0x7b, 4)) | (ram, 0xd887b0, 4) | (ram, 0xd887b0, 4), (const, 0x7b, 4) | inferred |
| 93 | 0x336c1c | (ram, 0xd887b0, 4) = copy((ram, 0xd887b0, 4)) | (ram, 0xd887b0, 4) | (ram, 0xd887b0, 4) | inferred |
| 94 | 0x336c1c | (ram, 0xd887b4, 1) = indirect((ram, 0xd887b4, 1), (const, 0x7b, 4)) | (ram, 0xd887b4, 1) | (ram, 0xd887b4, 1), (const, 0x7b, 4) | inferred |
| 95 | 0x336c1c | (ram, 0xd887b4, 1) = copy((ram, 0xd887b4, 1)) | (ram, 0xd887b4, 1) | (ram, 0xd887b4, 1) | inferred |
| 96 | 0x336c1c | (ram, 0xd887b8, 8) = indirect((ram, 0xd887b8, 8), (const, 0x7b, 4)) | (ram, 0xd887b8, 8) | (ram, 0xd887b8, 8), (const, 0x7b, 4) | inferred |
| 97 | 0x336c1c | (ram, 0xd887b8, 8) = copy((ram, 0xd887b8, 8)) | (ram, 0xd887b8, 8) | (ram, 0xd887b8, 8) | inferred |
| 98 | 0x336c1c | (ram, 0xd887c0, 4) = indirect((ram, 0xd887c0, 4), (const, 0x7b, 4)) | (ram, 0xd887c0, 4) | (ram, 0xd887c0, 4), (const, 0x7b, 4) | inferred |
| 99 | 0x336c1c | (ram, 0xd887c0, 4) = copy((ram, 0xd887c0, 4)) | (ram, 0xd887c0, 4) | (ram, 0xd887c0, 4) | inferred |
| 100 | 0x336c1c | (ram, 0xd887c4, 1) = indirect((ram, 0xd887c4, 1), (const, 0x7b, 4)) | (ram, 0xd887c4, 1) | (ram, 0xd887c4, 1), (const, 0x7b, 4) | inferred |
| 101 | 0x336c1c | (ram, 0xd887c4, 1) = copy((ram, 0xd887c4, 1)) | (ram, 0xd887c4, 1) | (ram, 0xd887c4, 1) | inferred |
| 102 | 0x336c1c | (ram, 0xd887c8, 8) = indirect((ram, 0xd887c8, 8), (const, 0x7b, 4)) | (ram, 0xd887c8, 8) | (ram, 0xd887c8, 8), (const, 0x7b, 4) | inferred |
| 103 | 0x336c1c | (ram, 0xd887c8, 8) = copy((ram, 0xd887c8, 8)) | (ram, 0xd887c8, 8) | (ram, 0xd887c8, 8) | inferred |
| 104 | 0x336c1c | (ram, 0xd887d0, 4) = indirect((ram, 0xd887d0, 4), (const, 0x7b, 4)) | (ram, 0xd887d0, 4) | (ram, 0xd887d0, 4), (const, 0x7b, 4) | inferred |
| 105 | 0x336c1c | (ram, 0xd887d0, 4) = copy((ram, 0xd887d0, 4)) | (ram, 0xd887d0, 4) | (ram, 0xd887d0, 4) | inferred |
| 106 | 0x336c1c | (ram, 0xd887d4, 1) = indirect((ram, 0xd887d4, 1), (const, 0x7b, 4)) | (ram, 0xd887d4, 1) | (ram, 0xd887d4, 1), (const, 0x7b, 4) | inferred |
| 107 | 0x336c1c | (ram, 0xd887d4, 1) = copy((ram, 0xd887d4, 1)) | (ram, 0xd887d4, 1) | (ram, 0xd887d4, 1) | inferred |
| 108 | 0x336c1c | (ram, 0xd887d8, 8) = indirect((ram, 0xd887d8, 8), (const, 0x7b, 4)) | (ram, 0xd887d8, 8) | (ram, 0xd887d8, 8), (const, 0x7b, 4) | inferred |
| 109 | 0x336c1c | (ram, 0xd887d8, 8) = copy((ram, 0xd887d8, 8)) | (ram, 0xd887d8, 8) | (ram, 0xd887d8, 8) | inferred |
| 110 | 0x336c1c | (ram, 0xd887e0, 4) = indirect((ram, 0xd887e0, 4), (const, 0x7b, 4)) | (ram, 0xd887e0, 4) | (ram, 0xd887e0, 4), (const, 0x7b, 4) | inferred |
| 111 | 0x336c1c | (ram, 0xd887e0, 4) = copy((ram, 0xd887e0, 4)) | (ram, 0xd887e0, 4) | (ram, 0xd887e0, 4) | inferred |
| 112 | 0x336c1c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x336b80, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x336b80, 8) | inferred |
| 113 | 0x336c1c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336b84\n0x336c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336b84 | 0x336c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336b84\n0x336c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336b84 | 0x336c1f | 39 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Gangs_cpp["_GLOBAL__sub_I_Gangs.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Gangs_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x336c1c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c50` | — | — | DATA | No | Yes |
| `0x866af8` | — | — | INDIRECTION | No | Yes |
| `0x8e1ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | _GLOBAL__sub_I_Gangs.cpp | — | DATA | Yes | Yes |

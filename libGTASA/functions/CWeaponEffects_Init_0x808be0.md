# Function: `Init`

> **Qualified Name:** `CWeaponEffects::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808be0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x808be0` .. `0x808caf` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:97
DWARF DIE: 1337d2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808be0
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WeaponEffects.cpp:97
   DWARF DIE: 1337d2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeaponEffects::Init(void)

{
  int32 index;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  gCrossHair[0].m_bRender = false;
  gCrossHair[0].m_red = 0xff;
  gCrossHair[0].m_green = '\0';
  gCrossHair[0].m_blue = '\0';
  gCrossHair[0].m_alpha = '\x7f';
  gCrossHair[0].m_fScale = 1.0;
  gCrossHair[0].m_fRotate = 0.0;
  gCrossHair[0].m_vecTargetPos.super_RwV3d.y = 0.0;
  gCrossHair[0].m_vecTargetPos.super_RwV3d.z = 0.0;
  gCrossHair[0].clearTargetTimer = 0;
  gCrossHair[0].m_vecTargetPos.super_RwV3d.x = 0.0;
  gCrossHair[0].m_type = '\0';
  gCrossHair[0].m_bLockedOn = 0.0;
  gCrossHair[1].m_bRender = false;
  gCrossHair[1].clearTargetTimer = 0;
  gCrossHair[1].m_vecTargetPos.super_RwV3d.x = 0.0;
  gCrossHair[1].m_vecTargetPos.super_RwV3d.y = 0.0;
  gCrossHair[1].m_vecTargetPos.super_RwV3d.z = 0.0;
  gCrossHair[1].m_red = 0xff;
  gCrossHair[1].m_green = '\0';
  gCrossHair[1].m_blue = '\0';
  gCrossHair[1].m_alpha = '\x7f';
  gCrossHair[1].m_fScale = 1.0;
  gCrossHair[1].m_fRotate = 0.0;
  gCrossHair[1].m_type = '\0';
  gCrossHair[1].m_bLockedOn = 0.0;
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  gpCrossHairTex = RwTextureRead((RwChar *)"target256",(RwChar *)"target256m");
  gpCrossHairTexFlight[0] = RwTextureRead((RwChar *)"lockon",(RwChar *)"lockonA");
  gpCrossHairTexFlight[1] = RwTextureRead((RwChar *)"lockonFire",(RwChar *)"lockonFireA");
  CTxdStore::PopCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808c00` | **COPY** | `(ram, 0xe2b070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x808c04` | **PIECE** | `(ram, 0xe2b086, 2)` | `(ram, 0xe2b087, 1), (ram, 0xe2b086, 1)` | Concatenate two values into a larger one |
| 2 | `0x808c04` | **PIECE** | `(ram, 0xe2b085, 3)` | `(ram, 0xe2b086, 2), (ram, 0xe2b085, 1)` | Concatenate two values into a larger one |
| 3 | `0x808c04` | **PIECE** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b085, 3), (ram, 0xe2b084, 1)` | Concatenate two values into a larger one |
| 4 | `0x808c04` | **COPY** | `(ram, 0xe2b084, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 5 | `0x808c04` | **COPY** | `(ram, 0xe2b085, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x808c04` | **COPY** | `(ram, 0xe2b086, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x808c04` | **COPY** | `(ram, 0xe2b087, 1)` | `(const, 0x7f, 1)` | Direct copy/assignment of a value |
| 8 | `0x808c08` | **PIECE** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b08c, 4), (ram, 0xe2b088, 4)` | Concatenate two values into a larger one |
| 9 | `0x808c08` | **COPY** | `(ram, 0xe2b088, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x808c08` | **COPY** | `(ram, 0xe2b08c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x808c0c` | **PIECE** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b080, 4), (ram, 0xe2b07c, 4)` | Concatenate two values into a larger one |
| 12 | `0x808c0c` | **COPY** | `(ram, 0xe2b07c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x808c0c` | **COPY** | `(ram, 0xe2b080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x808c10` | **PIECE** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b078, 4), (ram, 0xe2b074, 4)` | Concatenate two values into a larger one |
| 15 | `0x808c10` | **COPY** | `(ram, 0xe2b074, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x808c10` | **COPY** | `(ram, 0xe2b078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x808c14` | **COPY** | `(ram, 0xe2b098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x808c18` | **COPY** | `(ram, 0xe2b094, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x808c1c` | **COPY** | `(ram, 0xe2b09c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x808c20` | **PIECE** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a4, 4), (ram, 0xe2b0a0, 4)` | Concatenate two values into a larger one |
| 21 | `0x808c20` | **COPY** | `(ram, 0xe2b0a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x808c20` | **COPY** | `(ram, 0xe2b0a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x808c20` | **PIECE** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0ac, 4), (ram, 0xe2b0a8, 4)` | Concatenate two values into a larger one |
| 24 | `0x808c20` | **COPY** | `(ram, 0xe2b0a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x808c20` | **COPY** | `(ram, 0xe2b0ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x808c24` | **PIECE** | `(ram, 0xe2b0b2, 2)` | `(ram, 0xe2b0b3, 1), (ram, 0xe2b0b2, 1)` | Concatenate two values into a larger one |
| 27 | `0x808c24` | **PIECE** | `(ram, 0xe2b0b1, 3)` | `(ram, 0xe2b0b2, 2), (ram, 0xe2b0b1, 1)` | Concatenate two values into a larger one |
| 28 | `0x808c24` | **PIECE** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b1, 3), (ram, 0xe2b0b0, 1)` | Concatenate two values into a larger one |
| 29 | `0x808c24` | **COPY** | `(ram, 0xe2b0b0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 30 | `0x808c24` | **COPY** | `(ram, 0xe2b0b1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x808c24` | **COPY** | `(ram, 0xe2b0b2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x808c24` | **COPY** | `(ram, 0xe2b0b3, 1)` | `(const, 0x7f, 1)` | Direct copy/assignment of a value |
| 33 | `0x808c28` | **PIECE** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b8, 4), (ram, 0xe2b0b4, 4)` | Concatenate two values into a larger one |
| 34 | `0x808c28` | **COPY** | `(ram, 0xe2b0b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x808c28` | **COPY** | `(ram, 0xe2b0b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x808c2c` | **COPY** | `(ram, 0xe2b0c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x808c30` | **COPY** | `(ram, 0xe2b0c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x808c34` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 39 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x808c34` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x808c40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000047, 8)` | Direct function call |
| 57 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x808c40` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x808c40` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 75 | `0x808c48` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 76 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x808c48` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x808c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 94 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x808c5c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x808c5c` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x854a9d, 8)` | Direct copy/assignment of a value |
| 112 | `0x808c5c` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x865490, 8)` | Direct copy/assignment of a value |
| 113 | `0x808c5c` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 114 | `0x808c5c` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 115 | `0x808c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 116 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(register, 0x4000, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x808c7c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x808c7c` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x83cd54, 8)` | Direct copy/assignment of a value |
| 134 | `0x808c7c` | **COPY** | `(unique, 0x1000005f, 8)` | `(const, 0x86549b, 8)` | Direct copy/assignment of a value |
| 135 | `0x808c7c` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 136 | `0x808c7c` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 137 | `0x808c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000097, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 138 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(register, 0x4000, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x808c9c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x808c9c` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x8654a3, 8)` | Direct copy/assignment of a value |
| 156 | `0x808c9c` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x8654ae, 8)` | Direct copy/assignment of a value |
| 157 | `0x808c9c` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 158 | `0x808c9c` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 159 | `0x808cac` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 160 | `0x808cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x808cac` | **COPY** | `(ram, 0xe2b070, 1)` | `(ram, 0xe2b070, 1)` | Direct copy/assignment of a value |
| 163 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x808cac` | **COPY** | `(ram, 0xe2b074, 8)` | `(ram, 0xe2b074, 8)` | Direct copy/assignment of a value |
| 165 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x808cac` | **COPY** | `(ram, 0xe2b07c, 8)` | `(ram, 0xe2b07c, 8)` | Direct copy/assignment of a value |
| 167 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x808cac` | **COPY** | `(ram, 0xe2b084, 4)` | `(ram, 0xe2b084, 4)` | Direct copy/assignment of a value |
| 169 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x808cac` | **COPY** | `(ram, 0xe2b088, 8)` | `(ram, 0xe2b088, 8)` | Direct copy/assignment of a value |
| 171 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x808cac` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 173 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x808cac` | **COPY** | `(ram, 0xe2b098, 1)` | `(ram, 0xe2b098, 1)` | Direct copy/assignment of a value |
| 175 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x808cac` | **COPY** | `(ram, 0xe2b09c, 1)` | `(ram, 0xe2b09c, 1)` | Direct copy/assignment of a value |
| 177 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x808cac` | **COPY** | `(ram, 0xe2b0a0, 8)` | `(ram, 0xe2b0a0, 8)` | Direct copy/assignment of a value |
| 179 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x808cac` | **COPY** | `(ram, 0xe2b0a8, 8)` | `(ram, 0xe2b0a8, 8)` | Direct copy/assignment of a value |
| 181 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x808cac` | **COPY** | `(ram, 0xe2b0b0, 4)` | `(ram, 0xe2b0b0, 4)` | Direct copy/assignment of a value |
| 183 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x808cac` | **COPY** | `(ram, 0xe2b0b4, 8)` | `(ram, 0xe2b0b4, 8)` | Direct copy/assignment of a value |
| 185 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x808cac` | **COPY** | `(ram, 0xe2b0c0, 4)` | `(ram, 0xe2b0c0, 4)` | Direct copy/assignment of a value |
| 187 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x808cac` | **COPY** | `(ram, 0xe2b0c4, 1)` | `(ram, 0xe2b0c4, 1)` | Direct copy/assignment of a value |
| 189 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x808cac` | **COPY** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8)` | Direct copy/assignment of a value |
| 191 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x808cac` | **COPY** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8)` | Direct copy/assignment of a value |
| 193 | `0x808cac` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(register, 0x4000, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x808cac` | **COPY** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 84 | 87 | 3 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808be0 | — |
| stmt_0 | StmtNode | assignment | 0x808c00 | 0 |
| expr_1 | ExprNode | (ram, 0xe2b070, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x808c04 | 1 |
| expr_3 | ExprNode | (ram, 0xe2b086, 2) (ram, 0xe2b087, 1), (ram, 0xe2b086, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x808c04 | 2 |
| expr_5 | ExprNode | (ram, 0xe2b085, 3) (ram, 0xe2b086, 2), (ram, 0xe2b085, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x808c04 | 3 |
| expr_7 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b085, 3), (ram, 0xe2b084, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x808c04 | 4 |
| expr_9 | ExprNode | (ram, 0xe2b084, 1) (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x808c04 | 5 |
| expr_11 | ExprNode | (ram, 0xe2b085, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x808c04 | 6 |
| expr_13 | ExprNode | (ram, 0xe2b086, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x808c04 | 7 |
| expr_15 | ExprNode | (ram, 0xe2b087, 1) (const, 0x7f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x808c08 | 8 |
| expr_17 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b08c, 4), (ram, 0xe2b088, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x808c08 | 9 |
| expr_19 | ExprNode | (ram, 0xe2b088, 4) (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x808c08 | 10 |
| expr_21 | ExprNode | (ram, 0xe2b08c, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x808c0c | 11 |
| expr_23 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b080, 4), (ram, 0xe2b07c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x808c0c | 12 |
| expr_25 | ExprNode | (ram, 0xe2b07c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x808c0c | 13 |
| expr_27 | ExprNode | (ram, 0xe2b080, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x808c10 | 14 |
| expr_29 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b078, 4), (ram, 0xe2b074, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x808c10 | 15 |
| expr_31 | ExprNode | (ram, 0xe2b074, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x808c10 | 16 |
| expr_33 | ExprNode | (ram, 0xe2b078, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x808c14 | 17 |
| expr_35 | ExprNode | (ram, 0xe2b098, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x808c18 | 18 |
| expr_37 | ExprNode | (ram, 0xe2b094, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x808c1c | 19 |
| expr_39 | ExprNode | (ram, 0xe2b09c, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x808c20 | 20 |
| expr_41 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a4, 4), (ram, 0xe2b0a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x808c20 | 21 |
| expr_43 | ExprNode | (ram, 0xe2b0a0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x808c20 | 22 |
| expr_45 | ExprNode | (ram, 0xe2b0a4, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x808c20 | 23 |
| expr_47 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0ac, 4), (ram, 0xe2b0a8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x808c20 | 24 |
| expr_49 | ExprNode | (ram, 0xe2b0a8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x808c20 | 25 |
| expr_51 | ExprNode | (ram, 0xe2b0ac, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x808c24 | 26 |
| expr_53 | ExprNode | (ram, 0xe2b0b2, 2) (ram, 0xe2b0b3, 1), (ram, 0xe2b0b2, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x808c24 | 27 |
| expr_55 | ExprNode | (ram, 0xe2b0b1, 3) (ram, 0xe2b0b2, 2), (ram, 0xe2b0b1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x808c24 | 28 |
| expr_57 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b1, 3), (ram, 0xe2b0b0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x808c24 | 29 |
| expr_59 | ExprNode | (ram, 0xe2b0b0, 1) (const, 0xff, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x808c24 | 30 |
| expr_61 | ExprNode | (ram, 0xe2b0b1, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x808c24 | 31 |
| expr_63 | ExprNode | (ram, 0xe2b0b2, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x808c24 | 32 |
| expr_65 | ExprNode | (ram, 0xe2b0b3, 1) (const, 0x7f, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x808c28 | 33 |
| expr_67 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b8, 4), (ram, 0xe2b0b4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x808c28 | 34 |
| expr_69 | ExprNode | (ram, 0xe2b0b4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x808c28 | 35 |
| expr_71 | ExprNode | (ram, 0xe2b0b8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x808c2c | 36 |
| expr_73 | ExprNode | (ram, 0xe2b0c4, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x808c30 | 37 |
| expr_75 | ExprNode | (ram, 0xe2b0c0, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x808c34 | 38 |
| expr_77 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x808c34 | 39 |
| expr_79 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x808c34 | 40 |
| expr_81 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x808c34 | 41 |
| expr_83 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x808c34 | 42 |
| expr_85 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x808c34 | 43 |
| expr_87 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x808c34 | 44 |
| expr_89 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x808c34 | 45 |
| expr_91 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x808c34 | 46 |
| expr_93 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x808c34 | 47 |
| expr_95 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x808c34 | 48 |
| expr_97 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x808c34 | 49 |
| expr_99 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x808c34 | 50 |
| expr_101 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x808c34 | 51 |
| expr_103 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x808c34 | 52 |
| expr_105 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1), (const, 0x4a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x808c34 | 53 |
| expr_107 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x4a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x808c34 | 54 |
| expr_109 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x4a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x808c34 | 55 |
| expr_111 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x4a, 4) | — | — |
| stmt_112 | StmtNode | call | 0x808c40 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000047, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x808c40 | 57 |
| expr_115 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1), (const, 0x54, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x808c40 | 58 |
| expr_117 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8), (const, 0x54, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x808c40 | 59 |
| expr_119 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8), (const, 0x54, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x808c40 | 60 |
| expr_121 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4), (const, 0x54, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x808c40 | 61 |
| expr_123 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8), (const, 0x54, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x808c40 | 62 |
| expr_125 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x54, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x808c40 | 63 |
| expr_127 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1), (const, 0x54, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x808c40 | 64 |
| expr_129 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1), (const, 0x54, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x808c40 | 65 |
| expr_131 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8), (const, 0x54, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x808c40 | 66 |
| expr_133 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8), (const, 0x54, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x808c40 | 67 |
| expr_135 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4), (const, 0x54, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x808c40 | 68 |
| expr_137 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8), (const, 0x54, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x808c40 | 69 |
| expr_139 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4), (const, 0x54, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x808c40 | 70 |
| expr_141 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1), (const, 0x54, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x808c40 | 71 |
| expr_143 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x54, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x808c40 | 72 |
| expr_145 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x54, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x808c40 | 73 |
| expr_147 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x54, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x808c40 | 74 |
| expr_149 | ExprNode | (unique, 0x10000047, 8) (const, 0x845969, 8) | — | — |
| stmt_150 | StmtNode | call | 0x808c48 | 75 |
| expr_151 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x808c48 | 76 |
| expr_153 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1), (const, 0x57, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x808c48 | 77 |
| expr_155 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8), (const, 0x57, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x808c48 | 78 |
| expr_157 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8), (const, 0x57, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x808c48 | 79 |
| expr_159 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4), (const, 0x57, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x808c48 | 80 |
| expr_161 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8), (const, 0x57, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x808c48 | 81 |
| expr_163 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x57, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x808c48 | 82 |
| expr_165 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1), (const, 0x57, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x808c48 | 83 |
| expr_167 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1), (const, 0x57, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x808c48 | 84 |
| expr_169 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8), (const, 0x57, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x808c48 | 85 |
| expr_171 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8), (const, 0x57, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x808c48 | 86 |
| expr_173 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4), (const, 0x57, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x808c48 | 87 |
| expr_175 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8), (const, 0x57, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x808c48 | 88 |
| expr_177 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4), (const, 0x57, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x808c48 | 89 |
| expr_179 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1), (const, 0x57, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x808c48 | 90 |
| expr_181 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x57, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x808c48 | 91 |
| expr_183 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x57, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x808c48 | 92 |
| expr_185 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x57, 4) | — | — |
| stmt_186 | StmtNode | call | 0x808c5c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000077, 8), (unique, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x808c5c | 94 |
| expr_189 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1), (const, 0x69, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x808c5c | 95 |
| expr_191 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8), (const, 0x69, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x808c5c | 96 |
| expr_193 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8), (const, 0x69, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x808c5c | 97 |
| expr_195 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4), (const, 0x69, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x808c5c | 98 |
| expr_197 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8), (const, 0x69, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x808c5c | 99 |
| expr_199 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x69, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x808c5c | 100 |
| expr_201 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1), (const, 0x69, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x808c5c | 101 |
| expr_203 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1), (const, 0x69, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x808c5c | 102 |
| expr_205 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8), (const, 0x69, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x808c5c | 103 |
| expr_207 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8), (const, 0x69, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x808c5c | 104 |
| expr_209 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4), (const, 0x69, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x808c5c | 105 |
| expr_211 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8), (const, 0x69, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x808c5c | 106 |
| expr_213 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4), (const, 0x69, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x808c5c | 107 |
| expr_215 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1), (const, 0x69, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x808c5c | 108 |
| expr_217 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x69, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x808c5c | 109 |
| expr_219 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x69, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x808c5c | 110 |
| expr_221 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x69, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x808c5c | 111 |
| expr_223 | ExprNode | (unique, 0x1000004f, 8) (const, 0x854a9d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x808c5c | 112 |
| expr_225 | ExprNode | (unique, 0x10000057, 8) (const, 0x865490, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x808c5c | 113 |
| expr_227 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x808c5c | 114 |
| expr_229 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000057, 8) | — | — |
| stmt_230 | StmtNode | call | 0x808c7c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000087, 8), (unique, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x808c7c | 116 |
| expr_233 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1), (const, 0x80, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x808c7c | 117 |
| expr_235 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8), (const, 0x80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x808c7c | 118 |
| expr_237 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x808c7c | 119 |
| expr_239 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x808c7c | 120 |
| expr_241 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8), (const, 0x80, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x808c7c | 121 |
| expr_243 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x808c7c | 122 |
| expr_245 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1), (const, 0x80, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x808c7c | 123 |
| expr_247 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1), (const, 0x80, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x808c7c | 124 |
| expr_249 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8), (const, 0x80, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x808c7c | 125 |
| expr_251 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8), (const, 0x80, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x808c7c | 126 |
| expr_253 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4), (const, 0x80, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x808c7c | 127 |
| expr_255 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8), (const, 0x80, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x808c7c | 128 |
| expr_257 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4), (const, 0x80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x808c7c | 129 |
| expr_259 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1), (const, 0x80, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x808c7c | 130 |
| expr_261 | ExprNode | (ram, 0xe2b0c8, 8) (register, 0x4000, 8), (const, 0x80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x808c7c | 131 |
| expr_263 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x80, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x808c7c | 132 |
| expr_265 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x80, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x808c7c | 133 |
| expr_267 | ExprNode | (unique, 0x1000003f, 8) (const, 0x83cd54, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x808c7c | 134 |
| expr_269 | ExprNode | (unique, 0x1000005f, 8) (const, 0x86549b, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x808c7c | 135 |
| expr_271 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x808c7c | 136 |
| expr_273 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_274 | StmtNode | call | 0x808c9c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000097, 8), (unique, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x808c9c | 138 |
| expr_277 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1), (const, 0x97, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x808c9c | 139 |
| expr_279 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8), (const, 0x97, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x808c9c | 140 |
| expr_281 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8), (const, 0x97, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x808c9c | 141 |
| expr_283 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4), (const, 0x97, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x808c9c | 142 |
| expr_285 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8), (const, 0x97, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x808c9c | 143 |
| expr_287 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x97, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x808c9c | 144 |
| expr_289 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1), (const, 0x97, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x808c9c | 145 |
| expr_291 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1), (const, 0x97, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x808c9c | 146 |
| expr_293 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8), (const, 0x97, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x808c9c | 147 |
| expr_295 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8), (const, 0x97, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x808c9c | 148 |
| expr_297 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4), (const, 0x97, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x808c9c | 149 |
| expr_299 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8), (const, 0x97, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x808c9c | 150 |
| expr_301 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4), (const, 0x97, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x808c9c | 151 |
| expr_303 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1), (const, 0x97, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x808c9c | 152 |
| expr_305 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x97, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x808c9c | 153 |
| expr_307 | ExprNode | (ram, 0xe2b0d0, 8) (register, 0x4000, 8), (const, 0x97, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x808c9c | 154 |
| expr_309 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x97, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x808c9c | 155 |
| expr_311 | ExprNode | (unique, 0x10000067, 8) (const, 0x8654a3, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x808c9c | 156 |
| expr_313 | ExprNode | (unique, 0x1000006f, 8) (const, 0x8654ae, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x808c9c | 157 |
| expr_315 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000067, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x808c9c | 158 |
| expr_317 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_318 | StmtNode | call | 0x808cac | 159 |
| expr_319 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_320 | StmtNode | return | 0x808cac | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x808cac | 161 |
| expr_323 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1), (const, 0xa3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x808cac | 162 |
| expr_325 | ExprNode | (ram, 0xe2b070, 1) (ram, 0xe2b070, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x808cac | 163 |
| expr_327 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8), (const, 0xa3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x808cac | 164 |
| expr_329 | ExprNode | (ram, 0xe2b074, 8) (ram, 0xe2b074, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x808cac | 165 |
| expr_331 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8), (const, 0xa3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x808cac | 166 |
| expr_333 | ExprNode | (ram, 0xe2b07c, 8) (ram, 0xe2b07c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x808cac | 167 |
| expr_335 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4), (const, 0xa3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x808cac | 168 |
| expr_337 | ExprNode | (ram, 0xe2b084, 4) (ram, 0xe2b084, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x808cac | 169 |
| expr_339 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8), (const, 0xa3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x808cac | 170 |
| expr_341 | ExprNode | (ram, 0xe2b088, 8) (ram, 0xe2b088, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x808cac | 171 |
| expr_343 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0xa3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x808cac | 172 |
| expr_345 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x808cac | 173 |
| expr_347 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1), (const, 0xa3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x808cac | 174 |
| expr_349 | ExprNode | (ram, 0xe2b098, 1) (ram, 0xe2b098, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x808cac | 175 |
| expr_351 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1), (const, 0xa3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x808cac | 176 |
| expr_353 | ExprNode | (ram, 0xe2b09c, 1) (ram, 0xe2b09c, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x808cac | 177 |
| expr_355 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8), (const, 0xa3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x808cac | 178 |
| expr_357 | ExprNode | (ram, 0xe2b0a0, 8) (ram, 0xe2b0a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x808cac | 179 |
| expr_359 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8), (const, 0xa3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x808cac | 180 |
| expr_361 | ExprNode | (ram, 0xe2b0a8, 8) (ram, 0xe2b0a8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x808cac | 181 |
| expr_363 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4), (const, 0xa3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x808cac | 182 |
| expr_365 | ExprNode | (ram, 0xe2b0b0, 4) (ram, 0xe2b0b0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x808cac | 183 |
| expr_367 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8), (const, 0xa3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x808cac | 184 |
| expr_369 | ExprNode | (ram, 0xe2b0b4, 8) (ram, 0xe2b0b4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x808cac | 185 |
| expr_371 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4), (const, 0xa3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x808cac | 186 |
| expr_373 | ExprNode | (ram, 0xe2b0c0, 4) (ram, 0xe2b0c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x808cac | 187 |
| expr_375 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1), (const, 0xa3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x808cac | 188 |
| expr_377 | ExprNode | (ram, 0xe2b0c4, 1) (ram, 0xe2b0c4, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x808cac | 189 |
| expr_379 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0xa3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x808cac | 190 |
| expr_381 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x808cac | 191 |
| expr_383 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0xa3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x808cac | 192 |
| expr_385 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x808cac | 193 |
| expr_387 | ExprNode | (ram, 0xe2b0d8, 8) (register, 0x4000, 8), (const, 0xa3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x808cac | 194 |
| expr_389 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808c00 | (ram, 0xe2b070, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b070, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x808c04 | (ram, 0xe2b086, 2) = piece((ram, 0xe2b087, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 2) | (ram, 0xe2b087, 1), (ram, 0xe2b086, 1) | inferred |
| 2 | 0x808c04 | (ram, 0xe2b085, 3) = piece((ram, 0xe2b086, 2), (ram, 0xe2b085, 1)) | (ram, 0xe2b085, 3) | (ram, 0xe2b086, 2), (ram, 0xe2b085, 1) | inferred |
| 3 | 0x808c04 | (ram, 0xe2b084, 4) = piece((ram, 0xe2b085, 3), (ram, 0xe2b084, 1)) | (ram, 0xe2b084, 4) | (ram, 0xe2b085, 3), (ram, 0xe2b084, 1) | inferred |
| 4 | 0x808c04 | (ram, 0xe2b084, 1) = copy((const, 0xff, 1)) | (ram, 0xe2b084, 1) | (const, 0xff, 1) | inferred |
| 5 | 0x808c04 | (ram, 0xe2b085, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b085, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x808c04 | (ram, 0xe2b086, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b086, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x808c04 | (ram, 0xe2b087, 1) = copy((const, 0x7f, 1)) | (ram, 0xe2b087, 1) | (const, 0x7f, 1) | inferred |
| 8 | 0x808c08 | (ram, 0xe2b088, 8) = piece((ram, 0xe2b08c, 4), (ram, 0xe2b088, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b08c, 4), (ram, 0xe2b088, 4) | inferred |
| 9 | 0x808c08 | (ram, 0xe2b088, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2b088, 4) | (const, 0x3f800000, 4) | inferred |
| 10 | 0x808c08 | (ram, 0xe2b08c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b08c, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x808c0c | (ram, 0xe2b07c, 8) = piece((ram, 0xe2b080, 4), (ram, 0xe2b07c, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b080, 4), (ram, 0xe2b07c, 4) | inferred |
| 12 | 0x808c0c | (ram, 0xe2b07c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b07c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x808c0c | (ram, 0xe2b080, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b080, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x808c10 | (ram, 0xe2b074, 8) = piece((ram, 0xe2b078, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b078, 4), (ram, 0xe2b074, 4) | inferred |
| 15 | 0x808c10 | (ram, 0xe2b074, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b074, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x808c10 | (ram, 0xe2b078, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b078, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x808c14 | (ram, 0xe2b098, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b098, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x808c18 | (ram, 0xe2b094, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b094, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x808c1c | (ram, 0xe2b09c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b09c, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x808c20 | (ram, 0xe2b0a0, 8) = piece((ram, 0xe2b0a4, 4), (ram, 0xe2b0a0, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a4, 4), (ram, 0xe2b0a0, 4) | inferred |
| 21 | 0x808c20 | (ram, 0xe2b0a0, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b0a0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x808c20 | (ram, 0xe2b0a4, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b0a4, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x808c20 | (ram, 0xe2b0a8, 8) = piece((ram, 0xe2b0ac, 4), (ram, 0xe2b0a8, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0ac, 4), (ram, 0xe2b0a8, 4) | inferred |
| 24 | 0x808c20 | (ram, 0xe2b0a8, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b0a8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x808c20 | (ram, 0xe2b0ac, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b0ac, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x808c24 | (ram, 0xe2b0b2, 2) = piece((ram, 0xe2b0b3, 1), (ram, 0xe2b0b2, 1)) | (ram, 0xe2b0b2, 2) | (ram, 0xe2b0b3, 1), (ram, 0xe2b0b2, 1) | inferred |
| 27 | 0x808c24 | (ram, 0xe2b0b1, 3) = piece((ram, 0xe2b0b2, 2), (ram, 0xe2b0b1, 1)) | (ram, 0xe2b0b1, 3) | (ram, 0xe2b0b2, 2), (ram, 0xe2b0b1, 1) | inferred |
| 28 | 0x808c24 | (ram, 0xe2b0b0, 4) = piece((ram, 0xe2b0b1, 3), (ram, 0xe2b0b0, 1)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b1, 3), (ram, 0xe2b0b0, 1) | inferred |
| 29 | 0x808c24 | (ram, 0xe2b0b0, 1) = copy((const, 0xff, 1)) | (ram, 0xe2b0b0, 1) | (const, 0xff, 1) | inferred |
| 30 | 0x808c24 | (ram, 0xe2b0b1, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b0b1, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x808c24 | (ram, 0xe2b0b2, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b0b2, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x808c24 | (ram, 0xe2b0b3, 1) = copy((const, 0x7f, 1)) | (ram, 0xe2b0b3, 1) | (const, 0x7f, 1) | inferred |
| 33 | 0x808c28 | (ram, 0xe2b0b4, 8) = piece((ram, 0xe2b0b8, 4), (ram, 0xe2b0b4, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b8, 4), (ram, 0xe2b0b4, 4) | inferred |
| 34 | 0x808c28 | (ram, 0xe2b0b4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2b0b4, 4) | (const, 0x3f800000, 4) | inferred |
| 35 | 0x808c28 | (ram, 0xe2b0b8, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b0b8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x808c2c | (ram, 0xe2b0c4, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b0c4, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x808c30 | (ram, 0xe2b0c0, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b0c0, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x808c34 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 39 | 0x808c34 | (ram, 0xe2b070, 1) = indirect((ram, 0xe2b070, 1), (const, 0x4a, 4)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1), (const, 0x4a, 4) | inferred |
| 40 | 0x808c34 | (ram, 0xe2b074, 8) = indirect((ram, 0xe2b074, 8), (const, 0x4a, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8), (const, 0x4a, 4) | inferred |
| 41 | 0x808c34 | (ram, 0xe2b07c, 8) = indirect((ram, 0xe2b07c, 8), (const, 0x4a, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8), (const, 0x4a, 4) | inferred |
| 42 | 0x808c34 | (ram, 0xe2b084, 4) = indirect((ram, 0xe2b084, 4), (const, 0x4a, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4), (const, 0x4a, 4) | inferred |
| 43 | 0x808c34 | (ram, 0xe2b088, 8) = indirect((ram, 0xe2b088, 8), (const, 0x4a, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8), (const, 0x4a, 4) | inferred |
| 44 | 0x808c34 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x4a, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x4a, 4) | inferred |
| 45 | 0x808c34 | (ram, 0xe2b098, 1) = indirect((ram, 0xe2b098, 1), (const, 0x4a, 4)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1), (const, 0x4a, 4) | inferred |
| 46 | 0x808c34 | (ram, 0xe2b09c, 1) = indirect((ram, 0xe2b09c, 1), (const, 0x4a, 4)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1), (const, 0x4a, 4) | inferred |
| 47 | 0x808c34 | (ram, 0xe2b0a0, 8) = indirect((ram, 0xe2b0a0, 8), (const, 0x4a, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8), (const, 0x4a, 4) | inferred |
| 48 | 0x808c34 | (ram, 0xe2b0a8, 8) = indirect((ram, 0xe2b0a8, 8), (const, 0x4a, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8), (const, 0x4a, 4) | inferred |
| 49 | 0x808c34 | (ram, 0xe2b0b0, 4) = indirect((ram, 0xe2b0b0, 4), (const, 0x4a, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4), (const, 0x4a, 4) | inferred |
| 50 | 0x808c34 | (ram, 0xe2b0b4, 8) = indirect((ram, 0xe2b0b4, 8), (const, 0x4a, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8), (const, 0x4a, 4) | inferred |
| 51 | 0x808c34 | (ram, 0xe2b0c0, 4) = indirect((ram, 0xe2b0c0, 4), (const, 0x4a, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4), (const, 0x4a, 4) | inferred |
| 52 | 0x808c34 | (ram, 0xe2b0c4, 1) = indirect((ram, 0xe2b0c4, 1), (const, 0x4a, 4)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1), (const, 0x4a, 4) | inferred |
| 53 | 0x808c34 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x4a, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x4a, 4) | inferred |
| 54 | 0x808c34 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x4a, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x4a, 4) | inferred |
| 55 | 0x808c34 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x4a, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x4a, 4) | inferred |
| 56 | 0x808c40 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000047, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000047, 8) | inferred |
| 57 | 0x808c40 | (ram, 0xe2b070, 1) = indirect((ram, 0xe2b070, 1), (const, 0x54, 4)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1), (const, 0x54, 4) | inferred |
| 58 | 0x808c40 | (ram, 0xe2b074, 8) = indirect((ram, 0xe2b074, 8), (const, 0x54, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8), (const, 0x54, 4) | inferred |
| 59 | 0x808c40 | (ram, 0xe2b07c, 8) = indirect((ram, 0xe2b07c, 8), (const, 0x54, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8), (const, 0x54, 4) | inferred |
| 60 | 0x808c40 | (ram, 0xe2b084, 4) = indirect((ram, 0xe2b084, 4), (const, 0x54, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4), (const, 0x54, 4) | inferred |
| 61 | 0x808c40 | (ram, 0xe2b088, 8) = indirect((ram, 0xe2b088, 8), (const, 0x54, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8), (const, 0x54, 4) | inferred |
| 62 | 0x808c40 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x54, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x54, 4) | inferred |
| 63 | 0x808c40 | (ram, 0xe2b098, 1) = indirect((ram, 0xe2b098, 1), (const, 0x54, 4)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1), (const, 0x54, 4) | inferred |
| 64 | 0x808c40 | (ram, 0xe2b09c, 1) = indirect((ram, 0xe2b09c, 1), (const, 0x54, 4)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1), (const, 0x54, 4) | inferred |
| 65 | 0x808c40 | (ram, 0xe2b0a0, 8) = indirect((ram, 0xe2b0a0, 8), (const, 0x54, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8), (const, 0x54, 4) | inferred |
| 66 | 0x808c40 | (ram, 0xe2b0a8, 8) = indirect((ram, 0xe2b0a8, 8), (const, 0x54, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8), (const, 0x54, 4) | inferred |
| 67 | 0x808c40 | (ram, 0xe2b0b0, 4) = indirect((ram, 0xe2b0b0, 4), (const, 0x54, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4), (const, 0x54, 4) | inferred |
| 68 | 0x808c40 | (ram, 0xe2b0b4, 8) = indirect((ram, 0xe2b0b4, 8), (const, 0x54, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8), (const, 0x54, 4) | inferred |
| 69 | 0x808c40 | (ram, 0xe2b0c0, 4) = indirect((ram, 0xe2b0c0, 4), (const, 0x54, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4), (const, 0x54, 4) | inferred |
| 70 | 0x808c40 | (ram, 0xe2b0c4, 1) = indirect((ram, 0xe2b0c4, 1), (const, 0x54, 4)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1), (const, 0x54, 4) | inferred |
| 71 | 0x808c40 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x54, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x54, 4) | inferred |
| 72 | 0x808c40 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x54, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x54, 4) | inferred |
| 73 | 0x808c40 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x54, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x54, 4) | inferred |
| 74 | 0x808c40 | (unique, 0x10000047, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000047, 8) | (const, 0x845969, 8) | inferred |
| 75 | 0x808c48 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 76 | 0x808c48 | (ram, 0xe2b070, 1) = indirect((ram, 0xe2b070, 1), (const, 0x57, 4)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1), (const, 0x57, 4) | inferred |
| 77 | 0x808c48 | (ram, 0xe2b074, 8) = indirect((ram, 0xe2b074, 8), (const, 0x57, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8), (const, 0x57, 4) | inferred |
| 78 | 0x808c48 | (ram, 0xe2b07c, 8) = indirect((ram, 0xe2b07c, 8), (const, 0x57, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8), (const, 0x57, 4) | inferred |
| 79 | 0x808c48 | (ram, 0xe2b084, 4) = indirect((ram, 0xe2b084, 4), (const, 0x57, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4), (const, 0x57, 4) | inferred |
| 80 | 0x808c48 | (ram, 0xe2b088, 8) = indirect((ram, 0xe2b088, 8), (const, 0x57, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8), (const, 0x57, 4) | inferred |
| 81 | 0x808c48 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x57, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x57, 4) | inferred |
| 82 | 0x808c48 | (ram, 0xe2b098, 1) = indirect((ram, 0xe2b098, 1), (const, 0x57, 4)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1), (const, 0x57, 4) | inferred |
| 83 | 0x808c48 | (ram, 0xe2b09c, 1) = indirect((ram, 0xe2b09c, 1), (const, 0x57, 4)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1), (const, 0x57, 4) | inferred |
| 84 | 0x808c48 | (ram, 0xe2b0a0, 8) = indirect((ram, 0xe2b0a0, 8), (const, 0x57, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8), (const, 0x57, 4) | inferred |
| 85 | 0x808c48 | (ram, 0xe2b0a8, 8) = indirect((ram, 0xe2b0a8, 8), (const, 0x57, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8), (const, 0x57, 4) | inferred |
| 86 | 0x808c48 | (ram, 0xe2b0b0, 4) = indirect((ram, 0xe2b0b0, 4), (const, 0x57, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4), (const, 0x57, 4) | inferred |
| 87 | 0x808c48 | (ram, 0xe2b0b4, 8) = indirect((ram, 0xe2b0b4, 8), (const, 0x57, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8), (const, 0x57, 4) | inferred |
| 88 | 0x808c48 | (ram, 0xe2b0c0, 4) = indirect((ram, 0xe2b0c0, 4), (const, 0x57, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4), (const, 0x57, 4) | inferred |
| 89 | 0x808c48 | (ram, 0xe2b0c4, 1) = indirect((ram, 0xe2b0c4, 1), (const, 0x57, 4)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1), (const, 0x57, 4) | inferred |
| 90 | 0x808c48 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x57, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x57, 4) | inferred |
| 91 | 0x808c48 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x57, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x57, 4) | inferred |
| 92 | 0x808c48 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x57, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x57, 4) | inferred |
| 93 | 0x808c5c | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 94 | 0x808c5c | (ram, 0xe2b070, 1) = indirect((ram, 0xe2b070, 1), (const, 0x69, 4)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1), (const, 0x69, 4) | inferred |
| 95 | 0x808c5c | (ram, 0xe2b074, 8) = indirect((ram, 0xe2b074, 8), (const, 0x69, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8), (const, 0x69, 4) | inferred |
| 96 | 0x808c5c | (ram, 0xe2b07c, 8) = indirect((ram, 0xe2b07c, 8), (const, 0x69, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8), (const, 0x69, 4) | inferred |
| 97 | 0x808c5c | (ram, 0xe2b084, 4) = indirect((ram, 0xe2b084, 4), (const, 0x69, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4), (const, 0x69, 4) | inferred |
| 98 | 0x808c5c | (ram, 0xe2b088, 8) = indirect((ram, 0xe2b088, 8), (const, 0x69, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8), (const, 0x69, 4) | inferred |
| 99 | 0x808c5c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x69, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x69, 4) | inferred |
| 100 | 0x808c5c | (ram, 0xe2b098, 1) = indirect((ram, 0xe2b098, 1), (const, 0x69, 4)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1), (const, 0x69, 4) | inferred |
| 101 | 0x808c5c | (ram, 0xe2b09c, 1) = indirect((ram, 0xe2b09c, 1), (const, 0x69, 4)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1), (const, 0x69, 4) | inferred |
| 102 | 0x808c5c | (ram, 0xe2b0a0, 8) = indirect((ram, 0xe2b0a0, 8), (const, 0x69, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8), (const, 0x69, 4) | inferred |
| 103 | 0x808c5c | (ram, 0xe2b0a8, 8) = indirect((ram, 0xe2b0a8, 8), (const, 0x69, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8), (const, 0x69, 4) | inferred |
| 104 | 0x808c5c | (ram, 0xe2b0b0, 4) = indirect((ram, 0xe2b0b0, 4), (const, 0x69, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4), (const, 0x69, 4) | inferred |
| 105 | 0x808c5c | (ram, 0xe2b0b4, 8) = indirect((ram, 0xe2b0b4, 8), (const, 0x69, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8), (const, 0x69, 4) | inferred |
| 106 | 0x808c5c | (ram, 0xe2b0c0, 4) = indirect((ram, 0xe2b0c0, 4), (const, 0x69, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4), (const, 0x69, 4) | inferred |
| 107 | 0x808c5c | (ram, 0xe2b0c4, 1) = indirect((ram, 0xe2b0c4, 1), (const, 0x69, 4)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1), (const, 0x69, 4) | inferred |
| 108 | 0x808c5c | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x69, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x69, 4) | inferred |
| 109 | 0x808c5c | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x69, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x69, 4) | inferred |
| 110 | 0x808c5c | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x69, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x69, 4) | inferred |
| 111 | 0x808c5c | (unique, 0x1000004f, 8) = copy((const, 0x854a9d, 8)) | (unique, 0x1000004f, 8) | (const, 0x854a9d, 8) | inferred |
| 112 | 0x808c5c | (unique, 0x10000057, 8) = copy((const, 0x865490, 8)) | (unique, 0x10000057, 8) | (const, 0x865490, 8) | inferred |
| 113 | 0x808c5c | (unique, 0x10000077, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000004f, 8) | inferred |
| 114 | 0x808c5c | (unique, 0x1000007f, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000057, 8) | inferred |
| 115 | 0x808c7c | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000087, 8), (unique, 0x1000008f, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | inferred |
| 116 | 0x808c7c | (ram, 0xe2b070, 1) = indirect((ram, 0xe2b070, 1), (const, 0x80, 4)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1), (const, 0x80, 4) | inferred |
| 117 | 0x808c7c | (ram, 0xe2b074, 8) = indirect((ram, 0xe2b074, 8), (const, 0x80, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8), (const, 0x80, 4) | inferred |
| 118 | 0x808c7c | (ram, 0xe2b07c, 8) = indirect((ram, 0xe2b07c, 8), (const, 0x80, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8), (const, 0x80, 4) | inferred |
| 119 | 0x808c7c | (ram, 0xe2b084, 4) = indirect((ram, 0xe2b084, 4), (const, 0x80, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4), (const, 0x80, 4) | inferred |
| 120 | 0x808c7c | (ram, 0xe2b088, 8) = indirect((ram, 0xe2b088, 8), (const, 0x80, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8), (const, 0x80, 4) | inferred |
| 121 | 0x808c7c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x80, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x80, 4) | inferred |
| 122 | 0x808c7c | (ram, 0xe2b098, 1) = indirect((ram, 0xe2b098, 1), (const, 0x80, 4)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1), (const, 0x80, 4) | inferred |
| 123 | 0x808c7c | (ram, 0xe2b09c, 1) = indirect((ram, 0xe2b09c, 1), (const, 0x80, 4)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1), (const, 0x80, 4) | inferred |
| 124 | 0x808c7c | (ram, 0xe2b0a0, 8) = indirect((ram, 0xe2b0a0, 8), (const, 0x80, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8), (const, 0x80, 4) | inferred |
| 125 | 0x808c7c | (ram, 0xe2b0a8, 8) = indirect((ram, 0xe2b0a8, 8), (const, 0x80, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8), (const, 0x80, 4) | inferred |
| 126 | 0x808c7c | (ram, 0xe2b0b0, 4) = indirect((ram, 0xe2b0b0, 4), (const, 0x80, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4), (const, 0x80, 4) | inferred |
| 127 | 0x808c7c | (ram, 0xe2b0b4, 8) = indirect((ram, 0xe2b0b4, 8), (const, 0x80, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8), (const, 0x80, 4) | inferred |
| 128 | 0x808c7c | (ram, 0xe2b0c0, 4) = indirect((ram, 0xe2b0c0, 4), (const, 0x80, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4), (const, 0x80, 4) | inferred |
| 129 | 0x808c7c | (ram, 0xe2b0c4, 1) = indirect((ram, 0xe2b0c4, 1), (const, 0x80, 4)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1), (const, 0x80, 4) | inferred |
| 130 | 0x808c7c | (ram, 0xe2b0c8, 8) = indirect((register, 0x4000, 8), (const, 0x80, 4)) | (ram, 0xe2b0c8, 8) | (register, 0x4000, 8), (const, 0x80, 4) | inferred |
| 131 | 0x808c7c | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x80, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x80, 4) | inferred |
| 132 | 0x808c7c | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x80, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x80, 4) | inferred |
| 133 | 0x808c7c | (unique, 0x1000003f, 8) = copy((const, 0x83cd54, 8)) | (unique, 0x1000003f, 8) | (const, 0x83cd54, 8) | inferred |
| 134 | 0x808c7c | (unique, 0x1000005f, 8) = copy((const, 0x86549b, 8)) | (unique, 0x1000005f, 8) | (const, 0x86549b, 8) | inferred |
| 135 | 0x808c7c | (unique, 0x10000087, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000003f, 8) | inferred |
| 136 | 0x808c7c | (unique, 0x1000008f, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000005f, 8) | inferred |
| 137 | 0x808c9c | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000097, 8), (unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000097, 8), (unique, 0x1000009f, 8) | inferred |
| 138 | 0x808c9c | (ram, 0xe2b070, 1) = indirect((ram, 0xe2b070, 1), (const, 0x97, 4)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1), (const, 0x97, 4) | inferred |
| 139 | 0x808c9c | (ram, 0xe2b074, 8) = indirect((ram, 0xe2b074, 8), (const, 0x97, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8), (const, 0x97, 4) | inferred |
| 140 | 0x808c9c | (ram, 0xe2b07c, 8) = indirect((ram, 0xe2b07c, 8), (const, 0x97, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8), (const, 0x97, 4) | inferred |
| 141 | 0x808c9c | (ram, 0xe2b084, 4) = indirect((ram, 0xe2b084, 4), (const, 0x97, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4), (const, 0x97, 4) | inferred |
| 142 | 0x808c9c | (ram, 0xe2b088, 8) = indirect((ram, 0xe2b088, 8), (const, 0x97, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8), (const, 0x97, 4) | inferred |
| 143 | 0x808c9c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x97, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x97, 4) | inferred |
| 144 | 0x808c9c | (ram, 0xe2b098, 1) = indirect((ram, 0xe2b098, 1), (const, 0x97, 4)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1), (const, 0x97, 4) | inferred |
| 145 | 0x808c9c | (ram, 0xe2b09c, 1) = indirect((ram, 0xe2b09c, 1), (const, 0x97, 4)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1), (const, 0x97, 4) | inferred |
| 146 | 0x808c9c | (ram, 0xe2b0a0, 8) = indirect((ram, 0xe2b0a0, 8), (const, 0x97, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8), (const, 0x97, 4) | inferred |
| 147 | 0x808c9c | (ram, 0xe2b0a8, 8) = indirect((ram, 0xe2b0a8, 8), (const, 0x97, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8), (const, 0x97, 4) | inferred |
| 148 | 0x808c9c | (ram, 0xe2b0b0, 4) = indirect((ram, 0xe2b0b0, 4), (const, 0x97, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4), (const, 0x97, 4) | inferred |
| 149 | 0x808c9c | (ram, 0xe2b0b4, 8) = indirect((ram, 0xe2b0b4, 8), (const, 0x97, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8), (const, 0x97, 4) | inferred |
| 150 | 0x808c9c | (ram, 0xe2b0c0, 4) = indirect((ram, 0xe2b0c0, 4), (const, 0x97, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4), (const, 0x97, 4) | inferred |
| 151 | 0x808c9c | (ram, 0xe2b0c4, 1) = indirect((ram, 0xe2b0c4, 1), (const, 0x97, 4)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1), (const, 0x97, 4) | inferred |
| 152 | 0x808c9c | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x97, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x97, 4) | inferred |
| 153 | 0x808c9c | (ram, 0xe2b0d0, 8) = indirect((register, 0x4000, 8), (const, 0x97, 4)) | (ram, 0xe2b0d0, 8) | (register, 0x4000, 8), (const, 0x97, 4) | inferred |
| 154 | 0x808c9c | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x97, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x97, 4) | inferred |
| 155 | 0x808c9c | (unique, 0x10000067, 8) = copy((const, 0x8654a3, 8)) | (unique, 0x10000067, 8) | (const, 0x8654a3, 8) | inferred |
| 156 | 0x808c9c | (unique, 0x1000006f, 8) = copy((const, 0x8654ae, 8)) | (unique, 0x1000006f, 8) | (const, 0x8654ae, 8) | inferred |
| 157 | 0x808c9c | (unique, 0x10000097, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000067, 8) | inferred |
| 158 | 0x808c9c | (unique, 0x1000009f, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000006f, 8) | inferred |
| 159 | 0x808cac | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 160 | 0x808cac | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x808cac | (ram, 0xe2b070, 1) = indirect((ram, 0xe2b070, 1), (const, 0xa3, 4)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1), (const, 0xa3, 4) | inferred |
| 162 | 0x808cac | (ram, 0xe2b070, 1) = copy((ram, 0xe2b070, 1)) | (ram, 0xe2b070, 1) | (ram, 0xe2b070, 1) | inferred |
| 163 | 0x808cac | (ram, 0xe2b074, 8) = indirect((ram, 0xe2b074, 8), (const, 0xa3, 4)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8), (const, 0xa3, 4) | inferred |
| 164 | 0x808cac | (ram, 0xe2b074, 8) = copy((ram, 0xe2b074, 8)) | (ram, 0xe2b074, 8) | (ram, 0xe2b074, 8) | inferred |
| 165 | 0x808cac | (ram, 0xe2b07c, 8) = indirect((ram, 0xe2b07c, 8), (const, 0xa3, 4)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8), (const, 0xa3, 4) | inferred |
| 166 | 0x808cac | (ram, 0xe2b07c, 8) = copy((ram, 0xe2b07c, 8)) | (ram, 0xe2b07c, 8) | (ram, 0xe2b07c, 8) | inferred |
| 167 | 0x808cac | (ram, 0xe2b084, 4) = indirect((ram, 0xe2b084, 4), (const, 0xa3, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4), (const, 0xa3, 4) | inferred |
| 168 | 0x808cac | (ram, 0xe2b084, 4) = copy((ram, 0xe2b084, 4)) | (ram, 0xe2b084, 4) | (ram, 0xe2b084, 4) | inferred |
| 169 | 0x808cac | (ram, 0xe2b088, 8) = indirect((ram, 0xe2b088, 8), (const, 0xa3, 4)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8), (const, 0xa3, 4) | inferred |
| 170 | 0x808cac | (ram, 0xe2b088, 8) = copy((ram, 0xe2b088, 8)) | (ram, 0xe2b088, 8) | (ram, 0xe2b088, 8) | inferred |
| 171 | 0x808cac | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xa3, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xa3, 4) | inferred |
| 172 | 0x808cac | (ram, 0xe2b094, 4) = copy((ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4) | inferred |
| 173 | 0x808cac | (ram, 0xe2b098, 1) = indirect((ram, 0xe2b098, 1), (const, 0xa3, 4)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1), (const, 0xa3, 4) | inferred |
| 174 | 0x808cac | (ram, 0xe2b098, 1) = copy((ram, 0xe2b098, 1)) | (ram, 0xe2b098, 1) | (ram, 0xe2b098, 1) | inferred |
| 175 | 0x808cac | (ram, 0xe2b09c, 1) = indirect((ram, 0xe2b09c, 1), (const, 0xa3, 4)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1), (const, 0xa3, 4) | inferred |
| 176 | 0x808cac | (ram, 0xe2b09c, 1) = copy((ram, 0xe2b09c, 1)) | (ram, 0xe2b09c, 1) | (ram, 0xe2b09c, 1) | inferred |
| 177 | 0x808cac | (ram, 0xe2b0a0, 8) = indirect((ram, 0xe2b0a0, 8), (const, 0xa3, 4)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8), (const, 0xa3, 4) | inferred |
| 178 | 0x808cac | (ram, 0xe2b0a0, 8) = copy((ram, 0xe2b0a0, 8)) | (ram, 0xe2b0a0, 8) | (ram, 0xe2b0a0, 8) | inferred |
| 179 | 0x808cac | (ram, 0xe2b0a8, 8) = indirect((ram, 0xe2b0a8, 8), (const, 0xa3, 4)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8), (const, 0xa3, 4) | inferred |
| 180 | 0x808cac | (ram, 0xe2b0a8, 8) = copy((ram, 0xe2b0a8, 8)) | (ram, 0xe2b0a8, 8) | (ram, 0xe2b0a8, 8) | inferred |
| 181 | 0x808cac | (ram, 0xe2b0b0, 4) = indirect((ram, 0xe2b0b0, 4), (const, 0xa3, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4), (const, 0xa3, 4) | inferred |
| 182 | 0x808cac | (ram, 0xe2b0b0, 4) = copy((ram, 0xe2b0b0, 4)) | (ram, 0xe2b0b0, 4) | (ram, 0xe2b0b0, 4) | inferred |
| 183 | 0x808cac | (ram, 0xe2b0b4, 8) = indirect((ram, 0xe2b0b4, 8), (const, 0xa3, 4)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8), (const, 0xa3, 4) | inferred |
| 184 | 0x808cac | (ram, 0xe2b0b4, 8) = copy((ram, 0xe2b0b4, 8)) | (ram, 0xe2b0b4, 8) | (ram, 0xe2b0b4, 8) | inferred |
| 185 | 0x808cac | (ram, 0xe2b0c0, 4) = indirect((ram, 0xe2b0c0, 4), (const, 0xa3, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4), (const, 0xa3, 4) | inferred |
| 186 | 0x808cac | (ram, 0xe2b0c0, 4) = copy((ram, 0xe2b0c0, 4)) | (ram, 0xe2b0c0, 4) | (ram, 0xe2b0c0, 4) | inferred |
| 187 | 0x808cac | (ram, 0xe2b0c4, 1) = indirect((ram, 0xe2b0c4, 1), (const, 0xa3, 4)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1), (const, 0xa3, 4) | inferred |
| 188 | 0x808cac | (ram, 0xe2b0c4, 1) = copy((ram, 0xe2b0c4, 1)) | (ram, 0xe2b0c4, 1) | (ram, 0xe2b0c4, 1) | inferred |
| 189 | 0x808cac | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xa3, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xa3, 4) | inferred |
| 190 | 0x808cac | (ram, 0xe2b0c8, 8) = copy((ram, 0xe2b0c8, 8)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8) | inferred |
| 191 | 0x808cac | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xa3, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xa3, 4) | inferred |
| 192 | 0x808cac | (ram, 0xe2b0d0, 8) = copy((ram, 0xe2b0d0, 8)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8) | inferred |
| 193 | 0x808cac | (ram, 0xe2b0d8, 8) = indirect((register, 0x4000, 8), (const, 0xa3, 4)) | (ram, 0xe2b0d8, 8) | (register, 0x4000, 8), (const, 0xa3, 4) | inferred |
| 194 | 0x808cac | (ram, 0xe2b0d8, 8) = copy((ram, 0xe2b0d8, 8)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808be0\n0x808cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808be0 | 0x808cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808be0\n0x808caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808be0 | 0x808caf | 52 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    PushCurrentTxd_callee["PushCurrentTxd"]
    Init -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Init -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Init -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Init -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CWeaponEffects` | `0x32a360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x808c34` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x808c40` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x808c48` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x808c5c` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x808c7c` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x808c9c` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x808cac` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946260` | — | — | DATA | No | Yes |
| `0x32a36c` | CWeaponEffects::Init | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c10` | — | — | INDIRECTION | No | Yes |
| `0x910700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeaponEffects::Init | CWeaponEffects | WRITE | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```


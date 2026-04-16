# Function: `SaveUser3dMarkers`

> **Qualified Name:** `C3dMarkers::SaveUser3dMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682270` |
| **Signature** | `bool SaveUser3dMarkers(void)` |
| **Return Type** | `bool` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x682270` .. `0x68236f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4407
DWARF DIE: cf9f29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x682270
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: bool SaveUser3dMarkers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 */

/* savegame_overlay.cpp:4407
   DWARF DIE: cf9f29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool C3dMarkers::SaveUser3dMarkers(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool
                       SaveDataToWorkBuffer<C3dMarkers::user3dMarkers>(user3dMarkers * pData, int32
                       size) */
  puVar4 = malloc(0x1c);
  uVar3 = ms_user3dMarkers[0]._0_8_;
  uVar2 = CONCAT44(ms_user3dMarkers[0].r,ms_user3dMarkers[0].pos.super_RwV3d.z);
  uVar1 = CONCAT44(ms_user3dMarkers[0].pos.super_RwV3d.z,ms_user3dMarkers[0].pos.super_RwV3d.y);
  *(undefined8 *)((long)puVar4 + 0x14) = ms_user3dMarkers[0]._20_8_;
  *(undefined8 *)((long)puVar4 + 0xc) = uVar2;
  puVar4[1] = uVar1;
  *puVar4 = uVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x1c);
  free(puVar4);
  puVar4 = malloc(0x1c);
  uVar3 = ms_user3dMarkers[1]._0_8_;
  uVar2 = CONCAT44(ms_user3dMarkers[1].r,ms_user3dMarkers[1].pos.super_RwV3d.z);
  uVar1 = CONCAT44(ms_user3dMarkers[1].pos.super_RwV3d.z,ms_user3dMarkers[1].pos.super_RwV3d.y);
  *(undefined8 *)((long)puVar4 + 0x14) = ms_user3dMarkers[1]._20_8_;
  *(undefined8 *)((long)puVar4 + 0xc) = uVar2;
  puVar4[1] = uVar1;
  *puVar4 = uVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x1c);
  free(puVar4);
  puVar4 = malloc(0x1c);
  uVar3 = ms_user3dMarkers[2]._0_8_;
  uVar2 = CONCAT44(ms_user3dMarkers[2].r,ms_user3dMarkers[2].pos.super_RwV3d.z);
  uVar1 = CONCAT44(ms_user3dMarkers[2].pos.super_RwV3d.z,ms_user3dMarkers[2].pos.super_RwV3d.y);
  *(undefined8 *)((long)puVar4 + 0x14) = ms_user3dMarkers[2]._20_8_;
  *(undefined8 *)((long)puVar4 + 0xc) = uVar2;
  puVar4[1] = uVar1;
  *puVar4 = uVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x1c);
  free(puVar4);
  puVar4 = malloc(0x1c);
  uVar3 = ms_user3dMarkers[3]._0_8_;
  uVar2 = CONCAT44(ms_user3dMarkers[3].r,ms_user3dMarkers[3].pos.super_RwV3d.z);
  uVar1 = CONCAT44(ms_user3dMarkers[3].pos.super_RwV3d.z,ms_user3dMarkers[3].pos.super_RwV3d.y);
  *(undefined8 *)((long)puVar4 + 0x14) = ms_user3dMarkers[3]._20_8_;
  *(undefined8 *)((long)puVar4 + 0xc) = uVar2;
  puVar4[1] = uVar1;
  *puVar4 = uVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x1c);
  free(puVar4);
  puVar4 = malloc(0x1c);
  uVar3 = ms_user3dMarkers[4]._0_8_;
  uVar2 = CONCAT44(ms_user3dMarkers[4].r,ms_user3dMarkers[4].pos.super_RwV3d.z);
  uVar1 = CONCAT44(ms_user3dMarkers[4].pos.super_RwV3d.z,ms_user3dMarkers[4].pos.super_RwV3d.y);
  *(undefined8 *)((long)puVar4 + 0x14) = ms_user3dMarkers[4]._20_8_;
  *(undefined8 *)((long)puVar4 + 0xc) = uVar2;
  puVar4[1] = uVar1;
  *puVar4 = uVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar4,0x1c);
  free(puVar4);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x682280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1c, 8)` | Direct function call |
| 1 | `0x682280` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x682280` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x682280` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x682280` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x682280` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x682280` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x682280` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x682280` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x682280` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x682280` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x682280` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x682280` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x682280` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x682280` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x682280` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x682280` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x682280` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x682280` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x682280` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x682280` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x682280` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x682280` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x682280` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x682280` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x682280` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x682280` | **COPY** | `(unique, 0x1000019f, 8)` | `(ram, 0xdfe428, 8)` | Direct copy/assignment of a value |
| 27 | `0x682294` | **PIECE** | `(unique, 0x1000012f, 8)` | `(ram, 0xdfe438, 4), (ram, 0xdfe434, 4)` | Concatenate two values into a larger one |
| 28 | `0x682298` | **PIECE** | `(unique, 0x10000127, 8)` | `(ram, 0xdfe434, 4), (ram, 0xdfe430, 4)` | Concatenate two values into a larger one |
| 29 | `0x68229c` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0xc, 8)` | Integer addition |
| 30 | `0x68229c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (ram, 0xdfe43c, 8)` | Store value to memory address |
| 31 | `0x68229c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000012f, 8)` | Store value to memory address |
| 32 | `0x68229c` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x14, 8)` | Integer addition |
| 33 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x68229c` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68229c` | **CAST** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x68229c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 85 | `0x68229c` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x68229c` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 87 | `0x6822a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x10000127, 8)` | Store value to memory address |
| 88 | `0x6822a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000019f, 8)` | Store value to memory address |
| 89 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6822a0` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6822a0` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6822a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 141 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6822a4` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6822ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6822ac` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6822b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1c, 8)` | Direct function call |
| 193 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6822b4` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6822b4` | **COPY** | `(unique, 0x100001a7, 8)` | `(ram, 0xdfe444, 8)` | Direct copy/assignment of a value |
| 219 | `0x6822b8` | **PIECE** | `(unique, 0x1000013f, 8)` | `(ram, 0xdfe454, 4), (ram, 0xdfe450, 4)` | Concatenate two values into a larger one |
| 220 | `0x6822bc` | **PIECE** | `(unique, 0x10000137, 8)` | `(ram, 0xdfe450, 4), (ram, 0xdfe44c, 4)` | Concatenate two values into a larger one |
| 221 | `0x6822c8` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0xc, 8)` | Integer addition |
| 222 | `0x6822c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (ram, 0xdfe458, 8)` | Store value to memory address |
| 223 | `0x6822c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000013f, 8)` | Store value to memory address |
| 224 | `0x6822c8` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x14, 8)` | Integer addition |
| 225 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6822c8` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6822c8` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 276 | `0x6822c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 277 | `0x6822c8` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 278 | `0x6822c8` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 279 | `0x6822cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000137, 8)` | Store value to memory address |
| 280 | `0x6822cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001a7, 8)` | Store value to memory address |
| 281 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6822cc` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6822cc` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x6822d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 333 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6822d0` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6822d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 359 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6822d8` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6822e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1c, 8)` | Direct function call |
| 385 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6822e0` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6822e0` | **COPY** | `(unique, 0x100001af, 8)` | `(ram, 0xdfe460, 8)` | Direct copy/assignment of a value |
| 411 | `0x6822e4` | **PIECE** | `(unique, 0x1000014f, 8)` | `(ram, 0xdfe470, 4), (ram, 0xdfe46c, 4)` | Concatenate two values into a larger one |
| 412 | `0x6822e8` | **PIECE** | `(unique, 0x10000147, 8)` | `(ram, 0xdfe46c, 4), (ram, 0xdfe468, 4)` | Concatenate two values into a larger one |
| 413 | `0x6822f4` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0xc, 8)` | Integer addition |
| 414 | `0x6822f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (ram, 0xdfe474, 8)` | Store value to memory address |
| 415 | `0x6822f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000014f, 8)` | Store value to memory address |
| 416 | `0x6822f4` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x14, 8)` | Integer addition |
| 417 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6822f4` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6822f4` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 468 | `0x6822f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 469 | `0x6822f4` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 470 | `0x6822f4` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 471 | `0x6822f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x10000147, 8)` | Store value to memory address |
| 472 | `0x6822f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001af, 8)` | Store value to memory address |
| 473 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6822f8` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6822f8` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x6822fc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 525 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6822fc` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x682304` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 551 | `0x682304` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x682304` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x682304` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x682304` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x682304` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x682304` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x682304` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x682304` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x682304` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x682304` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x682304` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x682304` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x682304` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x682304` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x682304` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x682304` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x682304` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x682304` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x682304` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x682304` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x682304` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x682304` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x682304` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x682304` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x682304` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x68230c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1c, 8)` | Direct function call |
| 577 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x68230c` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x68230c` | **COPY** | `(unique, 0x100001b7, 8)` | `(ram, 0xdfe47c, 8)` | Direct copy/assignment of a value |
| 603 | `0x682310` | **PIECE** | `(unique, 0x1000015f, 8)` | `(ram, 0xdfe48c, 4), (ram, 0xdfe488, 4)` | Concatenate two values into a larger one |
| 604 | `0x682314` | **PIECE** | `(unique, 0x10000157, 8)` | `(ram, 0xdfe488, 4), (ram, 0xdfe484, 4)` | Concatenate two values into a larger one |
| 605 | `0x682320` | **INT_ADD** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0xc, 8)` | Integer addition |
| 606 | `0x682320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (ram, 0xdfe490, 8)` | Store value to memory address |
| 607 | `0x682320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000015f, 8)` | Store value to memory address |
| 608 | `0x682320` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x14, 8)` | Integer addition |
| 609 | `0x682320` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x682320` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x682320` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x682320` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x682320` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x682320` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x682320` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x682320` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x682320` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x682320` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x682320` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x682320` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x682320` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x682320` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x682320` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x682320` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x682320` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x682320` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x682320` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x682320` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x682320` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x682320` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x682320` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x682320` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x682320` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x682320` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x682320` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x682320` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x682320` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x682320` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x682320` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x682320` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x682320` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x682320` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x682320` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x682320` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x682320` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x682320` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x682320` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x682320` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x682320` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x682320` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x682320` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x682320` | **CAST** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 660 | `0x682320` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 661 | `0x682320` | **CAST** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 662 | `0x682320` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 663 | `0x682324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x10000157, 8)` | Store value to memory address |
| 664 | `0x682324` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001b7, 8)` | Store value to memory address |
| 665 | `0x682324` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x682324` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x682324` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x682324` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x682324` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x682324` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x682324` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x682324` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x682324` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x682324` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x682324` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x682324` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x682324` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x682324` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x682324` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x682324` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x682324` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x682324` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x682324` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x682324` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x682324` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x682324` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x682324` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x682324` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x682324` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x682324` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x682324` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x682324` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x682324` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x682324` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x682324` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x682324` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x682324` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x682324` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x682324` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x682324` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x682324` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x682324` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x682324` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x682324` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x682324` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x682324` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x682324` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x682324` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x682328` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 717 | `0x682328` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x682328` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x682328` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x682328` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x682328` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x682328` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x682328` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x682328` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x682328` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x682328` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x682328` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x682328` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x682328` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x682328` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x682328` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x682328` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x682328` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x682328` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x682328` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x682328` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x682328` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x682328` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x682328` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x682328` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x682328` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x682330` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 743 | `0x682330` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x682330` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x682330` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x682330` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x682330` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x682330` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x682330` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x682330` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x682330` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x682330` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x682330` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x682330` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x682330` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x682330` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x682330` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x682330` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x682330` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x682330` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x682330` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x682330` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x682330` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x682330` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x682330` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x682330` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x682330` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x682338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1c, 8)` | Direct function call |
| 769 | `0x682338` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x682338` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x682338` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x682338` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x682338` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x682338` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x682338` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x682338` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x682338` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x682338` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x682338` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x682338` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x682338` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x682338` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x682338` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x682338` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x682338` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x682338` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x682338` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x682338` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x682338` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x682338` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x682338` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x682338` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x682338` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x682338` | **COPY** | `(unique, 0x100001bf, 8)` | `(ram, 0xdfe498, 8)` | Direct copy/assignment of a value |
| 795 | `0x68233c` | **PIECE** | `(unique, 0x1000016f, 8)` | `(ram, 0xdfe4a8, 4), (ram, 0xdfe4a4, 4)` | Concatenate two values into a larger one |
| 796 | `0x682340` | **PIECE** | `(unique, 0x10000167, 8)` | `(ram, 0xdfe4a4, 4), (ram, 0xdfe4a0, 4)` | Concatenate two values into a larger one |
| 797 | `0x68234c` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0xc, 8)` | Integer addition |
| 798 | `0x68234c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (ram, 0xdfe4ac, 8)` | Store value to memory address |
| 799 | `0x68234c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000016f, 8)` | Store value to memory address |
| 800 | `0x68234c` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x14, 8)` | Integer addition |
| 801 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x68234c` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x68234c` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 852 | `0x68234c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 853 | `0x68234c` | **CAST** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 854 | `0x68234c` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 855 | `0x682350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (unique, 0x10000167, 8)` | Store value to memory address |
| 856 | `0x682350` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001bf, 8)` | Store value to memory address |
| 857 | `0x682350` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x682350` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x682350` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x682350` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x682350` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x682350` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x682350` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x682350` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x682350` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x682350` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x682350` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x682350` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x682350` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x682350` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x682350` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x682350` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x682350` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x682350` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x682350` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x682350` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x682350` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x682350` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x682350` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x682350` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x682350` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x682350` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x682350` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x682350` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x682350` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x682350` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x682350` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x682350` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x682350` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x682350` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x682350` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x682350` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x682350` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x682350` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x682350` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x682350` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x682350` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x682350` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x682350` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x682350` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x682354` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 909 | `0x682354` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x682354` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x682354` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x682354` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x682354` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x682354` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x682354` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x682354` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x682354` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x682354` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x682354` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x682354` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x682354` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x682354` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x682354` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x682354` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x682354` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x682354` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x682354` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x682354` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x682354` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x682354` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x682354` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x682354` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x682354` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x68235c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 935 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x68235c` | **INDIRECT** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x68236c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 961 | `0x68236c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 962 | `0x68236c` | **COPY** | `(ram, 0xdfe428, 8)` | `(ram, 0xdfe428, 8)` | Direct copy/assignment of a value |
| 963 | `0x68236c` | **COPY** | `(ram, 0xdfe430, 4)` | `(ram, 0xdfe430, 4)` | Direct copy/assignment of a value |
| 964 | `0x68236c` | **COPY** | `(ram, 0xdfe434, 4)` | `(ram, 0xdfe434, 4)` | Direct copy/assignment of a value |
| 965 | `0x68236c` | **COPY** | `(ram, 0xdfe438, 4)` | `(ram, 0xdfe438, 4)` | Direct copy/assignment of a value |
| 966 | `0x68236c` | **COPY** | `(ram, 0xdfe43c, 8)` | `(ram, 0xdfe43c, 8)` | Direct copy/assignment of a value |
| 967 | `0x68236c` | **COPY** | `(ram, 0xdfe444, 8)` | `(ram, 0xdfe444, 8)` | Direct copy/assignment of a value |
| 968 | `0x68236c` | **COPY** | `(ram, 0xdfe44c, 4)` | `(ram, 0xdfe44c, 4)` | Direct copy/assignment of a value |
| 969 | `0x68236c` | **COPY** | `(ram, 0xdfe450, 4)` | `(ram, 0xdfe450, 4)` | Direct copy/assignment of a value |
| 970 | `0x68236c` | **COPY** | `(ram, 0xdfe454, 4)` | `(ram, 0xdfe454, 4)` | Direct copy/assignment of a value |
| 971 | `0x68236c` | **COPY** | `(ram, 0xdfe458, 8)` | `(ram, 0xdfe458, 8)` | Direct copy/assignment of a value |
| 972 | `0x68236c` | **COPY** | `(ram, 0xdfe460, 8)` | `(ram, 0xdfe460, 8)` | Direct copy/assignment of a value |
| 973 | `0x68236c` | **COPY** | `(ram, 0xdfe468, 4)` | `(ram, 0xdfe468, 4)` | Direct copy/assignment of a value |
| 974 | `0x68236c` | **COPY** | `(ram, 0xdfe46c, 4)` | `(ram, 0xdfe46c, 4)` | Direct copy/assignment of a value |
| 975 | `0x68236c` | **COPY** | `(ram, 0xdfe470, 4)` | `(ram, 0xdfe470, 4)` | Direct copy/assignment of a value |
| 976 | `0x68236c` | **COPY** | `(ram, 0xdfe474, 8)` | `(ram, 0xdfe474, 8)` | Direct copy/assignment of a value |
| 977 | `0x68236c` | **COPY** | `(ram, 0xdfe47c, 8)` | `(ram, 0xdfe47c, 8)` | Direct copy/assignment of a value |
| 978 | `0x68236c` | **COPY** | `(ram, 0xdfe484, 4)` | `(ram, 0xdfe484, 4)` | Direct copy/assignment of a value |
| 979 | `0x68236c` | **COPY** | `(ram, 0xdfe488, 4)` | `(ram, 0xdfe488, 4)` | Direct copy/assignment of a value |
| 980 | `0x68236c` | **COPY** | `(ram, 0xdfe48c, 4)` | `(ram, 0xdfe48c, 4)` | Direct copy/assignment of a value |
| 981 | `0x68236c` | **COPY** | `(ram, 0xdfe490, 8)` | `(ram, 0xdfe490, 8)` | Direct copy/assignment of a value |
| 982 | `0x68236c` | **COPY** | `(ram, 0xdfe498, 8)` | `(ram, 0xdfe498, 8)` | Direct copy/assignment of a value |
| 983 | `0x68236c` | **COPY** | `(ram, 0xdfe4a0, 4)` | `(ram, 0xdfe4a0, 4)` | Direct copy/assignment of a value |
| 984 | `0x68236c` | **COPY** | `(ram, 0xdfe4a4, 4)` | `(ram, 0xdfe4a4, 4)` | Direct copy/assignment of a value |
| 985 | `0x68236c` | **COPY** | `(ram, 0xdfe4a8, 4)` | `(ram, 0xdfe4a8, 4)` | Direct copy/assignment of a value |
| 986 | `0x68236c` | **COPY** | `(ram, 0xdfe4ac, 8)` | `(ram, 0xdfe4ac, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000127, 8) | ? | — | 248 | 605 | 357 |
| uVar1 | (unique, 0x10000137, 8) | ? | — | 251 | 787 | 536 |
| uVar1 | (unique, 0x10000147, 8) | ? | — | 254 | 969 | 715 |
| uVar1 | (unique, 0x10000157, 8) | ? | — | 257 | 1151 | 894 |
| uVar1 | (unique, 0x10000167, 8) | ? | — | 260 | 1333 | 1073 |
| uVar2 | (unique, 0x1000012f, 8) | ? | — | 219 | 606 | 387 |
| uVar2 | (unique, 0x1000013f, 8) | ? | — | 222 | 788 | 566 |
| uVar2 | (unique, 0x1000014f, 8) | ? | — | 225 | 970 | 745 |
| uVar2 | (unique, 0x1000015f, 8) | ? | — | 228 | 1152 | 924 |
| uVar2 | (unique, 0x1000016f, 8) | ? | — | 231 | 1334 | 1103 |
| uVar3 | (unique, 0x1000019f, 8) | ? | — | 249 | 1484 | 1235 |
| uVar3 | (unique, 0x100001a7, 8) | ? | — | 252 | 1485 | 1233 |
| uVar3 | (unique, 0x100001af, 8) | ? | — | 255 | 1486 | 1231 |
| uVar3 | (unique, 0x100001b7, 8) | ? | — | 258 | 1487 | 1229 |
| uVar3 | (unique, 0x100001bf, 8) | ? | — | 261 | 1488 | 1227 |
| puVar4 | (register, 0x4000, 8) | ? | — | 23 | 1491 | 1468 |
| puVar4 | (register, 0x4000, 8) | ? | — | 52 | 1495 | 1443 |
| puVar4 | (register, 0x4000, 8) | ? | — | 78 | 1499 | 1421 |
| puVar4 | (register, 0x4000, 8) | ? | — | 104 | 1503 | 1399 |
| puVar4 | (register, 0x4000, 8) | ? | — | 130 | 1507 | 1377 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 65

## Decompiler AST

Nodes: 1976 | Edges: 1975

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x682270 | — |
| stmt_0 | StmtNode | call | 0x682280 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x682280 | 1 |
| expr_3 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x682280 | 2 |
| expr_5 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x682280 | 3 |
| expr_7 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x682280 | 4 |
| expr_9 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x682280 | 5 |
| expr_11 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x682280 | 6 |
| expr_13 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x682280 | 7 |
| expr_15 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x682280 | 8 |
| expr_17 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x682280 | 9 |
| expr_19 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x682280 | 10 |
| expr_21 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0x17, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x682280 | 11 |
| expr_23 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x682280 | 12 |
| expr_25 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x682280 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0x17, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x682280 | 14 |
| expr_29 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0x17, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x682280 | 15 |
| expr_31 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0x17, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x682280 | 16 |
| expr_33 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x682280 | 17 |
| expr_35 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0x17, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x682280 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x682280 | 19 |
| expr_39 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0x17, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x682280 | 20 |
| expr_41 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0x17, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x682280 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0x17, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x682280 | 22 |
| expr_45 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0x17, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x682280 | 23 |
| expr_47 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0x17, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x682280 | 24 |
| expr_49 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0x17, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x682280 | 25 |
| expr_51 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0x17, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x682280 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019f, 8) (ram, 0xdfe428, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x682294 | 27 |
| expr_55 | ExprNode | (unique, 0x1000012f, 8) (ram, 0xdfe438, 4), (ram, 0xdfe434, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x682298 | 28 |
| expr_57 | ExprNode | (unique, 0x10000127, 8) (ram, 0xdfe434, 4), (ram, 0xdfe430, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68229c | 29 |
| expr_59 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | store | 0x68229c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (ram, 0xdfe43c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x68229c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x68229c | 32 |
| expr_65 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x68229c | 33 |
| expr_67 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0xda, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68229c | 34 |
| expr_69 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0xdb, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68229c | 35 |
| expr_71 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0xda, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68229c | 36 |
| expr_73 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0xdb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68229c | 37 |
| expr_75 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0xda, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68229c | 38 |
| expr_77 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0xdb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68229c | 39 |
| expr_79 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0xda, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68229c | 40 |
| expr_81 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0xdb, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68229c | 41 |
| expr_83 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0xda, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68229c | 42 |
| expr_85 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0xdb, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68229c | 43 |
| expr_87 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0xda, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68229c | 44 |
| expr_89 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0xdb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68229c | 45 |
| expr_91 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0xda, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68229c | 46 |
| expr_93 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0xdb, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68229c | 47 |
| expr_95 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0xda, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x68229c | 48 |
| expr_97 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0xdb, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68229c | 49 |
| expr_99 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0xda, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68229c | 50 |
| expr_101 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0xdb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68229c | 51 |
| expr_103 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0xda, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68229c | 52 |
| expr_105 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0xdb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68229c | 53 |
| expr_107 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0xda, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68229c | 54 |
| expr_109 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0xdb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68229c | 55 |
| expr_111 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0xda, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68229c | 56 |
| expr_113 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0xdb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68229c | 57 |
| expr_115 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0xda, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68229c | 58 |
| expr_117 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0xdb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68229c | 59 |
| expr_119 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0xda, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68229c | 60 |
| expr_121 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0xdb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68229c | 61 |
| expr_123 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0xda, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68229c | 62 |
| expr_125 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0xdb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68229c | 63 |
| expr_127 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0xda, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68229c | 64 |
| expr_129 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0xdb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68229c | 65 |
| expr_131 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0xda, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68229c | 66 |
| expr_133 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0xdb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68229c | 67 |
| expr_135 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0xda, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x68229c | 68 |
| expr_137 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0xdb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68229c | 69 |
| expr_139 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0xda, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x68229c | 70 |
| expr_141 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0xdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x68229c | 71 |
| expr_143 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0xda, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x68229c | 72 |
| expr_145 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0xdb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x68229c | 73 |
| expr_147 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0xda, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68229c | 74 |
| expr_149 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0xdb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68229c | 75 |
| expr_151 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0xda, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68229c | 76 |
| expr_153 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0xdb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68229c | 77 |
| expr_155 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0xda, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68229c | 78 |
| expr_157 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0xdb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68229c | 79 |
| expr_159 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0xda, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68229c | 80 |
| expr_161 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0xdb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x68229c | 81 |
| expr_163 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0xda, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68229c | 82 |
| expr_165 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0xdb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68229c | 83 |
| expr_167 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x68229c | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x68229c | 85 |
| expr_171 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x68229c | 86 |
| expr_173 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100001df, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6822a0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x10000127, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6822a0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6822a0 | 89 |
| expr_179 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0xf8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6822a0 | 90 |
| expr_181 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0xf9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6822a0 | 91 |
| expr_183 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0xf8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6822a0 | 92 |
| expr_185 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0xf9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6822a0 | 93 |
| expr_187 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0xf8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6822a0 | 94 |
| expr_189 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0xf9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6822a0 | 95 |
| expr_191 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0xf8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6822a0 | 96 |
| expr_193 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0xf9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6822a0 | 97 |
| expr_195 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0xf8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6822a0 | 98 |
| expr_197 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0xf9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6822a0 | 99 |
| expr_199 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0xf8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6822a0 | 100 |
| expr_201 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0xf9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6822a0 | 101 |
| expr_203 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0xf8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6822a0 | 102 |
| expr_205 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0xf9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6822a0 | 103 |
| expr_207 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0xf8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6822a0 | 104 |
| expr_209 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0xf9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6822a0 | 105 |
| expr_211 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0xf8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6822a0 | 106 |
| expr_213 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0xf9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6822a0 | 107 |
| expr_215 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0xf8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6822a0 | 108 |
| expr_217 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0xf9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6822a0 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0xf8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6822a0 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0xf9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6822a0 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0xf8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6822a0 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0xf9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6822a0 | 113 |
| expr_227 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0xf8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6822a0 | 114 |
| expr_229 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0xf9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6822a0 | 115 |
| expr_231 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0xf8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6822a0 | 116 |
| expr_233 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0xf9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6822a0 | 117 |
| expr_235 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0xf8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6822a0 | 118 |
| expr_237 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0xf9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6822a0 | 119 |
| expr_239 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0xf8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6822a0 | 120 |
| expr_241 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0xf9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6822a0 | 121 |
| expr_243 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0xf8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6822a0 | 122 |
| expr_245 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0xf9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6822a0 | 123 |
| expr_247 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0xf8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6822a0 | 124 |
| expr_249 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0xf9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6822a0 | 125 |
| expr_251 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0xf8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6822a0 | 126 |
| expr_253 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0xf9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6822a0 | 127 |
| expr_255 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0xf8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6822a0 | 128 |
| expr_257 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0xf9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6822a0 | 129 |
| expr_259 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0xf8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6822a0 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0xf9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6822a0 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0xf8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6822a0 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0xf9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6822a0 | 133 |
| expr_267 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0xf8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6822a0 | 134 |
| expr_269 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0xf9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6822a0 | 135 |
| expr_271 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0xf8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6822a0 | 136 |
| expr_273 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0xf9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6822a0 | 137 |
| expr_275 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0xf8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6822a0 | 138 |
| expr_277 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0xf9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6822a0 | 139 |
| expr_279 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x6822a4 | 140 |
| expr_281 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6822a4 | 141 |
| expr_283 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0x2c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6822a4 | 142 |
| expr_285 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0x2c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6822a4 | 143 |
| expr_287 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0x2c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6822a4 | 144 |
| expr_289 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0x2c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6822a4 | 145 |
| expr_291 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0x2c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6822a4 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0x2c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6822a4 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0x2c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6822a4 | 148 |
| expr_297 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0x2c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6822a4 | 149 |
| expr_299 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0x2c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6822a4 | 150 |
| expr_301 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0x2c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6822a4 | 151 |
| expr_303 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0x2c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6822a4 | 152 |
| expr_305 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0x2c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6822a4 | 153 |
| expr_307 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0x2c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6822a4 | 154 |
| expr_309 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0x2c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6822a4 | 155 |
| expr_311 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0x2c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6822a4 | 156 |
| expr_313 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0x2c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6822a4 | 157 |
| expr_315 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0x2c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6822a4 | 158 |
| expr_317 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0x2c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6822a4 | 159 |
| expr_319 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0x2c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6822a4 | 160 |
| expr_321 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0x2c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6822a4 | 161 |
| expr_323 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0x2c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6822a4 | 162 |
| expr_325 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0x2c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6822a4 | 163 |
| expr_327 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0x2c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6822a4 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0x2c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6822a4 | 165 |
| expr_331 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0x2c, 4) | — | — |
| stmt_332 | StmtNode | call | 0x6822ac | 166 |
| expr_333 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6822ac | 167 |
| expr_335 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0x2f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6822ac | 168 |
| expr_337 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0x2f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6822ac | 169 |
| expr_339 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0x2f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6822ac | 170 |
| expr_341 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0x2f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6822ac | 171 |
| expr_343 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0x2f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6822ac | 172 |
| expr_345 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0x2f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6822ac | 173 |
| expr_347 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0x2f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6822ac | 174 |
| expr_349 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0x2f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6822ac | 175 |
| expr_351 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0x2f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6822ac | 176 |
| expr_353 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0x2f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6822ac | 177 |
| expr_355 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0x2f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6822ac | 178 |
| expr_357 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0x2f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6822ac | 179 |
| expr_359 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0x2f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6822ac | 180 |
| expr_361 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0x2f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6822ac | 181 |
| expr_363 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0x2f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6822ac | 182 |
| expr_365 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0x2f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6822ac | 183 |
| expr_367 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0x2f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6822ac | 184 |
| expr_369 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0x2f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6822ac | 185 |
| expr_371 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0x2f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6822ac | 186 |
| expr_373 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0x2f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6822ac | 187 |
| expr_375 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0x2f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6822ac | 188 |
| expr_377 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0x2f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6822ac | 189 |
| expr_379 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0x2f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6822ac | 190 |
| expr_381 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0x2f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6822ac | 191 |
| expr_383 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0x2f, 4) | — | — |
| stmt_384 | StmtNode | call | 0x6822b4 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6822b4 | 193 |
| expr_387 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0x34, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6822b4 | 194 |
| expr_389 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0x34, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6822b4 | 195 |
| expr_391 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0x34, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6822b4 | 196 |
| expr_393 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0x34, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6822b4 | 197 |
| expr_395 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0x34, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6822b4 | 198 |
| expr_397 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0x34, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6822b4 | 199 |
| expr_399 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0x34, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6822b4 | 200 |
| expr_401 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0x34, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6822b4 | 201 |
| expr_403 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0x34, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6822b4 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0x34, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6822b4 | 203 |
| expr_407 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0x34, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6822b4 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0x34, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6822b4 | 205 |
| expr_411 | ExprNode | (ram, 0xdfe46c, 4) (ram, 0xdfe46c, 4), (const, 0x34, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6822b4 | 206 |
| expr_413 | ExprNode | (ram, 0xdfe470, 4) (ram, 0xdfe470, 4), (const, 0x34, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6822b4 | 207 |
| expr_415 | ExprNode | (ram, 0xdfe474, 8) (ram, 0xdfe474, 8), (const, 0x34, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6822b4 | 208 |
| expr_417 | ExprNode | (ram, 0xdfe47c, 8) (ram, 0xdfe47c, 8), (const, 0x34, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6822b4 | 209 |
| expr_419 | ExprNode | (ram, 0xdfe484, 4) (ram, 0xdfe484, 4), (const, 0x34, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6822b4 | 210 |
| expr_421 | ExprNode | (ram, 0xdfe488, 4) (ram, 0xdfe488, 4), (const, 0x34, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6822b4 | 211 |
| expr_423 | ExprNode | (ram, 0xdfe48c, 4) (ram, 0xdfe48c, 4), (const, 0x34, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6822b4 | 212 |
| expr_425 | ExprNode | (ram, 0xdfe490, 8) (ram, 0xdfe490, 8), (const, 0x34, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6822b4 | 213 |
| expr_427 | ExprNode | (ram, 0xdfe498, 8) (ram, 0xdfe498, 8), (const, 0x34, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6822b4 | 214 |
| expr_429 | ExprNode | (ram, 0xdfe4a0, 4) (ram, 0xdfe4a0, 4), (const, 0x34, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6822b4 | 215 |
| expr_431 | ExprNode | (ram, 0xdfe4a4, 4) (ram, 0xdfe4a4, 4), (const, 0x34, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6822b4 | 216 |
| expr_433 | ExprNode | (ram, 0xdfe4a8, 4) (ram, 0xdfe4a8, 4), (const, 0x34, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6822b4 | 217 |
| expr_435 | ExprNode | (ram, 0xdfe4ac, 8) (ram, 0xdfe4ac, 8), (const, 0x34, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6822b4 | 218 |
| expr_437 | ExprNode | (unique, 0x100001a7, 8) (ram, 0xdfe444, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6822b8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000013f, 8) (ram, 0xdfe454, 4), (ram, 0xdfe450, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6822bc | 220 |
| expr_441 | ExprNode | (unique, 0x10000137, 8) (ram, 0xdfe450, 4), (ram, 0xdfe44c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6822c8 | 221 |
| expr_443 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0xc, 8) | — | — |
| stmt_444 | StmtNode | store | 0x6822c8 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (ram, 0xdfe458, 8) | — | — |
| stmt_446 | StmtNode | store | 0x6822c8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6822c8 | 224 |
| expr_449 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x14, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6822c8 | 225 |
| expr_451 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0xdd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6822c8 | 226 |
| expr_453 | ExprNode | (ram, 0xdfe428, 8) (ram, 0xdfe428, 8), (const, 0xde, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6822c8 | 227 |
| expr_455 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0xdd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6822c8 | 228 |
| expr_457 | ExprNode | (ram, 0xdfe430, 4) (ram, 0xdfe430, 4), (const, 0xde, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6822c8 | 229 |
| expr_459 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0xdd, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6822c8 | 230 |
| expr_461 | ExprNode | (ram, 0xdfe434, 4) (ram, 0xdfe434, 4), (const, 0xde, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6822c8 | 231 |
| expr_463 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0xdd, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6822c8 | 232 |
| expr_465 | ExprNode | (ram, 0xdfe438, 4) (ram, 0xdfe438, 4), (const, 0xde, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6822c8 | 233 |
| expr_467 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0xdd, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6822c8 | 234 |
| expr_469 | ExprNode | (ram, 0xdfe43c, 8) (ram, 0xdfe43c, 8), (const, 0xde, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6822c8 | 235 |
| expr_471 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0xdd, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6822c8 | 236 |
| expr_473 | ExprNode | (ram, 0xdfe444, 8) (ram, 0xdfe444, 8), (const, 0xde, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6822c8 | 237 |
| expr_475 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0xdd, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6822c8 | 238 |
| expr_477 | ExprNode | (ram, 0xdfe44c, 4) (ram, 0xdfe44c, 4), (const, 0xde, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6822c8 | 239 |
| expr_479 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0xdd, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6822c8 | 240 |
| expr_481 | ExprNode | (ram, 0xdfe450, 4) (ram, 0xdfe450, 4), (const, 0xde, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6822c8 | 241 |
| expr_483 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0xdd, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6822c8 | 242 |
| expr_485 | ExprNode | (ram, 0xdfe454, 4) (ram, 0xdfe454, 4), (const, 0xde, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x6822c8 | 243 |
| expr_487 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0xdd, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x6822c8 | 244 |
| expr_489 | ExprNode | (ram, 0xdfe458, 8) (ram, 0xdfe458, 8), (const, 0xde, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x6822c8 | 245 |
| expr_491 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0xdd, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x6822c8 | 246 |
| expr_493 | ExprNode | (ram, 0xdfe460, 8) (ram, 0xdfe460, 8), (const, 0xde, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x6822c8 | 247 |
| expr_495 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0xdd, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x6822c8 | 248 |
| expr_497 | ExprNode | (ram, 0xdfe468, 4) (ram, 0xdfe468, 4), (const, 0xde, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x682280 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1c, 8) | inferred |
| 1 | 0x682280 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0x17, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0x17, 4) | inferred |
| 2 | 0x682280 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0x17, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0x17, 4) | inferred |
| 3 | 0x682280 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0x17, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0x17, 4) | inferred |
| 4 | 0x682280 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0x17, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0x17, 4) | inferred |
| 5 | 0x682280 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0x17, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0x17, 4) | inferred |
| 6 | 0x682280 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0x17, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0x17, 4) | inferred |
| 7 | 0x682280 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0x17, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0x17, 4) | inferred |
| 8 | 0x682280 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0x17, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0x17, 4) | inferred |
| 9 | 0x682280 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0x17, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0x17, 4) | inferred |
| 10 | 0x682280 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0x17, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0x17, 4) | inferred |
| 11 | 0x682280 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0x17, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0x17, 4) | inferred |
| 12 | 0x682280 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0x17, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0x17, 4) | inferred |
| 13 | 0x682280 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0x17, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0x17, 4) | inferred |
| 14 | 0x682280 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0x17, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0x17, 4) | inferred |
| 15 | 0x682280 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0x17, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0x17, 4) | inferred |
| 16 | 0x682280 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0x17, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0x17, 4) | inferred |
| 17 | 0x682280 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0x17, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0x17, 4) | inferred |
| 18 | 0x682280 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0x17, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0x17, 4) | inferred |
| 19 | 0x682280 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0x17, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0x17, 4) | inferred |
| 20 | 0x682280 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0x17, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0x17, 4) | inferred |
| 21 | 0x682280 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0x17, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0x17, 4) | inferred |
| 22 | 0x682280 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0x17, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0x17, 4) | inferred |
| 23 | 0x682280 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0x17, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0x17, 4) | inferred |
| 24 | 0x682280 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0x17, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0x17, 4) | inferred |
| 25 | 0x682280 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0x17, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0x17, 4) | inferred |
| 26 | 0x682280 | (unique, 0x1000019f, 8) = copy((ram, 0xdfe428, 8)) | (unique, 0x1000019f, 8) | (ram, 0xdfe428, 8) | inferred |
| 27 | 0x682294 | (unique, 0x1000012f, 8) = piece((ram, 0xdfe438, 4), (ram, 0xdfe434, 4)) | (unique, 0x1000012f, 8) | (ram, 0xdfe438, 4), (ram, 0xdfe434, 4) | inferred |
| 28 | 0x682298 | (unique, 0x10000127, 8) = piece((ram, 0xdfe434, 4), (ram, 0xdfe430, 4)) | (unique, 0x10000127, 8) | (ram, 0xdfe434, 4), (ram, 0xdfe430, 4) | inferred |
| 29 | 0x68229c | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (const, 0xc, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0xc, 8) | exact |
| 30 | 0x68229c | *((unique, 0x100000af, 8)) = (ram, 0xdfe43c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (ram, 0xdfe43c, 8) | exact |
| 31 | 0x68229c | *((unique, 0xcb00, 8)) = (unique, 0x1000012f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000012f, 8) | exact |
| 32 | 0x68229c | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x14, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x14, 8) | exact |
| 33 | 0x68229c | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xda, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xda, 4) | inferred |
| 34 | 0x68229c | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xdb, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xdb, 4) | inferred |
| 35 | 0x68229c | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xda, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xda, 4) | inferred |
| 36 | 0x68229c | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xdb, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xdb, 4) | inferred |
| 37 | 0x68229c | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xda, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xda, 4) | inferred |
| 38 | 0x68229c | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xdb, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xdb, 4) | inferred |
| 39 | 0x68229c | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xda, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xda, 4) | inferred |
| 40 | 0x68229c | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xdb, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xdb, 4) | inferred |
| 41 | 0x68229c | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xda, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xda, 4) | inferred |
| 42 | 0x68229c | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xdb, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xdb, 4) | inferred |
| 43 | 0x68229c | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xda, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xda, 4) | inferred |
| 44 | 0x68229c | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xdb, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xdb, 4) | inferred |
| 45 | 0x68229c | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xda, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xda, 4) | inferred |
| 46 | 0x68229c | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xdb, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xdb, 4) | inferred |
| 47 | 0x68229c | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xda, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xda, 4) | inferred |
| 48 | 0x68229c | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xdb, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xdb, 4) | inferred |
| 49 | 0x68229c | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xda, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xda, 4) | inferred |
| 50 | 0x68229c | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xdb, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xdb, 4) | inferred |
| 51 | 0x68229c | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xda, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xda, 4) | inferred |
| 52 | 0x68229c | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xdb, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xdb, 4) | inferred |
| 53 | 0x68229c | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xda, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xda, 4) | inferred |
| 54 | 0x68229c | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xdb, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xdb, 4) | inferred |
| 55 | 0x68229c | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xda, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xda, 4) | inferred |
| 56 | 0x68229c | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xdb, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xdb, 4) | inferred |
| 57 | 0x68229c | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xda, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xda, 4) | inferred |
| 58 | 0x68229c | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xdb, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xdb, 4) | inferred |
| 59 | 0x68229c | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xda, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xda, 4) | inferred |
| 60 | 0x68229c | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xdb, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xdb, 4) | inferred |
| 61 | 0x68229c | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xda, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xda, 4) | inferred |
| 62 | 0x68229c | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xdb, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xdb, 4) | inferred |
| 63 | 0x68229c | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xda, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xda, 4) | inferred |
| 64 | 0x68229c | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xdb, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xdb, 4) | inferred |
| 65 | 0x68229c | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xda, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xda, 4) | inferred |
| 66 | 0x68229c | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xdb, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xdb, 4) | inferred |
| 67 | 0x68229c | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xda, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xda, 4) | inferred |
| 68 | 0x68229c | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xdb, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xdb, 4) | inferred |
| 69 | 0x68229c | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xda, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xda, 4) | inferred |
| 70 | 0x68229c | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xdb, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xdb, 4) | inferred |
| 71 | 0x68229c | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xda, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xda, 4) | inferred |
| 72 | 0x68229c | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xdb, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xdb, 4) | inferred |
| 73 | 0x68229c | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xda, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xda, 4) | inferred |
| 74 | 0x68229c | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xdb, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xdb, 4) | inferred |
| 75 | 0x68229c | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xda, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xda, 4) | inferred |
| 76 | 0x68229c | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xdb, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xdb, 4) | inferred |
| 77 | 0x68229c | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xda, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xda, 4) | inferred |
| 78 | 0x68229c | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xdb, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xdb, 4) | inferred |
| 79 | 0x68229c | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xda, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xda, 4) | inferred |
| 80 | 0x68229c | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xdb, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xdb, 4) | inferred |
| 81 | 0x68229c | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xda, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xda, 4) | inferred |
| 82 | 0x68229c | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xdb, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xdb, 4) | inferred |
| 83 | 0x68229c | (unique, 0x100001c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x68229c | (unique, 0xcb00, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cf, 8) | inferred |
| 85 | 0x68229c | (unique, 0x100001d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x68229c | (unique, 0x100000af, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x100000af, 8) | (unique, 0x100001df, 8) | inferred |
| 87 | 0x6822a0 | *((unique, 0x100000ff, 8)) = (unique, 0x10000127, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x10000127, 8) | exact |
| 88 | 0x6822a0 | *((register, 0x4000, 8)) = (unique, 0x1000019f, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000019f, 8) | exact |
| 89 | 0x6822a0 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xf8, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xf8, 4) | inferred |
| 90 | 0x6822a0 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xf9, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xf9, 4) | inferred |
| 91 | 0x6822a0 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xf8, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xf8, 4) | inferred |
| 92 | 0x6822a0 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xf9, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xf9, 4) | inferred |
| 93 | 0x6822a0 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xf8, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xf8, 4) | inferred |
| 94 | 0x6822a0 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xf9, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xf9, 4) | inferred |
| 95 | 0x6822a0 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xf8, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xf8, 4) | inferred |
| 96 | 0x6822a0 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xf9, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xf9, 4) | inferred |
| 97 | 0x6822a0 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xf8, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xf8, 4) | inferred |
| 98 | 0x6822a0 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xf9, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xf9, 4) | inferred |
| 99 | 0x6822a0 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xf8, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xf8, 4) | inferred |
| 100 | 0x6822a0 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xf9, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xf9, 4) | inferred |
| 101 | 0x6822a0 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xf8, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xf8, 4) | inferred |
| 102 | 0x6822a0 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xf9, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xf9, 4) | inferred |
| 103 | 0x6822a0 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xf8, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xf8, 4) | inferred |
| 104 | 0x6822a0 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xf9, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xf9, 4) | inferred |
| 105 | 0x6822a0 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xf8, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xf8, 4) | inferred |
| 106 | 0x6822a0 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xf9, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xf9, 4) | inferred |
| 107 | 0x6822a0 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xf8, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xf8, 4) | inferred |
| 108 | 0x6822a0 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xf9, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xf9, 4) | inferred |
| 109 | 0x6822a0 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xf8, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xf8, 4) | inferred |
| 110 | 0x6822a0 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xf9, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xf9, 4) | inferred |
| 111 | 0x6822a0 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xf8, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xf8, 4) | inferred |
| 112 | 0x6822a0 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xf9, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xf9, 4) | inferred |
| 113 | 0x6822a0 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xf8, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xf8, 4) | inferred |
| 114 | 0x6822a0 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xf9, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xf9, 4) | inferred |
| 115 | 0x6822a0 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xf8, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xf8, 4) | inferred |
| 116 | 0x6822a0 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xf9, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xf9, 4) | inferred |
| 117 | 0x6822a0 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xf8, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xf8, 4) | inferred |
| 118 | 0x6822a0 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xf9, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xf9, 4) | inferred |
| 119 | 0x6822a0 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xf8, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xf8, 4) | inferred |
| 120 | 0x6822a0 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xf9, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xf9, 4) | inferred |
| 121 | 0x6822a0 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xf8, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xf8, 4) | inferred |
| 122 | 0x6822a0 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xf9, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xf9, 4) | inferred |
| 123 | 0x6822a0 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xf8, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xf8, 4) | inferred |
| 124 | 0x6822a0 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xf9, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xf9, 4) | inferred |
| 125 | 0x6822a0 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xf8, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xf8, 4) | inferred |
| 126 | 0x6822a0 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xf9, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xf9, 4) | inferred |
| 127 | 0x6822a0 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xf8, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xf8, 4) | inferred |
| 128 | 0x6822a0 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xf9, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xf9, 4) | inferred |
| 129 | 0x6822a0 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xf8, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xf8, 4) | inferred |
| 130 | 0x6822a0 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xf9, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xf9, 4) | inferred |
| 131 | 0x6822a0 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xf8, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xf8, 4) | inferred |
| 132 | 0x6822a0 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xf9, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xf9, 4) | inferred |
| 133 | 0x6822a0 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xf8, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xf8, 4) | inferred |
| 134 | 0x6822a0 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xf9, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xf9, 4) | inferred |
| 135 | 0x6822a0 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xf8, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xf8, 4) | inferred |
| 136 | 0x6822a0 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xf9, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xf9, 4) | inferred |
| 137 | 0x6822a0 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xf8, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xf8, 4) | inferred |
| 138 | 0x6822a0 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xf9, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xf9, 4) | inferred |
| 139 | 0x6822a0 | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6822a4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1c, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4) | inferred |
| 141 | 0x6822a4 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0x2c, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0x2c, 4) | inferred |
| 142 | 0x6822a4 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0x2c, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0x2c, 4) | inferred |
| 143 | 0x6822a4 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0x2c, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0x2c, 4) | inferred |
| 144 | 0x6822a4 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0x2c, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0x2c, 4) | inferred |
| 145 | 0x6822a4 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0x2c, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0x2c, 4) | inferred |
| 146 | 0x6822a4 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0x2c, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0x2c, 4) | inferred |
| 147 | 0x6822a4 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0x2c, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0x2c, 4) | inferred |
| 148 | 0x6822a4 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0x2c, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0x2c, 4) | inferred |
| 149 | 0x6822a4 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0x2c, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0x2c, 4) | inferred |
| 150 | 0x6822a4 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0x2c, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0x2c, 4) | inferred |
| 151 | 0x6822a4 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0x2c, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0x2c, 4) | inferred |
| 152 | 0x6822a4 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0x2c, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0x2c, 4) | inferred |
| 153 | 0x6822a4 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0x2c, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0x2c, 4) | inferred |
| 154 | 0x6822a4 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0x2c, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0x2c, 4) | inferred |
| 155 | 0x6822a4 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0x2c, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0x2c, 4) | inferred |
| 156 | 0x6822a4 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0x2c, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0x2c, 4) | inferred |
| 157 | 0x6822a4 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0x2c, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0x2c, 4) | inferred |
| 158 | 0x6822a4 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0x2c, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0x2c, 4) | inferred |
| 159 | 0x6822a4 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0x2c, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0x2c, 4) | inferred |
| 160 | 0x6822a4 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0x2c, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0x2c, 4) | inferred |
| 161 | 0x6822a4 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0x2c, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0x2c, 4) | inferred |
| 162 | 0x6822a4 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0x2c, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0x2c, 4) | inferred |
| 163 | 0x6822a4 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0x2c, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0x2c, 4) | inferred |
| 164 | 0x6822a4 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0x2c, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0x2c, 4) | inferred |
| 165 | 0x6822a4 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0x2c, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0x2c, 4) | inferred |
| 166 | 0x6822ac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x6822ac | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0x2f, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0x2f, 4) | inferred |
| 168 | 0x6822ac | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0x2f, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0x2f, 4) | inferred |
| 169 | 0x6822ac | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0x2f, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0x2f, 4) | inferred |
| 170 | 0x6822ac | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0x2f, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0x2f, 4) | inferred |
| 171 | 0x6822ac | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0x2f, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0x2f, 4) | inferred |
| 172 | 0x6822ac | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0x2f, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0x2f, 4) | inferred |
| 173 | 0x6822ac | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0x2f, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0x2f, 4) | inferred |
| 174 | 0x6822ac | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0x2f, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0x2f, 4) | inferred |
| 175 | 0x6822ac | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0x2f, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0x2f, 4) | inferred |
| 176 | 0x6822ac | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0x2f, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0x2f, 4) | inferred |
| 177 | 0x6822ac | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0x2f, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0x2f, 4) | inferred |
| 178 | 0x6822ac | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0x2f, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0x2f, 4) | inferred |
| 179 | 0x6822ac | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0x2f, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0x2f, 4) | inferred |
| 180 | 0x6822ac | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0x2f, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0x2f, 4) | inferred |
| 181 | 0x6822ac | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0x2f, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0x2f, 4) | inferred |
| 182 | 0x6822ac | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0x2f, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0x2f, 4) | inferred |
| 183 | 0x6822ac | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0x2f, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0x2f, 4) | inferred |
| 184 | 0x6822ac | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0x2f, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0x2f, 4) | inferred |
| 185 | 0x6822ac | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0x2f, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0x2f, 4) | inferred |
| 186 | 0x6822ac | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0x2f, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0x2f, 4) | inferred |
| 187 | 0x6822ac | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0x2f, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0x2f, 4) | inferred |
| 188 | 0x6822ac | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0x2f, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0x2f, 4) | inferred |
| 189 | 0x6822ac | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0x2f, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0x2f, 4) | inferred |
| 190 | 0x6822ac | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0x2f, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0x2f, 4) | inferred |
| 191 | 0x6822ac | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0x2f, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0x2f, 4) | inferred |
| 192 | 0x6822b4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1c, 8) | inferred |
| 193 | 0x6822b4 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0x34, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0x34, 4) | inferred |
| 194 | 0x6822b4 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0x34, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0x34, 4) | inferred |
| 195 | 0x6822b4 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0x34, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0x34, 4) | inferred |
| 196 | 0x6822b4 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0x34, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0x34, 4) | inferred |
| 197 | 0x6822b4 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0x34, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0x34, 4) | inferred |
| 198 | 0x6822b4 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0x34, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0x34, 4) | inferred |
| 199 | 0x6822b4 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0x34, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0x34, 4) | inferred |
| 200 | 0x6822b4 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0x34, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0x34, 4) | inferred |
| 201 | 0x6822b4 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0x34, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0x34, 4) | inferred |
| 202 | 0x6822b4 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0x34, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0x34, 4) | inferred |
| 203 | 0x6822b4 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0x34, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0x34, 4) | inferred |
| 204 | 0x6822b4 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0x34, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0x34, 4) | inferred |
| 205 | 0x6822b4 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0x34, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0x34, 4) | inferred |
| 206 | 0x6822b4 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0x34, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0x34, 4) | inferred |
| 207 | 0x6822b4 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0x34, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0x34, 4) | inferred |
| 208 | 0x6822b4 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0x34, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0x34, 4) | inferred |
| 209 | 0x6822b4 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0x34, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0x34, 4) | inferred |
| 210 | 0x6822b4 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0x34, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0x34, 4) | inferred |
| 211 | 0x6822b4 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0x34, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0x34, 4) | inferred |
| 212 | 0x6822b4 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0x34, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0x34, 4) | inferred |
| 213 | 0x6822b4 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0x34, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0x34, 4) | inferred |
| 214 | 0x6822b4 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0x34, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0x34, 4) | inferred |
| 215 | 0x6822b4 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0x34, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0x34, 4) | inferred |
| 216 | 0x6822b4 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0x34, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0x34, 4) | inferred |
| 217 | 0x6822b4 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0x34, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0x34, 4) | inferred |
| 218 | 0x6822b4 | (unique, 0x100001a7, 8) = copy((ram, 0xdfe444, 8)) | (unique, 0x100001a7, 8) | (ram, 0xdfe444, 8) | inferred |
| 219 | 0x6822b8 | (unique, 0x1000013f, 8) = piece((ram, 0xdfe454, 4), (ram, 0xdfe450, 4)) | (unique, 0x1000013f, 8) | (ram, 0xdfe454, 4), (ram, 0xdfe450, 4) | inferred |
| 220 | 0x6822bc | (unique, 0x10000137, 8) = piece((ram, 0xdfe450, 4), (ram, 0xdfe44c, 4)) | (unique, 0x10000137, 8) | (ram, 0xdfe450, 4), (ram, 0xdfe44c, 4) | inferred |
| 221 | 0x6822c8 | (unique, 0x100001ef, 8) = (unique, 0x100001e7, 8) + (const, 0xc, 8) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0xc, 8) | exact |
| 222 | 0x6822c8 | *((unique, 0x100000b7, 8)) = (ram, 0xdfe458, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (ram, 0xdfe458, 8) | exact |
| 223 | 0x6822c8 | *((unique, 0xcb00, 8)) = (unique, 0x1000013f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000013f, 8) | exact |
| 224 | 0x6822c8 | (unique, 0x100001ff, 8) = (unique, 0x100001f7, 8) + (const, 0x14, 8) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x14, 8) | exact |
| 225 | 0x6822c8 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xdd, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xdd, 4) | inferred |
| 226 | 0x6822c8 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xde, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xde, 4) | inferred |
| 227 | 0x6822c8 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xdd, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xdd, 4) | inferred |
| 228 | 0x6822c8 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xde, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xde, 4) | inferred |
| 229 | 0x6822c8 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xdd, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xdd, 4) | inferred |
| 230 | 0x6822c8 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xde, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xde, 4) | inferred |
| 231 | 0x6822c8 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xdd, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xdd, 4) | inferred |
| 232 | 0x6822c8 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xde, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xde, 4) | inferred |
| 233 | 0x6822c8 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xdd, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xdd, 4) | inferred |
| 234 | 0x6822c8 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xde, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xde, 4) | inferred |
| 235 | 0x6822c8 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xdd, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xdd, 4) | inferred |
| 236 | 0x6822c8 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xde, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xde, 4) | inferred |
| 237 | 0x6822c8 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xdd, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xdd, 4) | inferred |
| 238 | 0x6822c8 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xde, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xde, 4) | inferred |
| 239 | 0x6822c8 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xdd, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xdd, 4) | inferred |
| 240 | 0x6822c8 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xde, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xde, 4) | inferred |
| 241 | 0x6822c8 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xdd, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xdd, 4) | inferred |
| 242 | 0x6822c8 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xde, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xde, 4) | inferred |
| 243 | 0x6822c8 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xdd, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xdd, 4) | inferred |
| 244 | 0x6822c8 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xde, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xde, 4) | inferred |
| 245 | 0x6822c8 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xdd, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xdd, 4) | inferred |
| 246 | 0x6822c8 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xde, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xde, 4) | inferred |
| 247 | 0x6822c8 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xdd, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xdd, 4) | inferred |
| 248 | 0x6822c8 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xde, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xde, 4) | inferred |
| 249 | 0x6822c8 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xdd, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xdd, 4) | inferred |
| 250 | 0x6822c8 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xde, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xde, 4) | inferred |
| 251 | 0x6822c8 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xdd, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xdd, 4) | inferred |
| 252 | 0x6822c8 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xde, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xde, 4) | inferred |
| 253 | 0x6822c8 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xdd, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xdd, 4) | inferred |
| 254 | 0x6822c8 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xde, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xde, 4) | inferred |
| 255 | 0x6822c8 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xdd, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xdd, 4) | inferred |
| 256 | 0x6822c8 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xde, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xde, 4) | inferred |
| 257 | 0x6822c8 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xdd, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xdd, 4) | inferred |
| 258 | 0x6822c8 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xde, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xde, 4) | inferred |
| 259 | 0x6822c8 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xdd, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xdd, 4) | inferred |
| 260 | 0x6822c8 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xde, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xde, 4) | inferred |
| 261 | 0x6822c8 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xdd, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xdd, 4) | inferred |
| 262 | 0x6822c8 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xde, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xde, 4) | inferred |
| 263 | 0x6822c8 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xdd, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xdd, 4) | inferred |
| 264 | 0x6822c8 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xde, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xde, 4) | inferred |
| 265 | 0x6822c8 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xdd, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xdd, 4) | inferred |
| 266 | 0x6822c8 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xde, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xde, 4) | inferred |
| 267 | 0x6822c8 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xdd, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xdd, 4) | inferred |
| 268 | 0x6822c8 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xde, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xde, 4) | inferred |
| 269 | 0x6822c8 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xdd, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xdd, 4) | inferred |
| 270 | 0x6822c8 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xde, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xde, 4) | inferred |
| 271 | 0x6822c8 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xdd, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xdd, 4) | inferred |
| 272 | 0x6822c8 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xde, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xde, 4) | inferred |
| 273 | 0x6822c8 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xdd, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xdd, 4) | inferred |
| 274 | 0x6822c8 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xde, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xde, 4) | inferred |
| 275 | 0x6822c8 | (unique, 0x100001e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8) | inferred |
| 276 | 0x6822c8 | (unique, 0xcb00, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ef, 8) | inferred |
| 277 | 0x6822c8 | (unique, 0x100001f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8) | inferred |
| 278 | 0x6822c8 | (unique, 0x100000b7, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100001ff, 8) | inferred |
| 279 | 0x6822cc | *((unique, 0x10000107, 8)) = (unique, 0x10000137, 8) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000137, 8) | exact |
| 280 | 0x6822cc | *((register, 0x4000, 8)) = (unique, 0x100001a7, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001a7, 8) | exact |
| 281 | 0x6822cc | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xfb, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xfb, 4) | inferred |
| 282 | 0x6822cc | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xfc, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xfc, 4) | inferred |
| 283 | 0x6822cc | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xfb, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xfb, 4) | inferred |
| 284 | 0x6822cc | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xfc, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xfc, 4) | inferred |
| 285 | 0x6822cc | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xfb, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xfb, 4) | inferred |
| 286 | 0x6822cc | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xfc, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xfc, 4) | inferred |
| 287 | 0x6822cc | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xfb, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xfb, 4) | inferred |
| 288 | 0x6822cc | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xfc, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xfc, 4) | inferred |
| 289 | 0x6822cc | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xfb, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xfb, 4) | inferred |
| 290 | 0x6822cc | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xfc, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xfc, 4) | inferred |
| 291 | 0x6822cc | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xfb, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xfb, 4) | inferred |
| 292 | 0x6822cc | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xfc, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xfc, 4) | inferred |
| 293 | 0x6822cc | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xfb, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xfb, 4) | inferred |
| 294 | 0x6822cc | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xfc, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xfc, 4) | inferred |
| 295 | 0x6822cc | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xfb, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xfb, 4) | inferred |
| 296 | 0x6822cc | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xfc, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xfc, 4) | inferred |
| 297 | 0x6822cc | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xfb, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xfb, 4) | inferred |
| 298 | 0x6822cc | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xfc, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xfc, 4) | inferred |
| 299 | 0x6822cc | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xfb, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xfb, 4) | inferred |
| 300 | 0x6822cc | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xfc, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xfc, 4) | inferred |
| 301 | 0x6822cc | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xfb, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xfb, 4) | inferred |
| 302 | 0x6822cc | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xfc, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xfc, 4) | inferred |
| 303 | 0x6822cc | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xfb, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xfb, 4) | inferred |
| 304 | 0x6822cc | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xfc, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xfc, 4) | inferred |
| 305 | 0x6822cc | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xfb, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xfb, 4) | inferred |
| 306 | 0x6822cc | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xfc, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xfc, 4) | inferred |
| 307 | 0x6822cc | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xfb, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xfb, 4) | inferred |
| 308 | 0x6822cc | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xfc, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xfc, 4) | inferred |
| 309 | 0x6822cc | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xfb, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xfb, 4) | inferred |
| 310 | 0x6822cc | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xfc, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xfc, 4) | inferred |
| 311 | 0x6822cc | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xfb, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xfb, 4) | inferred |
| 312 | 0x6822cc | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xfc, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xfc, 4) | inferred |
| 313 | 0x6822cc | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xfb, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xfb, 4) | inferred |
| 314 | 0x6822cc | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xfc, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xfc, 4) | inferred |
| 315 | 0x6822cc | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xfb, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xfb, 4) | inferred |
| 316 | 0x6822cc | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xfc, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xfc, 4) | inferred |
| 317 | 0x6822cc | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xfb, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xfb, 4) | inferred |
| 318 | 0x6822cc | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xfc, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xfc, 4) | inferred |
| 319 | 0x6822cc | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xfb, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xfb, 4) | inferred |
| 320 | 0x6822cc | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xfc, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xfc, 4) | inferred |
| 321 | 0x6822cc | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xfb, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xfb, 4) | inferred |
| 322 | 0x6822cc | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xfc, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xfc, 4) | inferred |
| 323 | 0x6822cc | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xfb, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xfb, 4) | inferred |
| 324 | 0x6822cc | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xfc, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xfc, 4) | inferred |
| 325 | 0x6822cc | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xfb, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xfb, 4) | inferred |
| 326 | 0x6822cc | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xfc, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xfc, 4) | inferred |
| 327 | 0x6822cc | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xfb, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xfb, 4) | inferred |
| 328 | 0x6822cc | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xfc, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xfc, 4) | inferred |
| 329 | 0x6822cc | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xfb, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xfb, 4) | inferred |
| 330 | 0x6822cc | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xfc, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xfc, 4) | inferred |
| 331 | 0x6822cc | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 332 | 0x6822d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1c, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4) | inferred |
| 333 | 0x6822d0 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0x46, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0x46, 4) | inferred |
| 334 | 0x6822d0 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0x46, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0x46, 4) | inferred |
| 335 | 0x6822d0 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0x46, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0x46, 4) | inferred |
| 336 | 0x6822d0 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0x46, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0x46, 4) | inferred |
| 337 | 0x6822d0 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0x46, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0x46, 4) | inferred |
| 338 | 0x6822d0 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0x46, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0x46, 4) | inferred |
| 339 | 0x6822d0 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0x46, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0x46, 4) | inferred |
| 340 | 0x6822d0 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0x46, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0x46, 4) | inferred |
| 341 | 0x6822d0 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0x46, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0x46, 4) | inferred |
| 342 | 0x6822d0 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0x46, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0x46, 4) | inferred |
| 343 | 0x6822d0 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0x46, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0x46, 4) | inferred |
| 344 | 0x6822d0 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0x46, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0x46, 4) | inferred |
| 345 | 0x6822d0 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0x46, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0x46, 4) | inferred |
| 346 | 0x6822d0 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0x46, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0x46, 4) | inferred |
| 347 | 0x6822d0 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0x46, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0x46, 4) | inferred |
| 348 | 0x6822d0 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0x46, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0x46, 4) | inferred |
| 349 | 0x6822d0 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0x46, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0x46, 4) | inferred |
| 350 | 0x6822d0 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0x46, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0x46, 4) | inferred |
| 351 | 0x6822d0 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0x46, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0x46, 4) | inferred |
| 352 | 0x6822d0 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0x46, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0x46, 4) | inferred |
| 353 | 0x6822d0 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0x46, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0x46, 4) | inferred |
| 354 | 0x6822d0 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0x46, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0x46, 4) | inferred |
| 355 | 0x6822d0 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0x46, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0x46, 4) | inferred |
| 356 | 0x6822d0 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0x46, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0x46, 4) | inferred |
| 357 | 0x6822d0 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0x46, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0x46, 4) | inferred |
| 358 | 0x6822d8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x6822d8 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0x49, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0x49, 4) | inferred |
| 360 | 0x6822d8 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0x49, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0x49, 4) | inferred |
| 361 | 0x6822d8 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0x49, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0x49, 4) | inferred |
| 362 | 0x6822d8 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0x49, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0x49, 4) | inferred |
| 363 | 0x6822d8 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0x49, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0x49, 4) | inferred |
| 364 | 0x6822d8 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0x49, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0x49, 4) | inferred |
| 365 | 0x6822d8 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0x49, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0x49, 4) | inferred |
| 366 | 0x6822d8 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0x49, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0x49, 4) | inferred |
| 367 | 0x6822d8 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0x49, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0x49, 4) | inferred |
| 368 | 0x6822d8 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0x49, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0x49, 4) | inferred |
| 369 | 0x6822d8 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0x49, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0x49, 4) | inferred |
| 370 | 0x6822d8 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0x49, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0x49, 4) | inferred |
| 371 | 0x6822d8 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0x49, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0x49, 4) | inferred |
| 372 | 0x6822d8 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0x49, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0x49, 4) | inferred |
| 373 | 0x6822d8 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0x49, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0x49, 4) | inferred |
| 374 | 0x6822d8 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0x49, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0x49, 4) | inferred |
| 375 | 0x6822d8 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0x49, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0x49, 4) | inferred |
| 376 | 0x6822d8 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0x49, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0x49, 4) | inferred |
| 377 | 0x6822d8 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0x49, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0x49, 4) | inferred |
| 378 | 0x6822d8 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0x49, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0x49, 4) | inferred |
| 379 | 0x6822d8 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0x49, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0x49, 4) | inferred |
| 380 | 0x6822d8 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0x49, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0x49, 4) | inferred |
| 381 | 0x6822d8 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0x49, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0x49, 4) | inferred |
| 382 | 0x6822d8 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0x49, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0x49, 4) | inferred |
| 383 | 0x6822d8 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0x49, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0x49, 4) | inferred |
| 384 | 0x6822e0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1c, 8) | inferred |
| 385 | 0x6822e0 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0x4e, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0x4e, 4) | inferred |
| 386 | 0x6822e0 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0x4e, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0x4e, 4) | inferred |
| 387 | 0x6822e0 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0x4e, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0x4e, 4) | inferred |
| 388 | 0x6822e0 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0x4e, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0x4e, 4) | inferred |
| 389 | 0x6822e0 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0x4e, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0x4e, 4) | inferred |
| 390 | 0x6822e0 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0x4e, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0x4e, 4) | inferred |
| 391 | 0x6822e0 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0x4e, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0x4e, 4) | inferred |
| 392 | 0x6822e0 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0x4e, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0x4e, 4) | inferred |
| 393 | 0x6822e0 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0x4e, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0x4e, 4) | inferred |
| 394 | 0x6822e0 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0x4e, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0x4e, 4) | inferred |
| 395 | 0x6822e0 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0x4e, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0x4e, 4) | inferred |
| 396 | 0x6822e0 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0x4e, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0x4e, 4) | inferred |
| 397 | 0x6822e0 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0x4e, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0x4e, 4) | inferred |
| 398 | 0x6822e0 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0x4e, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0x4e, 4) | inferred |
| 399 | 0x6822e0 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0x4e, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0x4e, 4) | inferred |
| 400 | 0x6822e0 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0x4e, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0x4e, 4) | inferred |
| 401 | 0x6822e0 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0x4e, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0x4e, 4) | inferred |
| 402 | 0x6822e0 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0x4e, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0x4e, 4) | inferred |
| 403 | 0x6822e0 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0x4e, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0x4e, 4) | inferred |
| 404 | 0x6822e0 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0x4e, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0x4e, 4) | inferred |
| 405 | 0x6822e0 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0x4e, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0x4e, 4) | inferred |
| 406 | 0x6822e0 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0x4e, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0x4e, 4) | inferred |
| 407 | 0x6822e0 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0x4e, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0x4e, 4) | inferred |
| 408 | 0x6822e0 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0x4e, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0x4e, 4) | inferred |
| 409 | 0x6822e0 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0x4e, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0x4e, 4) | inferred |
| 410 | 0x6822e0 | (unique, 0x100001af, 8) = copy((ram, 0xdfe460, 8)) | (unique, 0x100001af, 8) | (ram, 0xdfe460, 8) | inferred |
| 411 | 0x6822e4 | (unique, 0x1000014f, 8) = piece((ram, 0xdfe470, 4), (ram, 0xdfe46c, 4)) | (unique, 0x1000014f, 8) | (ram, 0xdfe470, 4), (ram, 0xdfe46c, 4) | inferred |
| 412 | 0x6822e8 | (unique, 0x10000147, 8) = piece((ram, 0xdfe46c, 4), (ram, 0xdfe468, 4)) | (unique, 0x10000147, 8) | (ram, 0xdfe46c, 4), (ram, 0xdfe468, 4) | inferred |
| 413 | 0x6822f4 | (unique, 0x1000020f, 8) = (unique, 0x10000207, 8) + (const, 0xc, 8) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0xc, 8) | exact |
| 414 | 0x6822f4 | *((unique, 0x100000bf, 8)) = (ram, 0xdfe474, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (ram, 0xdfe474, 8) | exact |
| 415 | 0x6822f4 | *((unique, 0xcb00, 8)) = (unique, 0x1000014f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000014f, 8) | exact |
| 416 | 0x6822f4 | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (const, 0x14, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x14, 8) | exact |
| 417 | 0x6822f4 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xe0, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xe0, 4) | inferred |
| 418 | 0x6822f4 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xe1, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xe1, 4) | inferred |
| 419 | 0x6822f4 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xe0, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xe0, 4) | inferred |
| 420 | 0x6822f4 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xe1, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xe1, 4) | inferred |
| 421 | 0x6822f4 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xe0, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xe0, 4) | inferred |
| 422 | 0x6822f4 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xe1, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xe1, 4) | inferred |
| 423 | 0x6822f4 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xe0, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xe0, 4) | inferred |
| 424 | 0x6822f4 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xe1, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xe1, 4) | inferred |
| 425 | 0x6822f4 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xe0, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xe0, 4) | inferred |
| 426 | 0x6822f4 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xe1, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xe1, 4) | inferred |
| 427 | 0x6822f4 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xe0, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xe0, 4) | inferred |
| 428 | 0x6822f4 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xe1, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xe1, 4) | inferred |
| 429 | 0x6822f4 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xe0, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xe0, 4) | inferred |
| 430 | 0x6822f4 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xe1, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xe1, 4) | inferred |
| 431 | 0x6822f4 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xe0, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xe0, 4) | inferred |
| 432 | 0x6822f4 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xe1, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xe1, 4) | inferred |
| 433 | 0x6822f4 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xe0, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xe0, 4) | inferred |
| 434 | 0x6822f4 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xe1, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xe1, 4) | inferred |
| 435 | 0x6822f4 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xe0, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xe0, 4) | inferred |
| 436 | 0x6822f4 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xe1, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xe1, 4) | inferred |
| 437 | 0x6822f4 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xe0, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xe0, 4) | inferred |
| 438 | 0x6822f4 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xe1, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xe1, 4) | inferred |
| 439 | 0x6822f4 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xe0, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xe0, 4) | inferred |
| 440 | 0x6822f4 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xe1, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xe1, 4) | inferred |
| 441 | 0x6822f4 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xe0, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xe0, 4) | inferred |
| 442 | 0x6822f4 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xe1, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xe1, 4) | inferred |
| 443 | 0x6822f4 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xe0, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xe0, 4) | inferred |
| 444 | 0x6822f4 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xe1, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xe1, 4) | inferred |
| 445 | 0x6822f4 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xe0, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xe0, 4) | inferred |
| 446 | 0x6822f4 | (ram, 0xdfe474, 8) = indirect((ram, 0xdfe474, 8), (const, 0xe1, 4)) | (ram, 0xdfe474, 8) | (ram, 0xdfe474, 8), (const, 0xe1, 4) | inferred |
| 447 | 0x6822f4 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xe0, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xe0, 4) | inferred |
| 448 | 0x6822f4 | (ram, 0xdfe47c, 8) = indirect((ram, 0xdfe47c, 8), (const, 0xe1, 4)) | (ram, 0xdfe47c, 8) | (ram, 0xdfe47c, 8), (const, 0xe1, 4) | inferred |
| 449 | 0x6822f4 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xe0, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xe0, 4) | inferred |
| 450 | 0x6822f4 | (ram, 0xdfe484, 4) = indirect((ram, 0xdfe484, 4), (const, 0xe1, 4)) | (ram, 0xdfe484, 4) | (ram, 0xdfe484, 4), (const, 0xe1, 4) | inferred |
| 451 | 0x6822f4 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xe0, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xe0, 4) | inferred |
| 452 | 0x6822f4 | (ram, 0xdfe488, 4) = indirect((ram, 0xdfe488, 4), (const, 0xe1, 4)) | (ram, 0xdfe488, 4) | (ram, 0xdfe488, 4), (const, 0xe1, 4) | inferred |
| 453 | 0x6822f4 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xe0, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xe0, 4) | inferred |
| 454 | 0x6822f4 | (ram, 0xdfe48c, 4) = indirect((ram, 0xdfe48c, 4), (const, 0xe1, 4)) | (ram, 0xdfe48c, 4) | (ram, 0xdfe48c, 4), (const, 0xe1, 4) | inferred |
| 455 | 0x6822f4 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xe0, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xe0, 4) | inferred |
| 456 | 0x6822f4 | (ram, 0xdfe490, 8) = indirect((ram, 0xdfe490, 8), (const, 0xe1, 4)) | (ram, 0xdfe490, 8) | (ram, 0xdfe490, 8), (const, 0xe1, 4) | inferred |
| 457 | 0x6822f4 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xe0, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xe0, 4) | inferred |
| 458 | 0x6822f4 | (ram, 0xdfe498, 8) = indirect((ram, 0xdfe498, 8), (const, 0xe1, 4)) | (ram, 0xdfe498, 8) | (ram, 0xdfe498, 8), (const, 0xe1, 4) | inferred |
| 459 | 0x6822f4 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xe0, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xe0, 4) | inferred |
| 460 | 0x6822f4 | (ram, 0xdfe4a0, 4) = indirect((ram, 0xdfe4a0, 4), (const, 0xe1, 4)) | (ram, 0xdfe4a0, 4) | (ram, 0xdfe4a0, 4), (const, 0xe1, 4) | inferred |
| 461 | 0x6822f4 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xe0, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xe0, 4) | inferred |
| 462 | 0x6822f4 | (ram, 0xdfe4a4, 4) = indirect((ram, 0xdfe4a4, 4), (const, 0xe1, 4)) | (ram, 0xdfe4a4, 4) | (ram, 0xdfe4a4, 4), (const, 0xe1, 4) | inferred |
| 463 | 0x6822f4 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xe0, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xe0, 4) | inferred |
| 464 | 0x6822f4 | (ram, 0xdfe4a8, 4) = indirect((ram, 0xdfe4a8, 4), (const, 0xe1, 4)) | (ram, 0xdfe4a8, 4) | (ram, 0xdfe4a8, 4), (const, 0xe1, 4) | inferred |
| 465 | 0x6822f4 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xe0, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xe0, 4) | inferred |
| 466 | 0x6822f4 | (ram, 0xdfe4ac, 8) = indirect((ram, 0xdfe4ac, 8), (const, 0xe1, 4)) | (ram, 0xdfe4ac, 8) | (ram, 0xdfe4ac, 8), (const, 0xe1, 4) | inferred |
| 467 | 0x6822f4 | (unique, 0x10000207, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8) | inferred |
| 468 | 0x6822f4 | (unique, 0xcb00, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020f, 8) | inferred |
| 469 | 0x6822f4 | (unique, 0x10000217, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8) | inferred |
| 470 | 0x6822f4 | (unique, 0x100000bf, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000021f, 8) | inferred |
| 471 | 0x6822f8 | *((unique, 0x1000010f, 8)) = (unique, 0x10000147, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x10000147, 8) | exact |
| 472 | 0x6822f8 | *((register, 0x4000, 8)) = (unique, 0x100001af, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001af, 8) | exact |
| 473 | 0x6822f8 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xfe, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xfe, 4) | inferred |
| 474 | 0x6822f8 | (ram, 0xdfe428, 8) = indirect((ram, 0xdfe428, 8), (const, 0xff, 4)) | (ram, 0xdfe428, 8) | (ram, 0xdfe428, 8), (const, 0xff, 4) | inferred |
| 475 | 0x6822f8 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xfe, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xfe, 4) | inferred |
| 476 | 0x6822f8 | (ram, 0xdfe430, 4) = indirect((ram, 0xdfe430, 4), (const, 0xff, 4)) | (ram, 0xdfe430, 4) | (ram, 0xdfe430, 4), (const, 0xff, 4) | inferred |
| 477 | 0x6822f8 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xfe, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xfe, 4) | inferred |
| 478 | 0x6822f8 | (ram, 0xdfe434, 4) = indirect((ram, 0xdfe434, 4), (const, 0xff, 4)) | (ram, 0xdfe434, 4) | (ram, 0xdfe434, 4), (const, 0xff, 4) | inferred |
| 479 | 0x6822f8 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xfe, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xfe, 4) | inferred |
| 480 | 0x6822f8 | (ram, 0xdfe438, 4) = indirect((ram, 0xdfe438, 4), (const, 0xff, 4)) | (ram, 0xdfe438, 4) | (ram, 0xdfe438, 4), (const, 0xff, 4) | inferred |
| 481 | 0x6822f8 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xfe, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xfe, 4) | inferred |
| 482 | 0x6822f8 | (ram, 0xdfe43c, 8) = indirect((ram, 0xdfe43c, 8), (const, 0xff, 4)) | (ram, 0xdfe43c, 8) | (ram, 0xdfe43c, 8), (const, 0xff, 4) | inferred |
| 483 | 0x6822f8 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xfe, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xfe, 4) | inferred |
| 484 | 0x6822f8 | (ram, 0xdfe444, 8) = indirect((ram, 0xdfe444, 8), (const, 0xff, 4)) | (ram, 0xdfe444, 8) | (ram, 0xdfe444, 8), (const, 0xff, 4) | inferred |
| 485 | 0x6822f8 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xfe, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xfe, 4) | inferred |
| 486 | 0x6822f8 | (ram, 0xdfe44c, 4) = indirect((ram, 0xdfe44c, 4), (const, 0xff, 4)) | (ram, 0xdfe44c, 4) | (ram, 0xdfe44c, 4), (const, 0xff, 4) | inferred |
| 487 | 0x6822f8 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xfe, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xfe, 4) | inferred |
| 488 | 0x6822f8 | (ram, 0xdfe450, 4) = indirect((ram, 0xdfe450, 4), (const, 0xff, 4)) | (ram, 0xdfe450, 4) | (ram, 0xdfe450, 4), (const, 0xff, 4) | inferred |
| 489 | 0x6822f8 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xfe, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xfe, 4) | inferred |
| 490 | 0x6822f8 | (ram, 0xdfe454, 4) = indirect((ram, 0xdfe454, 4), (const, 0xff, 4)) | (ram, 0xdfe454, 4) | (ram, 0xdfe454, 4), (const, 0xff, 4) | inferred |
| 491 | 0x6822f8 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xfe, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xfe, 4) | inferred |
| 492 | 0x6822f8 | (ram, 0xdfe458, 8) = indirect((ram, 0xdfe458, 8), (const, 0xff, 4)) | (ram, 0xdfe458, 8) | (ram, 0xdfe458, 8), (const, 0xff, 4) | inferred |
| 493 | 0x6822f8 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xfe, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xfe, 4) | inferred |
| 494 | 0x6822f8 | (ram, 0xdfe460, 8) = indirect((ram, 0xdfe460, 8), (const, 0xff, 4)) | (ram, 0xdfe460, 8) | (ram, 0xdfe460, 8), (const, 0xff, 4) | inferred |
| 495 | 0x6822f8 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xfe, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xfe, 4) | inferred |
| 496 | 0x6822f8 | (ram, 0xdfe468, 4) = indirect((ram, 0xdfe468, 4), (const, 0xff, 4)) | (ram, 0xdfe468, 4) | (ram, 0xdfe468, 4), (const, 0xff, 4) | inferred |
| 497 | 0x6822f8 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xfe, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xfe, 4) | inferred |
| 498 | 0x6822f8 | (ram, 0xdfe46c, 4) = indirect((ram, 0xdfe46c, 4), (const, 0xff, 4)) | (ram, 0xdfe46c, 4) | (ram, 0xdfe46c, 4), (const, 0xff, 4) | inferred |
| 499 | 0x6822f8 | (ram, 0xdfe470, 4) = indirect((ram, 0xdfe470, 4), (const, 0xfe, 4)) | (ram, 0xdfe470, 4) | (ram, 0xdfe470, 4), (const, 0xfe, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x682270\n0x68236c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682270 | 0x68236c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x682270\n0x68236f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x682270 | 0x68236f | 64 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000af, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |

## Call Graph

```mermaid
flowchart LR
    SaveUser3dMarkers["SaveUser3dMarkers"]
    SaveUser3dMarkers_caller["SaveUser3dMarkers"]
    SaveUser3dMarkers_caller --> SaveUser3dMarkers
    malloc_callee["malloc"]
    SaveUser3dMarkers -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveUser3dMarkers -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveUser3dMarkers -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveUser3dMarkers -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveUser3dMarkers -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveUser3dMarkers -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveUser3dMarkers -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveUser3dMarkers -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveUser3dMarkers -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveUser3dMarkers -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveUser3dMarkers -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveUser3dMarkers -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveUser3dMarkers -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveUser3dMarkers -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveUser3dMarkers -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveUser3dMarkers` | `C3dMarkers` | `0x325b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682280` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6822a4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6822ac` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6822b4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6822d0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6822d8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6822e0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6822fc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682304` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68230c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682328` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682330` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x682338` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x682354` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68235c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e68` | — | — | DATA | No | Yes |
| `0x325b7c` | C3dMarkers::SaveUser3dMarkers | C3dMarkers | COMPUTED_CALL | Yes | Yes |
| `0x87c2b0` | — | — | INDIRECTION | No | Yes |
| `0x8dfea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | C3dMarkers::SaveUser3dMarkers | C3dMarkers | WRITE | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```


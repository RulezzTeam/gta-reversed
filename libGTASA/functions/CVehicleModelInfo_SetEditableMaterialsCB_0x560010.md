# Function: `SetEditableMaterialsCB`

> **Qualified Name:** `CVehicleModelInfo::SetEditableMaterialsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560010` |
| **Signature** | `RpMaterial * SetEditableMaterialsCB(RpMaterial * pMat, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 188 |
| **Body Range** | `0x560010` .. `0x5602ff` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1843
DWARF DIE: 81ad35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560010
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpMaterial * SetEditableMaterialsCB(RpMaterial * pMat, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: long * | long
 * TYPE: uint8 * | uint8
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: void * | void
 * TYPE: ulong * | ulong
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwRGBA * | RwRGBA
 */

/* VehicleModelInfo.cpp:1843
   DWARF DIE: 81ad35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * CVehicleModelInfo::SetEditableMaterialsCB(RpMaterial *pMat,void *pData)

{
  uint uVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar2;
  byte bVar3;
  RwReal RVar4;
  int iVar5;
  undefined8 *puVar6;
  uint8 *puVar7;
  long *plVar8;
  ulong *puVar9;
  undefined8 uVar10;
  RwRGBA *pRVar11;
  RwTexture *pRVar12;
  
  pRVar11 = &pMat->color;
                    /* Unresolved local var: int32 index@[???]
                       Unresolved local var: u_native * * ppData@[???]
                       Unresolved local var: uint32 matCol@[???] */
  aVar2 = (pRVar11->super_RwRGBA_Base).field_0;
  pRVar12 = pMat->texture;
  if (((ms_pRemapTexture != (RwTexture *)0x0) && (pRVar12 != (RwTexture *)0x0)) &&
     (iVar5 = strncmp((char *)pRVar12->name,"remap",5), iVar5 == 0)) {
    puVar6 = *(undefined8 **)pData;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = pMat;
    puVar6 = *(undefined8 **)pData;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = 8;
    puVar6 = *(undefined8 **)pData;
    pRVar12 = pMat->texture;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = pRVar12;
    pRVar12 = ms_pRemapTexture;
    pMat->texture = ms_pRemapTexture;
  }
  if (pRVar12 != ms_pLightsTexture) {
    uVar1 = (uint)aVar2 & 0xffffff;
    if (uVar1 < 0xff00ff) {
      if (uVar1 == 0xff3c) {
        puVar7 = ms_currentCol;
      }
      else {
        if (uVar1 != 0xaf00ff) {
          return pMat;
        }
        puVar7 = ms_currentCol + 1;
      }
    }
    else if (uVar1 == 0xff00ff) {
      puVar7 = ms_currentCol + 3;
    }
    else {
      if (uVar1 != 0xffff00) {
        return pMat;
      }
      puVar7 = ms_currentCol + 2;
    }
    puVar6 = *(undefined8 **)pData;
    bVar3 = *puVar7;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = pRVar11;
    puVar6 = *(undefined8 **)pData;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = 4;
    puVar9 = *(ulong **)pData;
    aVar2 = (pMat->color).super_RwRGBA_Base.field_0;
    *(ulong **)pData = puVar9 + 1;
    *puVar9 = (ulong)(uint)aVar2;
    (pMat->color).super_RwRGBA_Base.field_0.field_0.red =
         ms_vehicleColourTable[bVar3].super_RwRGBA_Base.field_0.field_0.red;
    (pMat->color).super_RwRGBA_Base.field_0.field_0.green =
         ms_vehicleColourTable[bVar3].super_RwRGBA_Base.field_0.field_0.green;
    (pMat->color).super_RwRGBA_Base.field_0.field_0.blue =
         ms_vehicleColourTable[bVar3].super_RwRGBA_Base.field_0.field_0.blue;
    return pMat;
  }
  uVar1 = (uint)aVar2 & 0xffffff;
  if (uVar1 < 0xffb9) {
    if (uVar1 == 0x3cff) {
      iVar5 = 3;
      goto LAB_005601f4;
    }
    if (uVar1 == 0xafff) {
      iVar5 = 0;
      goto LAB_005601f4;
    }
  }
  else {
    if (uVar1 == 0xffb9) {
      iVar5 = 2;
      goto LAB_005601f4;
    }
    if (uVar1 == 0xc8ff00) {
      iVar5 = 1;
      goto LAB_005601f4;
    }
  }
  iVar5 = -1;
LAB_005601f4:
  puVar6 = *(undefined8 **)pData;
  *(undefined8 **)pData = puVar6 + 1;
  *puVar6 = pRVar11;
  puVar6 = *(undefined8 **)pData;
  *(undefined8 **)pData = puVar6 + 1;
  *puVar6 = 4;
  puVar9 = *(ulong **)pData;
  aVar2 = (pRVar11->super_RwRGBA_Base).field_0;
  *(ulong **)pData = puVar9 + 1;
  *puVar9 = (ulong)(uint)aVar2;
  (pRVar11->super_RwRGBA_Base).field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((pRVar11->super_RwRGBA_Base).field_0 | 0xffffff);
  if ((iVar5 != -1) && (ms_lightsOn[iVar5] != false)) {
    puVar6 = *(undefined8 **)pData;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = pMat;
    puVar6 = *(undefined8 **)pData;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = 8;
    puVar6 = *(undefined8 **)pData;
    pRVar12 = pMat->texture;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = pRVar12;
    plVar8 = *(long **)pData;
    *(long **)pData = plVar8 + 1;
    *plVar8 = (long)&pMat->surfaceProps;
    puVar6 = *(undefined8 **)pData;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = 8;
    puVar6 = *(undefined8 **)pData;
    uVar10 = *(undefined8 *)&pMat->surfaceProps;
    *(undefined8 **)pData = puVar6 + 1;
    *puVar6 = uVar10;
    pMat->texture = ms_pLightsOnTexture;
    (pMat->surfaceProps).diffuse = gLightSurfProps.diffuse;
    RVar4 = gLightSurfProps.specular;
    (pMat->surfaceProps).ambient = gLightSurfProps.ambient;
    (pMat->surfaceProps).specular = RVar4;
  }
  return pMat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560034` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 1 | `0x560034` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560034` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x560034` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56003c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 5 | `0x56003c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x560044` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xc8dab0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x560044` | **CBRANCH** | `` | `(ram, 0x5600a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x560048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x560048` | **CBRANCH** | `` | `(ram, 0x5600a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x560050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56005c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000315, 8), (unique, 0x1000003f, 8),...` | Direct function call |
| 12 | `0x56005c` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x56005c` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56005c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x56005c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56005c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56005c` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x845963, 8)` | Direct copy/assignment of a value |
| 18 | `0x56005c` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x560060` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x560060` | **CBRANCH** | `` | `(ram, 0x5600a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x560064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 22 | `0x560064` | **CAST** | `(unique, 0x1000031d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x560068` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x56006c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 25 | `0x56006c` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x56006c` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56006c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x56006c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56006c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56006c` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x560070` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x560070` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x560070` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x560070` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x560070` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x560070` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x560074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 38 | `0x560074` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x56007c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x560080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 41 | `0x560080` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x560080` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x560080` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x560080` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x560080` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x560080` | **CAST** | `(unique, 0x10000335, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x560084` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 8)` | Store value to memory address |
| 48 | `0x560084` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x560084` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x560084` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x560084` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x560084` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x560088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 54 | `0x560088` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x56008c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 56 | `0x56008c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x560090` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x560094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 59 | `0x560094` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x560094` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x560094` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x560094` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x560094` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x560094` | **CAST** | `(unique, 0x10000345, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x560098` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 66 | `0x560098` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x560098` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x560098` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x560098` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x560098` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x560098` | **COPY** | `(unique, 0x1000030d, 8)` | `(ram, 0xc8dab0, 8)` | Direct copy/assignment of a value |
| 72 | `0x5600a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (ram, 0xc8dab0, 8)` | Store value to memory address |
| 73 | `0x5600a0` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5600a0` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5600a0` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5600a0` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5600a0` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5600a0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5600a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5600a4` | **MULTIEQUAL** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5600a4` | **MULTIEQUAL** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5600a4` | **MULTIEQUAL** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5600a4` | **MULTIEQUAL** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5600a4` | **MULTIEQUAL** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5600b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (ram, 0xc8da18, 8)` | Integer inequality comparison (!=) |
| 86 | `0x5600b4` | **CBRANCH** | `` | `(ram, 0x5600f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5600bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000034d, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 88 | `0x5600bc` | **CAST** | `(unique, 0x1000034d, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 89 | `0x5600d0` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x24300, 4), (const, 0xff00ff, 4)` | Unsigned integer less-than (<) |
| 90 | `0x5600d0` | **CBRANCH** | `` | `(ram, 0x560128, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5600d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xff3c, 4)` | Integer equality comparison (==) |
| 92 | `0x5600dc` | **CBRANCH** | `` | `(ram, 0x56016c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5600e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xaf00ff, 4)` | Integer inequality comparison (!=) |
| 94 | `0x5600ec` | **CBRANCH** | `` | `(ram, 0x5602e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5600f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5600f0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xc8daaa, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5600f4` | **BRANCH** | `` | `(ram, 0x56017c, 1)` | Unconditional jump to target address |
| 98 | `0x5600f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100003b5, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 99 | `0x5600f8` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 100 | `0x560104` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x24300, 4), (const, 0xffb9, 4)` | Unsigned integer less-than (<) |
| 101 | `0x560104` | **CBRANCH** | `` | `(ram, 0x560148, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 102 | `0x56010c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3cff, 4)` | Integer equality comparison (==) |
| 103 | `0x560110` | **CBRANCH** | `` | `(ram, 0x5601e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x560118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xafff, 4)` | Integer equality comparison (==) |
| 105 | `0x56011c` | **CBRANCH** | `` | `(ram, 0x5601f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x560120` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x560124` | **BRANCH** | `` | `(ram, 0x5601f4, 1)` | Unconditional jump to target address |
| 108 | `0x56012c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xff00ff, 4)` | Integer equality comparison (==) |
| 109 | `0x560130` | **CBRANCH** | `` | `(ram, 0x560178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x560138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xffff00, 4)` | Integer inequality comparison (!=) |
| 111 | `0x56013c` | **CBRANCH** | `` | `(ram, 0x5602e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x560140` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x560140` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xc8daaa, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x560144` | **BRANCH** | `` | `(ram, 0x56017c, 1)` | Unconditional jump to target address |
| 115 | `0x56014c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xffb9, 4)` | Integer equality comparison (==) |
| 116 | `0x560150` | **CBRANCH** | `` | `(ram, 0x5601e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x56015c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xc8ff00, 4)` | Integer equality comparison (==) |
| 118 | `0x560160` | **CBRANCH** | `` | `(ram, 0x5601f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x560164` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 120 | `0x560168` | **BRANCH** | `` | `(ram, 0x5601f4, 1)` | Unconditional jump to target address |
| 121 | `0x560170` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xc8daaa, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x560174` | **BRANCH** | `` | `(ram, 0x56017c, 1)` | Unconditional jump to target address |
| 123 | `0x560178` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x560178` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xc8daaa, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x56017c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 126 | `0x56017c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x56017c` | **CAST** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 128 | `0x560180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 129 | `0x560180` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x560180` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x560180` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x560184` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x560188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 134 | `0x560188` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x560188` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x560188` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x560188` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x560188` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x560188` | **CAST** | `(unique, 0x10000359, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 140 | `0x56018c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 141 | `0x56018c` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x56018c` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x56018c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x56018c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x56018c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x560190` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 147 | `0x560190` | **CAST** | `(unique, 0x10000361, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 148 | `0x560198` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x56019c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 150 | `0x56019c` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x56019c` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x56019c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x56019c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x56019c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x56019c` | **CAST** | `(unique, 0x10000369, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 156 | `0x5601a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 8)` | Store value to memory address |
| 157 | `0x5601a0` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5601a0` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5601a0` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5601a0` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5601a0` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5601a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 163 | `0x5601a4` | **CAST** | `(unique, 0x10000371, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 164 | `0x5601a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 165 | `0x5601a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000379, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x5601a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5601a8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5601a8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5601a8` | **CAST** | `(unique, 0x10000379, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 170 | `0x5601ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5601b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 172 | `0x5601b0` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5601b0` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5601b0` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5601b0` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5601b0` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5601b0` | **CAST** | `(unique, 0x1000037d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 178 | `0x5601bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8)` | Store value to memory address |
| 179 | `0x5601bc` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5601bc` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5601bc` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5601bc` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5601bc` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5601c0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5601c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5601c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 187 | `0x5601c4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5601c4` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5601c4` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5601c4` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x5601c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 192 | `0x5601c8` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5601c8` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5601c8` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5601c8` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5601c8` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5601c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5601c8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5601c8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5601c8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5601c8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x5601cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x5601cc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5601cc` | **PTRADD** | `(unique, 0x100001df, 8)` | `(unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x5601cc` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5601cc` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5601cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000395, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5601cc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x5601d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 210 | `0x5601d0` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5601d0` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5601d0` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5601d0` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5601d0` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5601d0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5601d0` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5601d0` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5601d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5601d0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x5601d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x5601d4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5601d4` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5601d4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5601d4` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5601d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5601d4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x5601d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 228 | `0x5601d8` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5601d8` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5601d8` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5601d8` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5601d8` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5601d8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5601d8` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5601d8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5601d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ad, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5601d8` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x5601e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 239 | `0x5601e4` | **BRANCH** | `` | `(ram, 0x5601f4, 1)` | Unconditional jump to target address |
| 240 | `0x5601e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 241 | `0x5601ec` | **BRANCH** | `` | `(ram, 0x5601f4, 1)` | Unconditional jump to target address |
| 242 | `0x5601f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 243 | `0x5601f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 244 | `0x5601f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5601f4` | **CAST** | `(unique, 0x100003b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 246 | `0x5601f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 247 | `0x5601fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x560200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 249 | `0x560200` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x560200` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x560200` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x560200` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x560200` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x560200` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 255 | `0x560204` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 256 | `0x560204` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x560204` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x560204` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x560204` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x560204` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x560208` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 262 | `0x560208` | **CAST** | `(unique, 0x100003c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 263 | `0x560210` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x560214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 265 | `0x560214` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x560214` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x560214` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x560214` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x560214` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x560214` | **CAST** | `(unique, 0x100003d1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 271 | `0x560218` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 8)` | Store value to memory address |
| 272 | `0x560218` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x560218` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x560218` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x560218` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x560218` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x56021c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 278 | `0x56021c` | **CAST** | `(unique, 0x100003d9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 279 | `0x560220` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 280 | `0x560220` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100003e1, 4)` | Zero-extend integer to a larger bit-width |
| 281 | `0x560220` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x560220` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x560220` | **CAST** | `(unique, 0x100003e1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 284 | `0x560224` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x560228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 286 | `0x560228` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x560228` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x560228` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x560228` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x560228` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x560228` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 292 | `0x56022c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8)` | Store value to memory address |
| 293 | `0x56022c` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x56022c` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x56022c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x56022c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x56022c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x560230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 299 | `0x560230` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x560230` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x560234` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff, 4)` | Bitwise OR |
| 302 | `0x560238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x100003ed, 4)` | Store value to memory address |
| 303 | `0x560238` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x560238` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x560238` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x560238` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x560238` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x560238` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x560238` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x560238` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 311 | `0x56023c` | **CBRANCH** | `` | `(ram, 0x5602e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x560248` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 313 | `0x560248` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x560248` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 315 | `0x560248` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xc8db40, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x56024c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x56024c` | **CBRANCH** | `` | `(ram, 0x5602e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x560250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 319 | `0x560250` | **CAST** | `(unique, 0x100003f1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 320 | `0x560254` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x560258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 322 | `0x560258` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x560258` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x560258` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x560258` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x560258` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x560258` | **CAST** | `(unique, 0x100003f9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 328 | `0x56025c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 329 | `0x56025c` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x56025c` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x56025c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x56025c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x56025c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x560260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 335 | `0x560260` | **CAST** | `(unique, 0x10000401, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 336 | `0x560268` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x56026c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 338 | `0x56026c` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x56026c` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x56026c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x56026c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x56026c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x56026c` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 344 | `0x560270` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 8)` | Store value to memory address |
| 345 | `0x560270` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x560270` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x560270` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x560270` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x560270` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x560274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 351 | `0x560274` | **CAST** | `(unique, 0x10000411, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 352 | `0x560278` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 353 | `0x560278` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x56027c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x560280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 356 | `0x560280` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x560280` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x560280` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x560280` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x560280` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x560280` | **CAST** | `(unique, 0x10000419, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 362 | `0x560284` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8)` | Store value to memory address |
| 363 | `0x560284` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x560284` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x560284` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x560284` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x560284` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x560288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 369 | `0x560288` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 370 | `0x56028c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x560290` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x560294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 373 | `0x560294` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x560294` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x560294` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x560294` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x560294` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x560294` | **CAST** | `(unique, 0x10000429, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 379 | `0x560298` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000431, 8)` | Store value to memory address |
| 380 | `0x560298` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x560298` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x560298` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x560298` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x560298` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x560298` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 386 | `0x56029c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000439, 8)` | Load value from memory address |
| 387 | `0x56029c` | **CAST** | `(unique, 0x10000439, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 388 | `0x5602a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5602a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 390 | `0x5602a4` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5602a4` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5602a4` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5602a4` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5602a4` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5602a4` | **CAST** | `(unique, 0x10000441, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 396 | `0x5602a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 8)` | Store value to memory address |
| 397 | `0x5602a8` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5602a8` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5602a8` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5602a8` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5602a8` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5602ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000449, 8)` | Load value from memory address |
| 403 | `0x5602ac` | **CAST** | `(unique, 0x10000449, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 404 | `0x5602b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 405 | `0x5602b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5602b0` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 407 | `0x5602bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x5602c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 409 | `0x5602c0` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5602c0` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5602c0` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5602c0` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5602c0` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5602c0` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 415 | `0x5602c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 416 | `0x5602c4` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5602c4` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5602c4` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5602c4` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5602c4` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5602cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (ram, 0xc8da20, 8)` | Store value to memory address |
| 422 | `0x5602cc` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5602cc` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5602cc` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5602cc` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5602cc` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5602cc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5602dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95fbac, 4)` | Store value to memory address |
| 429 | `0x5602dc` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5602dc` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5602dc` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5602dc` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5602dc` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5602dc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5602dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5602e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (ram, 0x95fba4, 4)` | Store value to memory address |
| 437 | `0x5602e4` | **INDIRECT** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5602e4` | **INDIRECT** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5602e4` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5602e4` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5602e4` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5602e4` | **SUBPIECE** | `(ram, 0x95fba4, 4)` | `(ram, 0x95fba4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x5602e4` | **SUBPIECE** | `(ram, 0x95fba8, 4)` | `(ram, 0x95fba4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x5602e4` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5602e4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5602e4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5602e4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5602e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x10000309, 4)` | Store value to memory address |
| 449 | `0x5602e4` | **COPY** | `(unique, 0x10000309, 4)` | `(ram, 0x95fba8, 4)` | Direct copy/assignment of a value |
| 450 | `0x5602e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 451 | `0x5602e8` | **MULTIEQUAL** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5602e8` | **MULTIEQUAL** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5602e8` | **MULTIEQUAL** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5602e8` | **MULTIEQUAL** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5602e8` | **MULTIEQUAL** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5602e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 457 | `0x5602e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 458 | `0x5602e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 459 | `0x5602fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 460 | `0x5602fc` | **COPY** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8)` | Direct copy/assignment of a value |
| 461 | `0x5602fc` | **COPY** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4)` | Direct copy/assignment of a value |
| 462 | `0x5602fc` | **COPY** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8)` | Direct copy/assignment of a value |
| 463 | `0x5602fc` | **COPY** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8)` | Direct copy/assignment of a value |
| 464 | `0x5602fc` | **COPY** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8)` | Direct copy/assignment of a value |
| 465 | `0x5602fc` | **COPY** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8)` | Direct copy/assignment of a value |
| 466 | `0x5602fc` | **COPY** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4)` | Direct copy/assignment of a value |
| 467 | `0x5602fc` | **COPY** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8)` | Direct copy/assignment of a value |
| 468 | `0x5602fc` | **COPY** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8)` | Direct copy/assignment of a value |
| 469 | `0x5602fc` | **COPY** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8)` | Direct copy/assignment of a value |
| 470 | `0x5602fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 471 | `0x5602fc` | **COPY** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8)` | Direct copy/assignment of a value |
| 472 | `0x5602fc` | **COPY** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4)` | Direct copy/assignment of a value |
| 473 | `0x5602fc` | **COPY** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8)` | Direct copy/assignment of a value |
| 474 | `0x5602fc` | **COPY** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8)` | Direct copy/assignment of a value |
| 475 | `0x5602fc` | **COPY** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8)` | Direct copy/assignment of a value |
| 476 | `0x5602fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 477 | `0x5602fc` | **COPY** | `(ram, 0x95fba4, 8)` | `(ram, 0x95fba4, 8)` | Direct copy/assignment of a value |
| 478 | `0x5602fc` | **COPY** | `(ram, 0x95fbac, 4)` | `(ram, 0x95fbac, 4)` | Direct copy/assignment of a value |
| 479 | `0x5602fc` | **COPY** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8)` | Direct copy/assignment of a value |
| 480 | `0x5602fc` | **COPY** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8)` | Direct copy/assignment of a value |
| 481 | `0x5602fc` | **COPY** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8)` | Direct copy/assignment of a value |
| 482 | `0x5602fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aVar2 | (unique, 0x48f00, 4) | ? | — | 218 | 1226 | 1008 |
| aVar2 | (unique, 0x48f00, 4) | ? | — | 417 | 1240 | 823 |
| aVar2 | (unique, 0x49300, 4) | ? | — | 37 | 1234 | 1197 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 130 | 313 | 183 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 335 | 582 | 247 |
| RVar4 | (unique, 0x10000309, 4) | ? | — | 1210 | 1211 | 1 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 188 | 1203 | 1015 |
| puVar6 | (register, 0x4040, 8) | ? | — | 69 | 1128 | 1059 |
| puVar6 | (register, 0x4040, 8) | ? | — | 82 | 1129 | 1047 |
| puVar6 | (register, 0x4040, 8) | ? | — | 96 | 1131 | 1035 |
| puVar6 | (register, 0x4040, 8) | ? | — | 450 | 1153 | 703 |
| puVar6 | (register, 0x4040, 8) | ? | — | 463 | 1154 | 691 |
| puVar6 | (register, 0x4040, 8) | ? | — | 477 | 1156 | 679 |
| puVar6 | (register, 0x4040, 8) | ? | — | 512 | 1159 | 647 |
| puVar6 | (register, 0x4040, 8) | ? | — | 525 | 1161 | 636 |
| puVar6 | (register, 0x4048, 8) | ? | — | 186 | 1133 | 947 |
| puVar6 | (register, 0x4048, 8) | ? | — | 202 | 1134 | 932 |
| puVar6 | (register, 0x4048, 8) | ? | — | 378 | 1147 | 769 |
| puVar6 | (register, 0x4048, 8) | ? | — | 401 | 1148 | 747 |
| iVar5 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 384 | 822 | 438 |
| iVar5 | (register, 0x4040, 4) | ? | — | 821 | 822 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 822 | 826 | 4 |
| iVar5 | (register, 0x4040, 4) | ? | — | 822 | 825 | 3 |
| iVar5 | (register, 0x4040, 4) | ? | — | 822 | 824 | 2 |
| iVar5 | (register, 0x4040, 4) | ? | — | 822 | 823 | 1 |
| plVar8 | (register, 0x4040, 8) | ? | — | 492 | 1158 | 666 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 180 | 740 | 560 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 323 | 740 | 417 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 331 | 740 | 409 |
| puVar7 | (register, 0x4040, 8) | ? | — | 188 | 740 | 552 |
| puVar7 | (register, 0x4040, 8) | ? | — | 291 | 740 | 449 |
| pMat | (register, 0x4000, 8) | ? | — | 80 | 1208 | 1128 |
| pData | (register, 0x4008, 8) | ? | — | 1214 | 1256 | 42 |
| uVar10 | (register, 0x4048, 8) | ? | — | 527 | 541 | 14 |
| puVar9 | (register, 0x4048, 8) | ? | — | 216 | 1137 | 921 |
| puVar9 | (register, 0x4048, 8) | ? | — | 415 | 1150 | 735 |
| pRVar12 | (unique, 0x1000030d, 8) | ? | — | 805 | 1212 | 407 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 98 | 109 | 11 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 479 | 490 | 11 |
| pRVar12 | (register, 0x40c0, 8) | ? | — | 123 | 805 | 682 |
| pRVar12 | (register, 0x40c0, 8) | ? | — | 42 | 1127 | 1085 |
| pRVar11 | (register, 0x40a8, 8) | ? | — | 200 | 1152 | 952 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMat | RpMaterial * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMat | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4040, 4) | 0x5601f4 | INT_NOTEQUAL@0x5601f8, INT_SEXT@0x560248 |
| puVar7 | (register, 0x4040, 8) | 0x56017c | LOAD@0x560180 |
| pRVar12 | (register, 0x40c0, 8) | 0x5600a4 | INT_NOTEQUAL@0x5600b0 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 169

## Decompiler AST

Nodes: 998 | Edges: 997

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560010 | — |
| block_1 | BlockNode | B1 | 0x560048 | — |
| block_2 | BlockNode | B2 | 0x56004c | — |
| block_3 | BlockNode | B3 | 0x560064 | — |
| block_4 | BlockNode | B4 | 0x5600a4 | — |
| block_5 | BlockNode | B5 | 0x5600b8 | — |
| block_6 | BlockNode | B6 | 0x560128 | — |
| block_7 | BlockNode | B7 | 0x560178 | — |
| block_8 | BlockNode | B8 | 0x560134 | — |
| block_9 | BlockNode | B9 | 0x5602e8 | — |
| block_10 | BlockNode | B10 | 0x560140 | — |
| block_11 | BlockNode | B11 | 0x5600d4 | — |
| block_12 | BlockNode | B12 | 0x56016c | — |
| block_13 | BlockNode | B13 | 0x5600e0 | — |
| block_14 | BlockNode | B14 | 0x5602e8 | — |
| block_15 | BlockNode | B15 | 0x5600f0 | — |
| block_16 | BlockNode | B16 | 0x56017c | — |
| block_17 | BlockNode | B17 | 0x5600f8 | — |
| block_18 | BlockNode | B18 | 0x560148 | — |
| block_19 | BlockNode | B19 | 0x5601e8 | — |
| block_20 | BlockNode | B20 | 0x560154 | — |
| block_21 | BlockNode | B21 | 0x560164 | — |
| block_22 | BlockNode | B22 | 0x560108 | — |
| block_23 | BlockNode | B23 | 0x5601e0 | — |
| block_24 | BlockNode | B24 | 0x560114 | — |
| block_25 | BlockNode | B25 | 0x5601f0 | — |
| block_26 | BlockNode | B26 | 0x560120 | — |
| block_27 | BlockNode | B27 | 0x5601f4 | — |
| block_28 | BlockNode | B28 | 0x560240 | — |
| block_29 | BlockNode | B29 | 0x560250 | — |
| block_30 | BlockNode | B30 | 0x5602e8 | — |
| stmt_0 | StmtNode | load | 0x560034 | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560034 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560034 | 2 |
| expr_5 | ExprNode | (unique, 0x10000097, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560034 | 3 |
| expr_7 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x56003c | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56003c | 5 |
| expr_11 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560044 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0xc8dab0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x560044 | 7 |
| expr_15 | ExprNode | None (ram, 0x5600a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x560048 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x560048 | 9 |
| expr_19 | ExprNode | None (ram, 0x5600a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x560050 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x56005c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000315, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x56005c | 12 |
| expr_25 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56005c | 13 |
| expr_27 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56005c | 14 |
| expr_29 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56005c | 15 |
| expr_31 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56005c | 16 |
| expr_33 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56005c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (const, 0x845963, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56005c | 18 |
| expr_37 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x560060 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x560060 | 20 |
| expr_41 | ExprNode | None (ram, 0x5600a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x560064 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x560064 | 22 |
| expr_45 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x560068 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x56006c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56006c | 25 |
| expr_51 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56006c | 26 |
| expr_53 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56006c | 27 |
| expr_55 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56006c | 28 |
| expr_57 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56006c | 29 |
| expr_59 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56006c | 30 |
| expr_61 | ExprNode | (unique, 0x10000325, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | store | 0x560070 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x560070 | 32 |
| expr_65 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x560070 | 33 |
| expr_67 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x560070 | 34 |
| expr_69 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x560070 | 35 |
| expr_71 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x560070 | 36 |
| expr_73 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | load | 0x560074 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x560074 | 38 |
| expr_77 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56007c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x560080 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x560080 | 41 |
| expr_83 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x560080 | 42 |
| expr_85 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x560080 | 43 |
| expr_87 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x560080 | 44 |
| expr_89 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x560080 | 45 |
| expr_91 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x560080 | 46 |
| expr_93 | ExprNode | (unique, 0x10000335, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | store | 0x560084 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x560084 | 48 |
| expr_97 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x560084 | 49 |
| expr_99 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x560084 | 50 |
| expr_101 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x560084 | 51 |
| expr_103 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x560084 | 52 |
| expr_105 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | load | 0x560088 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x560088 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | load | 0x56008c | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56008c | 56 |
| expr_113 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x560090 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x560094 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x560094 | 59 |
| expr_119 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x560094 | 60 |
| expr_121 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x560094 | 61 |
| expr_123 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x560094 | 62 |
| expr_125 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x560094 | 63 |
| expr_127 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x560094 | 64 |
| expr_129 | ExprNode | (unique, 0x10000345, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | store | 0x560098 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x560098 | 66 |
| expr_133 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x6d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x560098 | 67 |
| expr_135 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x6d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x560098 | 68 |
| expr_137 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x560098 | 69 |
| expr_139 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x6d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x560098 | 70 |
| expr_141 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x6d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x560098 | 71 |
| expr_143 | ExprNode | (unique, 0x1000030d, 8) (ram, 0xc8dab0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5600a0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (ram, 0xc8dab0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5600a0 | 73 |
| expr_147 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5600a0 | 74 |
| expr_149 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5600a0 | 75 |
| expr_151 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x71, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5600a0 | 76 |
| expr_153 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x71, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5600a0 | 77 |
| expr_155 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x71, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5600a0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5600a4 | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x5600a4 | 80 |
| expr_161 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x5600a4 | 81 |
| expr_163 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x5600a4 | 82 |
| expr_165 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8)... | — | — |
| stmt_166 | StmtNode | assignment | 0x5600a4 | 83 |
| expr_167 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8)... | — | — |
| stmt_168 | StmtNode | assignment | 0x5600a4 | 84 |
| expr_169 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)... | — | — |
| stmt_170 | StmtNode | assignment | 0x5600b0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (ram, 0xc8da18, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x5600b4 | 86 |
| expr_173 | ExprNode | None (ram, 0x5600f8, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5600bc | 87 |
| expr_175 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000034d, 4), (const, 0xffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5600bc | 88 |
| expr_177 | ExprNode | (unique, 0x1000034d, 4) (unique, 0x49300, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5600d0 | 89 |
| expr_179 | ExprNode | (unique, 0x2800, 1) (unique, 0x24300, 4), (const, 0xff00ff, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5600d0 | 90 |
| expr_181 | ExprNode | None (ram, 0x560128, 1), (unique, 0x2800, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5600d8 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xff3c, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5600dc | 92 |
| expr_185 | ExprNode | None (ram, 0x56016c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5600e8 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xaf00ff, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5600ec | 94 |
| expr_189 | ExprNode | None (ram, 0x5602e8, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5600f0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5600f0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xc8daaa, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5600f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x56017c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5600f8 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (unique, 0x100003b5, 4), (const, 0xffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5600f8 | 99 |
| expr_199 | ExprNode | (unique, 0x100003b5, 4) (unique, 0x49300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x560104 | 100 |
| expr_201 | ExprNode | (unique, 0x2800, 1) (unique, 0x24300, 4), (const, 0xffb9, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x560104 | 101 |
| expr_203 | ExprNode | None (ram, 0x560148, 1), (unique, 0x2800, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x56010c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3cff, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x560110 | 103 |
| expr_207 | ExprNode | None (ram, 0x5601e0, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x560118 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xafff, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x56011c | 105 |
| expr_211 | ExprNode | None (ram, 0x5601f0, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x560120 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x560124 | 107 |
| expr_215 | ExprNode | None (ram, 0x5601f4, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x56012c | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xff00ff, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x560130 | 109 |
| expr_219 | ExprNode | None (ram, 0x560178, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x560138 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xffff00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x56013c | 111 |
| expr_223 | ExprNode | None (ram, 0x5602e8, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x560140 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x560140 | 113 |
| expr_227 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xc8daaa, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x560144 | 114 |
| expr_229 | ExprNode | None (ram, 0x56017c, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x56014c | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xffb9, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x560150 | 116 |
| expr_233 | ExprNode | None (ram, 0x5601e8, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x56015c | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xc8ff00, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x560160 | 118 |
| expr_237 | ExprNode | None (ram, 0x5601f0, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x560164 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x560168 | 120 |
| expr_241 | ExprNode | None (ram, 0x5601f4, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x560170 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xc8daaa, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x560174 | 122 |
| expr_245 | ExprNode | None (ram, 0x56017c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x560178 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x560178 | 124 |
| expr_249 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xc8daaa, 8) | — | — |
| stmt_250 | StmtNode | load | 0x56017c | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56017c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x56017c | 127 |
| expr_255 | ExprNode | (unique, 0x10000351, 8) (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | load | 0x560180 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x560180 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x560180 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x560180 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x560184 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x560188 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x560188 | 134 |
| expr_269 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xc6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x560188 | 135 |
| expr_271 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xc6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x560188 | 136 |
| expr_273 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xc6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x560188 | 137 |
| expr_275 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xc6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x560188 | 138 |
| expr_277 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xc6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x560188 | 139 |
| expr_279 | ExprNode | (unique, 0x10000359, 8) (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x56018c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x40a8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x56018c | 141 |
| expr_283 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xc8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56018c | 142 |
| expr_285 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xc8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x56018c | 143 |
| expr_287 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xc8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56018c | 144 |
| expr_289 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xc8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x56018c | 145 |
| expr_291 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xc8, 4) | — | — |
| stmt_292 | StmtNode | load | 0x560190 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x560190 | 147 |
| expr_295 | ExprNode | (unique, 0x10000361, 8) (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x560198 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | store | 0x56019c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56019c | 150 |
| expr_301 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xd4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x56019c | 151 |
| expr_303 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xd4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x56019c | 152 |
| expr_305 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xd4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x56019c | 153 |
| expr_307 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xd4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x56019c | 154 |
| expr_309 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xd4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x56019c | 155 |
| expr_311 | ExprNode | (unique, 0x10000369, 8) (register, 0x4008, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5601a0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5601a0 | 157 |
| expr_315 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xd6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5601a0 | 158 |
| expr_317 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xd6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5601a0 | 159 |
| expr_319 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xd6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5601a0 | 160 |
| expr_321 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xd6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5601a0 | 161 |
| expr_323 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xd6, 4) | — | — |
| stmt_324 | StmtNode | load | 0x5601a4 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5601a4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000371, 8) (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5601a8 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5601a8 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (unique, 0x10000379, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5601a8 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5601a8 | 167 |
| expr_335 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5601a8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5601a8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000379, 4) (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5601ac | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x5601b0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5601b0 | 172 |
| expr_345 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xe4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5601b0 | 173 |
| expr_347 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xe4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5601b0 | 174 |
| expr_349 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xe4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5601b0 | 175 |
| expr_351 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xe4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5601b0 | 176 |
| expr_353 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xe4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5601b0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | store | 0x5601bc | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5601bc | 179 |
| expr_359 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xe9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5601bc | 180 |
| expr_361 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xe9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5601bc | 181 |
| expr_363 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xe9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5601bc | 182 |
| expr_365 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xe9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5601bc | 183 |
| expr_367 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xe9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5601c0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5601c0 | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000047, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_372 | StmtNode | load | 0x5601c4 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5601c4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000221, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5601c4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5601c4 | 189 |
| expr_379 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5601c4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000291, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | store | 0x5601c8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5601c8 | 192 |
| expr_385 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xf7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5601c8 | 193 |
| expr_387 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xf7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5601c8 | 194 |
| expr_389 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xf7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5601c8 | 195 |
| expr_391 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xf7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5601c8 | 196 |
| expr_393 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xf7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5601c8 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5601c8 | 198 |
| expr_397 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5601c8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000229, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5601c8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000299, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5601c8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000229, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x5601cc | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5601cc | 203 |
| expr_407 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5601cc | 204 |
| expr_409 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000004f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x5601cc | 205 |
| expr_411 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5601cc | 206 |
| expr_413 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5601cc | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000395, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5601cc | 208 |
| expr_417 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000231, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | store | 0x5601d0 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5601d0 | 210 |
| expr_421 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0xfd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5601d0 | 211 |
| expr_423 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0xfd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5601d0 | 212 |
| expr_425 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xfd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5601d0 | 213 |
| expr_427 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xfd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5601d0 | 214 |
| expr_429 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0xfd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5601d0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5601d0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000241, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5601d0 | 217 |
| expr_435 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5601d0 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039d, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5601d0 | 219 |
| expr_439 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100002a9, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | load | 0x5601d4 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5601d4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5601d4 | 222 |
| expr_445 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_446 | StmtNode | assignment | 0x5601d4 | 223 |
| expr_447 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5601d4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5601d4 | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a5, 8), (const, 0x2, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5601d4 | 226 |
| expr_453 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000251, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | store | 0x5601d8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x5601d8 | 228 |
| expr_457 | ExprNode | (ram, 0x95fba4, 8) (ram, 0x95fba4, 8), (const, 0x103, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5601d8 | 229 |
| expr_459 | ExprNode | (ram, 0x95fbac, 4) (ram, 0x95fbac, 4), (const, 0x103, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5601d8 | 230 |
| expr_461 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x103, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5601d8 | 231 |
| expr_463 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x103, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5601d8 | 232 |
| expr_465 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x103, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5601d8 | 233 |
| expr_467 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560034 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 1 | 0x560034 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x560034 | (unique, 0x10000097, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x560034 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56003c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 5 | 0x56003c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x560044 | (unique, 0x31600, 1) = int_notequal((ram, 0xc8dab0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xc8dab0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x560044 | if ((unique, 0x31600, 1)) goto (ram, 0x5600a4, 1) |  | (ram, 0x5600a4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x560048 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x560048 | if ((unique, 0x31600, 1)) goto (ram, 0x5600a4, 1) |  | (ram, 0x5600a4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x560050 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 11 | 0x56005c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000315, 8), (unique, 0x1000003f, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000315, 8), (unique, 0x1000003f, 8... | inferred |
| 12 | 0x56005c | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x41, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x41, 4) | inferred |
| 13 | 0x56005c | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x41, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x41, 4) | inferred |
| 14 | 0x56005c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x41, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x41, 4) | inferred |
| 15 | 0x56005c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x41, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x41, 4) | inferred |
| 16 | 0x56005c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x41, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x41, 4) | inferred |
| 17 | 0x56005c | (unique, 0x1000003f, 8) = copy((const, 0x845963, 8)) | (unique, 0x1000003f, 8) | (const, 0x845963, 8) | inferred |
| 18 | 0x56005c | (unique, 0x10000315, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x560060 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x560060 | if ((unique, 0x31300, 1)) goto (ram, 0x5600a4, 1) |  | (ram, 0x5600a4, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x560064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 22 | 0x560064 | (unique, 0x1000031d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031d, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x560068 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x56006c | *((unique, 0x10000325, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x23700, 8) | exact |
| 25 | 0x56006c | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x4e, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x4e, 4) | inferred |
| 26 | 0x56006c | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x4e, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x56006c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x4e, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x4e, 4) | inferred |
| 28 | 0x56006c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x4e, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x4e, 4) | inferred |
| 29 | 0x56006c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x4e, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x56006c | (unique, 0x10000325, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000325, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x560070 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 32 | 0x560070 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x50, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x50, 4) | inferred |
| 33 | 0x560070 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x50, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x50, 4) | inferred |
| 34 | 0x560070 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x50, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x50, 4) | inferred |
| 35 | 0x560070 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x50, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x50, 4) | inferred |
| 36 | 0x560070 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x50, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x50, 4) | inferred |
| 37 | 0x560074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 38 | 0x560074 | (unique, 0x1000032d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x56007c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x560080 | *((unique, 0x10000335, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x23700, 8) | exact |
| 41 | 0x560080 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x5c, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x5c, 4) | inferred |
| 42 | 0x560080 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x5c, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x5c, 4) | inferred |
| 43 | 0x560080 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x5c, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x5c, 4) | inferred |
| 44 | 0x560080 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x5c, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x5c, 4) | inferred |
| 45 | 0x560080 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x5c, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x5c, 4) | inferred |
| 46 | 0x560080 | (unique, 0x10000335, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000335, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x560084 | *((register, 0x4040, 8)) = (const, 0x8, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 48 | 0x560084 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x5e, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x5e, 4) | inferred |
| 49 | 0x560084 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x5e, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x560084 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x5e, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x5e, 4) | inferred |
| 51 | 0x560084 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x5e, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x5e, 4) | inferred |
| 52 | 0x560084 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x5e, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x5e, 4) | inferred |
| 53 | 0x560088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 54 | 0x560088 | (unique, 0x1000033d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000033d, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x56008c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 56 | 0x56008c | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x560090 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x560094 | *((unique, 0x10000345, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x23700, 8) | exact |
| 59 | 0x560094 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x6b, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x6b, 4) | inferred |
| 60 | 0x560094 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x6b, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x6b, 4) | inferred |
| 61 | 0x560094 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x6b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x6b, 4) | inferred |
| 62 | 0x560094 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x6b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x6b, 4) | inferred |
| 63 | 0x560094 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x6b, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x6b, 4) | inferred |
| 64 | 0x560094 | (unique, 0x10000345, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000345, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x560098 | *((register, 0x4040, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 66 | 0x560098 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x6d, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x6d, 4) | inferred |
| 67 | 0x560098 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x6d, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x6d, 4) | inferred |
| 68 | 0x560098 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x6d, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x6d, 4) | inferred |
| 69 | 0x560098 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x6d, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x6d, 4) | inferred |
| 70 | 0x560098 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x6d, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x6d, 4) | inferred |
| 71 | 0x560098 | (unique, 0x1000030d, 8) = copy((ram, 0xc8dab0, 8)) | (unique, 0x1000030d, 8) | (ram, 0xc8dab0, 8) | inferred |
| 72 | 0x5600a0 | *((unique, 0x100000cf, 8)) = (ram, 0xc8dab0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (ram, 0xc8dab0, 8) | exact |
| 73 | 0x5600a0 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x71, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x71, 4) | inferred |
| 74 | 0x5600a0 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x71, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x71, 4) | inferred |
| 75 | 0x5600a0 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x71, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x71, 4) | inferred |
| 76 | 0x5600a0 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x71, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x71, 4) | inferred |
| 77 | 0x5600a0 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x71, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x71, 4) | inferred |
| 78 | 0x5600a0 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5600a4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x1000030d, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 80 | 0x5600a4 | (ram, 0x95fba4, 8) = phi((ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0... | inferred |
| 81 | 0x5600a4 | (ram, 0x95fbac, 4) = phi((ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0... | inferred |
| 82 | 0x5600a4 | (ram, 0xc8da18, 8) = phi((ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0... | inferred |
| 83 | 0x5600a4 | (ram, 0xc8da20, 8) = phi((ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0... | inferred |
| 84 | 0x5600a4 | (ram, 0xc8dab0, 8) = phi((ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0... | inferred |
| 85 | 0x5600b0 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (ram, 0xc8da18, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (ram, 0xc8da18, 8) | inferred |
| 86 | 0x5600b4 | if ((register, 0x108, 1)) goto (ram, 0x5600f8, 1) |  | (ram, 0x5600f8, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5600bc | (unique, 0x24300, 4) = int_and((unique, 0x1000034d, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000034d, 4), (const, 0xffffff, 4) | inferred |
| 88 | 0x5600bc | (unique, 0x1000034d, 4) = cast((unique, 0x49300, 4)) | (unique, 0x1000034d, 4) | (unique, 0x49300, 4) | inferred |
| 89 | 0x5600d0 | (unique, 0x2800, 1) = int_less((unique, 0x24300, 4), (const, 0xff00ff, 4)) | (unique, 0x2800, 1) | (unique, 0x24300, 4), (const, 0xff00ff, 4) | inferred |
| 90 | 0x5600d0 | if ((unique, 0x2800, 1)) goto (ram, 0x560128, 1) |  | (ram, 0x560128, 1), (unique, 0x2800, 1) | inferred |
| 91 | 0x5600d8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xff3c, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xff3c, 4) | inferred |
| 92 | 0x5600dc | if ((register, 0x108, 1)) goto (ram, 0x56016c, 1) |  | (ram, 0x56016c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x5600e8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xaf00ff, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xaf00ff, 4) | inferred |
| 94 | 0x5600ec | if ((register, 0x108, 1)) goto (ram, 0x5602e8, 1) |  | (ram, 0x5602e8, 1), (register, 0x108, 1) | inferred |
| 95 | 0x5600f0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x5600f0 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xc8daaa, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xc8daaa, 8) | inferred |
| 97 | 0x5600f4 | branch((ram, 0x56017c, 1)) |  | (ram, 0x56017c, 1) | inferred |
| 98 | 0x5600f8 | (unique, 0x24300, 4) = int_and((unique, 0x100003b5, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100003b5, 4), (const, 0xffffff, 4) | inferred |
| 99 | 0x5600f8 | (unique, 0x100003b5, 4) = cast((unique, 0x49300, 4)) | (unique, 0x100003b5, 4) | (unique, 0x49300, 4) | inferred |
| 100 | 0x560104 | (unique, 0x2800, 1) = int_less((unique, 0x24300, 4), (const, 0xffb9, 4)) | (unique, 0x2800, 1) | (unique, 0x24300, 4), (const, 0xffb9, 4) | inferred |
| 101 | 0x560104 | if ((unique, 0x2800, 1)) goto (ram, 0x560148, 1) |  | (ram, 0x560148, 1), (unique, 0x2800, 1) | inferred |
| 102 | 0x56010c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3cff, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3cff, 4) | inferred |
| 103 | 0x560110 | if ((register, 0x108, 1)) goto (ram, 0x5601e0, 1) |  | (ram, 0x5601e0, 1), (register, 0x108, 1) | inferred |
| 104 | 0x560118 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xafff, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xafff, 4) | inferred |
| 105 | 0x56011c | if ((register, 0x108, 1)) goto (ram, 0x5601f0, 1) |  | (ram, 0x5601f0, 1), (register, 0x108, 1) | inferred |
| 106 | 0x560120 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x560124 | branch((ram, 0x5601f4, 1)) |  | (ram, 0x5601f4, 1) | inferred |
| 108 | 0x56012c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xff00ff, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xff00ff, 4) | inferred |
| 109 | 0x560130 | if ((register, 0x108, 1)) goto (ram, 0x560178, 1) |  | (ram, 0x560178, 1), (register, 0x108, 1) | inferred |
| 110 | 0x560138 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xffff00, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xffff00, 4) | inferred |
| 111 | 0x56013c | if ((register, 0x108, 1)) goto (ram, 0x5602e8, 1) |  | (ram, 0x5602e8, 1), (register, 0x108, 1) | inferred |
| 112 | 0x560140 | (unique, 0x23700, 8) = ptradd((unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 113 | 0x560140 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xc8daaa, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xc8daaa, 8) | inferred |
| 114 | 0x560144 | branch((ram, 0x56017c, 1)) |  | (ram, 0x56017c, 1) | inferred |
| 115 | 0x56014c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xffb9, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xffb9, 4) | inferred |
| 116 | 0x560150 | if ((register, 0x108, 1)) goto (ram, 0x5601e8, 1) |  | (ram, 0x5601e8, 1), (register, 0x108, 1) | inferred |
| 117 | 0x56015c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xc8ff00, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xc8ff00, 4) | inferred |
| 118 | 0x560160 | if ((register, 0x108, 1)) goto (ram, 0x5601f0, 1) |  | (ram, 0x5601f0, 1), (register, 0x108, 1) | inferred |
| 119 | 0x560164 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 120 | 0x560168 | branch((ram, 0x5601f4, 1)) |  | (ram, 0x5601f4, 1) | inferred |
| 121 | 0x560170 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xc8daaa, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xc8daaa, 8) | inferred |
| 122 | 0x560174 | branch((ram, 0x56017c, 1)) |  | (ram, 0x56017c, 1) | inferred |
| 123 | 0x560178 | (unique, 0x23700, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 124 | 0x560178 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xc8daaa, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xc8daaa, 8) | inferred |
| 125 | 0x56017c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 126 | 0x56017c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8), ... | inferred |
| 127 | 0x56017c | (unique, 0x10000351, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8) | inferred |
| 128 | 0x560180 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 129 | 0x560180 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x560180 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x560180 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 132 | 0x560184 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 133 | 0x560188 | *((unique, 0x10000359, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x23700, 8) | exact |
| 134 | 0x560188 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xc6, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xc6, 4) | inferred |
| 135 | 0x560188 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xc6, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xc6, 4) | inferred |
| 136 | 0x560188 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xc6, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xc6, 4) | inferred |
| 137 | 0x560188 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xc6, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xc6, 4) | inferred |
| 138 | 0x560188 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xc6, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xc6, 4) | inferred |
| 139 | 0x560188 | (unique, 0x10000359, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000359, 8) | (register, 0x4008, 8) | inferred |
| 140 | 0x56018c | *((register, 0x4048, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x40a8, 8) | exact |
| 141 | 0x56018c | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xc8, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xc8, 4) | inferred |
| 142 | 0x56018c | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xc8, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xc8, 4) | inferred |
| 143 | 0x56018c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xc8, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xc8, 4) | inferred |
| 144 | 0x56018c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xc8, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xc8, 4) | inferred |
| 145 | 0x56018c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xc8, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xc8, 4) | inferred |
| 146 | 0x560190 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 147 | 0x560190 | (unique, 0x10000361, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000361, 8) | (register, 0x4008, 8) | inferred |
| 148 | 0x560198 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 149 | 0x56019c | *((unique, 0x10000369, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x23700, 8) | exact |
| 150 | 0x56019c | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xd4, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xd4, 4) | inferred |
| 151 | 0x56019c | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xd4, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xd4, 4) | inferred |
| 152 | 0x56019c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xd4, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xd4, 4) | inferred |
| 153 | 0x56019c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xd4, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xd4, 4) | inferred |
| 154 | 0x56019c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xd4, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xd4, 4) | inferred |
| 155 | 0x56019c | (unique, 0x10000369, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000369, 8) | (register, 0x4008, 8) | inferred |
| 156 | 0x5601a0 | *((register, 0x4048, 8)) = (const, 0x4, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 157 | 0x5601a0 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xd6, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xd6, 4) | inferred |
| 158 | 0x5601a0 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xd6, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xd6, 4) | inferred |
| 159 | 0x5601a0 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xd6, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xd6, 4) | inferred |
| 160 | 0x5601a0 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xd6, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xd6, 4) | inferred |
| 161 | 0x5601a0 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xd6, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xd6, 4) | inferred |
| 162 | 0x5601a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 163 | 0x5601a4 | (unique, 0x10000371, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000371, 8) | (register, 0x4008, 8) | inferred |
| 164 | 0x5601a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 165 | 0x5601a8 | (register, 0x4050, 8) = int_zext((unique, 0x10000379, 4)) | (register, 0x4050, 8) | (unique, 0x10000379, 4) | inferred |
| 166 | 0x5601a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 167 | 0x5601a8 | (unique, 0x100000ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5601a8 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5601a8 | (unique, 0x10000379, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000379, 4) | (unique, 0x48f00, 4) | inferred |
| 170 | 0x5601ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 171 | 0x5601b0 | *((unique, 0x1000037d, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x23700, 8) | exact |
| 172 | 0x5601b0 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xe4, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xe4, 4) | inferred |
| 173 | 0x5601b0 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xe4, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xe4, 4) | inferred |
| 174 | 0x5601b0 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xe4, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xe4, 4) | inferred |
| 175 | 0x5601b0 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xe4, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xe4, 4) | inferred |
| 176 | 0x5601b0 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xe4, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xe4, 4) | inferred |
| 177 | 0x5601b0 | (unique, 0x1000037d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000037d, 8) | (register, 0x4008, 8) | inferred |
| 178 | 0x5601bc | *((register, 0x4048, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 179 | 0x5601bc | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xe9, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xe9, 4) | inferred |
| 180 | 0x5601bc | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xe9, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xe9, 4) | inferred |
| 181 | 0x5601bc | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xe9, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xe9, 4) | inferred |
| 182 | 0x5601bc | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xe9, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xe9, 4) | inferred |
| 183 | 0x5601bc | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xe9, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xe9, 4) | inferred |
| 184 | 0x5601c0 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 185 | 0x5601c0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 186 | 0x5601c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 187 | 0x5601c4 | (unique, 0x10000221, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5601c4 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5601c4 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5601c4 | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 4)) | (unique, 0x10000385, 8) | (unique, 0x10000291, 8), (const, 0x0, 4) | inferred |
| 191 | 0x5601c8 | *((unique, 0x10000299, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x4a100, 1) | exact |
| 192 | 0x5601c8 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xf7, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xf7, 4) | inferred |
| 193 | 0x5601c8 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xf7, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xf7, 4) | inferred |
| 194 | 0x5601c8 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xf7, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xf7, 4) | inferred |
| 195 | 0x5601c8 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xf7, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xf7, 4) | inferred |
| 196 | 0x5601c8 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xf7, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xf7, 4) | inferred |
| 197 | 0x5601c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5601c8 | (unique, 0x1000010f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5601c8 | (unique, 0x10000229, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5601c8 | (unique, 0x10000299, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5601c8 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 4)) | (unique, 0x1000038d, 8) | (unique, 0x10000229, 8), (const, 0x0, 4) | inferred |
| 202 | 0x5601cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x5601cc | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 204 | 0x5601cc | (unique, 0x100001df, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 205 | 0x5601cc | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5601cc | (unique, 0x10000231, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 207 | 0x5601cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000395, 8), (const, 0x1, 8) | inferred |
| 208 | 0x5601cc | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 4)) | (unique, 0x10000395, 8) | (unique, 0x10000231, 8), (const, 0x0, 4) | inferred |
| 209 | 0x5601d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 210 | 0x5601d0 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0xfd, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0xfd, 4) | inferred |
| 211 | 0x5601d0 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0xfd, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0xfd, 4) | inferred |
| 212 | 0x5601d0 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xfd, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xfd, 4) | inferred |
| 213 | 0x5601d0 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xfd, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xfd, 4) | inferred |
| 214 | 0x5601d0 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0xfd, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0xfd, 4) | inferred |
| 215 | 0x5601d0 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 216 | 0x5601d0 | (unique, 0x10000241, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5601d0 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5601d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039d, 8), (const, 0x1, 8) | inferred |
| 219 | 0x5601d0 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 4)) | (unique, 0x1000039d, 8) | (unique, 0x100002a9, 8), (const, 0x0, 4) | inferred |
| 220 | 0x5601d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x5601d4 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 222 | 0x5601d4 | (unique, 0x100001f7, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 223 | 0x5601d4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5601d4 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5601d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a5, 8), (const, 0x2, 8) | inferred |
| 226 | 0x5601d4 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 4)) | (unique, 0x100003a5, 8) | (unique, 0x10000251, 8), (const, 0x0, 4) | inferred |
| 227 | 0x5601d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 228 | 0x5601d8 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x103, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x103, 4) | inferred |
| 229 | 0x5601d8 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x103, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x103, 4) | inferred |
| 230 | 0x5601d8 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x103, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x103, 4) | inferred |
| 231 | 0x5601d8 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x103, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x103, 4) | inferred |
| 232 | 0x5601d8 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x103, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x103, 4) | inferred |
| 233 | 0x5601d8 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 234 | 0x5601d8 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5601d8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5601d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ad, 8), (const, 0x2, 8) | inferred |
| 237 | 0x5601d8 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 4)) | (unique, 0x100003ad, 8) | (unique, 0x100002c1, 8), (const, 0x0, 4) | inferred |
| 238 | 0x5601e0 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 239 | 0x5601e4 | branch((ram, 0x5601f4, 1)) |  | (ram, 0x5601f4, 1) | inferred |
| 240 | 0x5601e8 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 241 | 0x5601ec | branch((ram, 0x5601f4, 1)) |  | (ram, 0x5601f4, 1) | inferred |
| 242 | 0x5601f0 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 243 | 0x5601f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 244 | 0x5601f4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 245 | 0x5601f4 | (unique, 0x100003b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003b9, 8) | (register, 0x4008, 8) | inferred |
| 246 | 0x5601f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 247 | 0x5601fc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 248 | 0x560200 | *((unique, 0x100003c1, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (unique, 0x23700, 8) | exact |
| 249 | 0x560200 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x18d, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x18d, 4) | inferred |
| 250 | 0x560200 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x18d, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x18d, 4) | inferred |
| 251 | 0x560200 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x18d, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x18d, 4) | inferred |
| 252 | 0x560200 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x18d, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x18d, 4) | inferred |
| 253 | 0x560200 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x18d, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x18d, 4) | inferred |
| 254 | 0x560200 | (unique, 0x100003c1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c1, 8) | (register, 0x4008, 8) | inferred |
| 255 | 0x560204 | *((register, 0x4048, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x40a8, 8) | exact |
| 256 | 0x560204 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x18f, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x18f, 4) | inferred |
| 257 | 0x560204 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x18f, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x18f, 4) | inferred |
| 258 | 0x560204 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x18f, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x18f, 4) | inferred |
| 259 | 0x560204 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x18f, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x18f, 4) | inferred |
| 260 | 0x560204 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x18f, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x18f, 4) | inferred |
| 261 | 0x560208 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 262 | 0x560208 | (unique, 0x100003c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c9, 8) | (register, 0x4008, 8) | inferred |
| 263 | 0x560210 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 264 | 0x560214 | *((unique, 0x100003d1, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x23700, 8) | exact |
| 265 | 0x560214 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x19b, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x19b, 4) | inferred |
| 266 | 0x560214 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x19b, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x19b, 4) | inferred |
| 267 | 0x560214 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x19b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x19b, 4) | inferred |
| 268 | 0x560214 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x19b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x19b, 4) | inferred |
| 269 | 0x560214 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x19b, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x19b, 4) | inferred |
| 270 | 0x560214 | (unique, 0x100003d1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d1, 8) | (register, 0x4008, 8) | inferred |
| 271 | 0x560218 | *((register, 0x4048, 8)) = (const, 0x4, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 272 | 0x560218 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x19d, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x19d, 4) | inferred |
| 273 | 0x560218 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x19d, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x19d, 4) | inferred |
| 274 | 0x560218 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x19d, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x19d, 4) | inferred |
| 275 | 0x560218 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x19d, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x19d, 4) | inferred |
| 276 | 0x560218 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x19d, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x19d, 4) | inferred |
| 277 | 0x56021c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 278 | 0x56021c | (unique, 0x100003d9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d9, 8) | (register, 0x4008, 8) | inferred |
| 279 | 0x560220 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 280 | 0x560220 | (register, 0x4050, 8) = int_zext((unique, 0x100003e1, 4)) | (register, 0x4050, 8) | (unique, 0x100003e1, 4) | inferred |
| 281 | 0x560220 | (unique, 0x10000157, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 282 | 0x560220 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 283 | 0x560220 | (unique, 0x100003e1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003e1, 4) | (unique, 0x48f00, 4) | inferred |
| 284 | 0x560224 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 285 | 0x560228 | *((unique, 0x100003e5, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (unique, 0x23700, 8) | exact |
| 286 | 0x560228 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1ab, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1ab, 4) | inferred |
| 287 | 0x560228 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1ab, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1ab, 4) | inferred |
| 288 | 0x560228 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1ab, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1ab, 4) | inferred |
| 289 | 0x560228 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1ab, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1ab, 4) | inferred |
| 290 | 0x560228 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1ab, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1ab, 4) | inferred |
| 291 | 0x560228 | (unique, 0x100003e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003e5, 8) | (register, 0x4008, 8) | inferred |
| 292 | 0x56022c | *((register, 0x4048, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 293 | 0x56022c | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1ad, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1ad, 4) | inferred |
| 294 | 0x56022c | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1ad, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1ad, 4) | inferred |
| 295 | 0x56022c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1ad, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1ad, 4) | inferred |
| 296 | 0x56022c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1ad, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1ad, 4) | inferred |
| 297 | 0x56022c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1ad, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1ad, 4) | inferred |
| 298 | 0x560230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 299 | 0x560230 | (unique, 0x10000167, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 300 | 0x560230 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 301 | 0x560234 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0xffffff, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0xffffff, 4) | inferred |
| 302 | 0x560238 | *((unique, 0x10000281, 8)) = (unique, 0x100003ed, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x100003ed, 4) | exact |
| 303 | 0x560238 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1b4, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1b4, 4) | inferred |
| 304 | 0x560238 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1b4, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1b4, 4) | inferred |
| 305 | 0x560238 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1b4, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1b4, 4) | inferred |
| 306 | 0x560238 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1b4, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1b4, 4) | inferred |
| 307 | 0x560238 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1b4, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1b4, 4) | inferred |
| 308 | 0x560238 | (unique, 0x1000016f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 309 | 0x560238 | (unique, 0x10000281, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 310 | 0x560238 | (unique, 0x100003ed, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100003ed, 4) | (unique, 0x59b00, 4) | inferred |
| 311 | 0x56023c | if ((register, 0x108, 1)) goto (ram, 0x5602e8, 1) |  | (ram, 0x5602e8, 1), (register, 0x108, 1) | inferred |
| 312 | 0x560248 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 313 | 0x560248 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 314 | 0x560248 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 315 | 0x560248 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xc8db40, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xc8db40, 8) | inferred |
| 316 | 0x56024c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 317 | 0x56024c | if ((unique, 0x31500, 1)) goto (ram, 0x5602e8, 1) |  | (ram, 0x5602e8, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x560250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 319 | 0x560250 | (unique, 0x100003f1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f1, 8) | (register, 0x4008, 8) | inferred |
| 320 | 0x560254 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 321 | 0x560258 | *((unique, 0x100003f9, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x23700, 8) | exact |
| 322 | 0x560258 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1cb, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1cb, 4) | inferred |
| 323 | 0x560258 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1cb, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1cb, 4) | inferred |
| 324 | 0x560258 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1cb, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1cb, 4) | inferred |
| 325 | 0x560258 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1cb, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1cb, 4) | inferred |
| 326 | 0x560258 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1cb, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1cb, 4) | inferred |
| 327 | 0x560258 | (unique, 0x100003f9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f9, 8) | (register, 0x4008, 8) | inferred |
| 328 | 0x56025c | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 329 | 0x56025c | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1cd, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1cd, 4) | inferred |
| 330 | 0x56025c | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1cd, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1cd, 4) | inferred |
| 331 | 0x56025c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1cd, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1cd, 4) | inferred |
| 332 | 0x56025c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1cd, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1cd, 4) | inferred |
| 333 | 0x56025c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1cd, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1cd, 4) | inferred |
| 334 | 0x560260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 335 | 0x560260 | (unique, 0x10000401, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000401, 8) | (register, 0x4008, 8) | inferred |
| 336 | 0x560268 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 337 | 0x56026c | *((unique, 0x10000409, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x23700, 8) | exact |
| 338 | 0x56026c | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1d9, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1d9, 4) | inferred |
| 339 | 0x56026c | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1d9, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1d9, 4) | inferred |
| 340 | 0x56026c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1d9, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1d9, 4) | inferred |
| 341 | 0x56026c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1d9, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1d9, 4) | inferred |
| 342 | 0x56026c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1d9, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1d9, 4) | inferred |
| 343 | 0x56026c | (unique, 0x10000409, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000409, 8) | (register, 0x4008, 8) | inferred |
| 344 | 0x560270 | *((register, 0x4040, 8)) = (const, 0x8, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 345 | 0x560270 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1db, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1db, 4) | inferred |
| 346 | 0x560270 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1db, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1db, 4) | inferred |
| 347 | 0x560270 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1db, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1db, 4) | inferred |
| 348 | 0x560270 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1db, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1db, 4) | inferred |
| 349 | 0x560270 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1db, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1db, 4) | inferred |
| 350 | 0x560274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 351 | 0x560274 | (unique, 0x10000411, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000411, 8) | (register, 0x4008, 8) | inferred |
| 352 | 0x560278 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 353 | 0x560278 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x56027c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 355 | 0x560280 | *((unique, 0x10000419, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x23700, 8) | exact |
| 356 | 0x560280 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1e8, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1e8, 4) | inferred |
| 357 | 0x560280 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1e8, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1e8, 4) | inferred |
| 358 | 0x560280 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1e8, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1e8, 4) | inferred |
| 359 | 0x560280 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1e8, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1e8, 4) | inferred |
| 360 | 0x560280 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1e8, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1e8, 4) | inferred |
| 361 | 0x560280 | (unique, 0x10000419, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000419, 8) | (register, 0x4008, 8) | inferred |
| 362 | 0x560284 | *((register, 0x4040, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 363 | 0x560284 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1ea, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1ea, 4) | inferred |
| 364 | 0x560284 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1ea, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1ea, 4) | inferred |
| 365 | 0x560284 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1ea, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1ea, 4) | inferred |
| 366 | 0x560284 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1ea, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1ea, 4) | inferred |
| 367 | 0x560284 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1ea, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1ea, 4) | inferred |
| 368 | 0x560288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 369 | 0x560288 | (unique, 0x10000421, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000421, 8) | (register, 0x4008, 8) | inferred |
| 370 | 0x56028c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 371 | 0x560290 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 372 | 0x560294 | *((unique, 0x10000429, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x23700, 8) | exact |
| 373 | 0x560294 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1fc, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1fc, 4) | inferred |
| 374 | 0x560294 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1fc, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1fc, 4) | inferred |
| 375 | 0x560294 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1fc, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1fc, 4) | inferred |
| 376 | 0x560294 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1fc, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1fc, 4) | inferred |
| 377 | 0x560294 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1fc, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1fc, 4) | inferred |
| 378 | 0x560294 | (unique, 0x10000429, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000429, 8) | (register, 0x4008, 8) | inferred |
| 379 | 0x560298 | *((register, 0x4040, 8)) = (unique, 0x10000431, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x10000431, 8) | exact |
| 380 | 0x560298 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x1fe, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x1fe, 4) | inferred |
| 381 | 0x560298 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x1fe, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x1fe, 4) | inferred |
| 382 | 0x560298 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1fe, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1fe, 4) | inferred |
| 383 | 0x560298 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1fe, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1fe, 4) | inferred |
| 384 | 0x560298 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x1fe, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x1fe, 4) | inferred |
| 385 | 0x560298 | (unique, 0x10000431, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000431, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x56029c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000439, 8) | exact |
| 387 | 0x56029c | (unique, 0x10000439, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000439, 8) | (register, 0x4008, 8) | inferred |
| 388 | 0x5602a0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 389 | 0x5602a4 | *((unique, 0x10000441, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x23700, 8) | exact |
| 390 | 0x5602a4 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x209, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x209, 4) | inferred |
| 391 | 0x5602a4 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x209, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x209, 4) | inferred |
| 392 | 0x5602a4 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x209, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x209, 4) | inferred |
| 393 | 0x5602a4 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x209, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x209, 4) | inferred |
| 394 | 0x5602a4 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x209, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x209, 4) | inferred |
| 395 | 0x5602a4 | (unique, 0x10000441, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000441, 8) | (register, 0x4008, 8) | inferred |
| 396 | 0x5602a8 | *((register, 0x4040, 8)) = (const, 0x8, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 397 | 0x5602a8 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x20b, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x20b, 4) | inferred |
| 398 | 0x5602a8 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x20b, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x20b, 4) | inferred |
| 399 | 0x5602a8 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x20b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x20b, 4) | inferred |
| 400 | 0x5602a8 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x20b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x20b, 4) | inferred |
| 401 | 0x5602a8 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x20b, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x20b, 4) | inferred |
| 402 | 0x5602ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000449, 8) | exact |
| 403 | 0x5602ac | (unique, 0x10000449, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000449, 8) | (register, 0x4008, 8) | inferred |
| 404 | 0x5602b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 405 | 0x5602b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 406 | 0x5602b0 | (unique, 0x10000451, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000451, 8) | (unique, 0xc200, 8) | inferred |
| 407 | 0x5602bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 408 | 0x5602c0 | *((unique, 0x10000459, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x23700, 8) | exact |
| 409 | 0x5602c0 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x21b, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x21b, 4) | inferred |
| 410 | 0x5602c0 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x21b, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x21b, 4) | inferred |
| 411 | 0x5602c0 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x21b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x21b, 4) | inferred |
| 412 | 0x5602c0 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x21b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x21b, 4) | inferred |
| 413 | 0x5602c0 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x21b, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x21b, 4) | inferred |
| 414 | 0x5602c0 | (unique, 0x10000459, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000459, 8) | (register, 0x4008, 8) | inferred |
| 415 | 0x5602c4 | *((register, 0x4040, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 416 | 0x5602c4 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x21d, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x21d, 4) | inferred |
| 417 | 0x5602c4 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x21d, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x21d, 4) | inferred |
| 418 | 0x5602c4 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x21d, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x21d, 4) | inferred |
| 419 | 0x5602c4 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x21d, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x21d, 4) | inferred |
| 420 | 0x5602c4 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x21d, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x21d, 4) | inferred |
| 421 | 0x5602cc | *((unique, 0x100001bf, 8)) = (ram, 0xc8da20, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (ram, 0xc8da20, 8) | exact |
| 422 | 0x5602cc | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x221, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x221, 4) | inferred |
| 423 | 0x5602cc | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x221, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x221, 4) | inferred |
| 424 | 0x5602cc | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x221, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x221, 4) | inferred |
| 425 | 0x5602cc | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x221, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x221, 4) | inferred |
| 426 | 0x5602cc | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x221, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x221, 4) | inferred |
| 427 | 0x5602cc | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x5602dc | *((unique, 0xc000, 8)) = (ram, 0x95fbac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95fbac, 4) | exact |
| 429 | 0x5602dc | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x229, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x229, 4) | inferred |
| 430 | 0x5602dc | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x229, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x229, 4) | inferred |
| 431 | 0x5602dc | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x229, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x229, 4) | inferred |
| 432 | 0x5602dc | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x229, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x229, 4) | inferred |
| 433 | 0x5602dc | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x229, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x229, 4) | inferred |
| 434 | 0x5602dc | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 435 | 0x5602dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 436 | 0x5602e4 | *((unique, 0x100002f1, 8)) = (ram, 0x95fba4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (ram, 0x95fba4, 4) | exact |
| 437 | 0x5602e4 | (ram, 0x95fba4, 8) = indirect((ram, 0x95fba4, 8), (const, 0x22d, 4)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (const, 0x22d, 4) | inferred |
| 438 | 0x5602e4 | (ram, 0x95fbac, 4) = indirect((ram, 0x95fbac, 4), (const, 0x22d, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (const, 0x22d, 4) | inferred |
| 439 | 0x5602e4 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x22d, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x22d, 4) | inferred |
| 440 | 0x5602e4 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x22d, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x22d, 4) | inferred |
| 441 | 0x5602e4 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x22d, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x22d, 4) | inferred |
| 442 | 0x5602e4 | (ram, 0x95fba4, 4) = subpiece((ram, 0x95fba4, 8), (const, 0x0, 4)) | (ram, 0x95fba4, 4) | (ram, 0x95fba4, 8), (const, 0x0, 4) | inferred |
| 443 | 0x5602e4 | (ram, 0x95fba8, 4) = subpiece((ram, 0x95fba4, 8), (const, 0x4, 4)) | (ram, 0x95fba8, 4) | (ram, 0x95fba4, 8), (const, 0x4, 4) | inferred |
| 444 | 0x5602e4 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 445 | 0x5602e4 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5602e4 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 447 | 0x5602e4 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 448 | 0x5602e4 | *((unique, 0x10000301, 8)) = (unique, 0x10000309, 4) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x10000309, 4) | exact |
| 449 | 0x5602e4 | (unique, 0x10000309, 4) = copy((ram, 0x95fba8, 4)) | (unique, 0x10000309, 4) | (ram, 0x95fba8, 4) | inferred |
| 450 | 0x5602e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 451 | 0x5602e8 | (ram, 0x95fba4, 8) = phi((ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8), (ram, 0x95fba4, 8), (ram, 0x95fba4, 8) | inferred |
| 452 | 0x5602e8 | (ram, 0x95fbac, 4) = phi((ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4), (ram, 0x95fbac, 4), (ram, 0x95fbac, 4) | inferred |
| 453 | 0x5602e8 | (ram, 0xc8da18, 8) = phi((ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | inferred |
| 454 | 0x5602e8 | (ram, 0xc8da20, 8) = phi((ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | inferred |
| 455 | 0x5602e8 | (ram, 0xc8dab0, 8) = phi((ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | inferred |
| 456 | 0x5602e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 457 | 0x5602e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 458 | 0x5602e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 459 | 0x5602fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 460 | 0x5602fc | (ram, 0x95fba4, 8) = copy((ram, 0x95fba4, 8)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8) | inferred |
| 461 | 0x5602fc | (ram, 0x95fbac, 4) = copy((ram, 0x95fbac, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4) | inferred |
| 462 | 0x5602fc | (ram, 0xc8da18, 8) = copy((ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8) | inferred |
| 463 | 0x5602fc | (ram, 0xc8da20, 8) = copy((ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8) | inferred |
| 464 | 0x5602fc | (ram, 0xc8dab0, 8) = copy((ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8) | inferred |
| 465 | 0x5602fc | (ram, 0x95fba4, 8) = copy((ram, 0x95fba4, 8)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8) | inferred |
| 466 | 0x5602fc | (ram, 0x95fbac, 4) = copy((ram, 0x95fbac, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4) | inferred |
| 467 | 0x5602fc | (ram, 0xc8da18, 8) = copy((ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8) | inferred |
| 468 | 0x5602fc | (ram, 0xc8da20, 8) = copy((ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8) | inferred |
| 469 | 0x5602fc | (ram, 0xc8dab0, 8) = copy((ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8) | inferred |
| 470 | 0x5602fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x5602fc | (ram, 0x95fba4, 8) = copy((ram, 0x95fba4, 8)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8) | inferred |
| 472 | 0x5602fc | (ram, 0x95fbac, 4) = copy((ram, 0x95fbac, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4) | inferred |
| 473 | 0x5602fc | (ram, 0xc8da18, 8) = copy((ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8) | inferred |
| 474 | 0x5602fc | (ram, 0xc8da20, 8) = copy((ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8) | inferred |
| 475 | 0x5602fc | (ram, 0xc8dab0, 8) = copy((ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8) | inferred |
| 476 | 0x5602fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 477 | 0x5602fc | (ram, 0x95fba4, 8) = copy((ram, 0x95fba4, 8)) | (ram, 0x95fba4, 8) | (ram, 0x95fba4, 8) | inferred |
| 478 | 0x5602fc | (ram, 0x95fbac, 4) = copy((ram, 0x95fbac, 4)) | (ram, 0x95fbac, 4) | (ram, 0x95fbac, 4) | inferred |
| 479 | 0x5602fc | (ram, 0xc8da18, 8) = copy((ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8) | inferred |
| 480 | 0x5602fc | (ram, 0xc8da20, 8) = copy((ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8) | inferred |
| 481 | 0x5602fc | (ram, 0xc8dab0, 8) = copy((ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8) | inferred |
| 482 | 0x5602fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x560010\n0x560044"]
    BB1["Block 1\n0x560048\n0x560048"]
    BB2["Block 2\n0x56004c\n0x560060"]
    BB3["Block 3\n0x560064\n0x5600a0"]
    BB4["Block 4\n0x5600a4\n0x5600b4"]
    BB5["Block 5\n0x5600b8\n0x5600d0"]
    BB6["Block 6\n0x560128\n0x560130"]
    BB7["Block 7\n0x560178\n0x560178"]
    BB8["Block 8\n0x560134\n0x56013c"]
    BB9["Block 9\n0x5602e8\n0x5602fc"]
    BB10["Block 10\n0x560140\n0x560144"]
    BB11["Block 11\n0x5600d4\n0x5600dc"]
    BB12["Block 12\n0x56016c\n0x560174"]
    BB13["Block 13\n0x5600e0\n0x5600ec"]
    BB14["Block 14\n0x5602e8\n0x5602fc"]
    BB15["Block 15\n0x5600f0\n0x5600f4"]
    BB16["Block 16\n0x56017c\n0x5602fc"]
    BB17["Block 17\n0x5600f8\n0x560104"]
    BB18["Block 18\n0x560148\n0x560150"]
    BB19["Block 19\n0x5601e8\n0x5601ec"]
    BB20["Block 20\n0x560154\n0x560160"]
    BB21["Block 21\n0x560164\n0x560168"]
    BB22["Block 22\n0x560108\n0x560110"]
    BB23["Block 23\n0x5601e0\n0x5601e4"]
    BB24["Block 24\n0x560114\n0x56011c"]
    BB25["Block 25\n0x5601f0\n0x5601f0"]
    BB26["Block 26\n0x560120\n0x560124"]
    BB27["Block 27\n0x5601f4\n0x56023c"]
    BB28["Block 28\n0x560240\n0x56024c"]
    BB29["Block 29\n0x560250\n0x5602e4"]
    BB30["Block 30\n0x5602e8\n0x5602fc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB30
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB30
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560010 | 0x560044 | 0 | 2 |
| 1 | 0x560048 | 0x560048 | 1 | 2 |
| 2 | 0x56004c | 0x560060 | 1 | 2 |
| 3 | 0x560064 | 0x5600a0 | 1 | 1 |
| 4 | 0x5600a4 | 0x5600b4 | 4 | 2 |
| 5 | 0x5600b8 | 0x5600d0 | 1 | 2 |
| 6 | 0x560128 | 0x560130 | 1 | 2 |
| 7 | 0x560178 | 0x560178 | 1 | 1 |
| 8 | 0x560134 | 0x56013c | 1 | 2 |
| 9 | 0x5602e8 | 0x5602fc | 1 | 0 |
| 10 | 0x560140 | 0x560144 | 1 | 1 |
| 11 | 0x5600d4 | 0x5600dc | 1 | 2 |
| 12 | 0x56016c | 0x560174 | 1 | 1 |
| 13 | 0x5600e0 | 0x5600ec | 1 | 2 |
| 14 | 0x5602e8 | 0x5602fc | 1 | 0 |
| 15 | 0x5600f0 | 0x5600f4 | 1 | 1 |
| 16 | 0x56017c | 0x5602fc | 4 | 0 |
| 17 | 0x5600f8 | 0x560104 | 1 | 2 |
| 18 | 0x560148 | 0x560150 | 1 | 2 |
| 19 | 0x5601e8 | 0x5601ec | 1 | 1 |
| 20 | 0x560154 | 0x560160 | 1 | 2 |
| 21 | 0x560164 | 0x560168 | 1 | 1 |
| 22 | 0x560108 | 0x560110 | 1 | 2 |
| 23 | 0x5601e0 | 0x5601e4 | 1 | 1 |
| 24 | 0x560114 | 0x56011c | 1 | 2 |
| 25 | 0x5601f0 | 0x5601f0 | 2 | 1 |
| 26 | 0x560120 | 0x560124 | 1 | 1 |
| 27 | 0x5601f4 | 0x56023c | 5 | 2 |
| 28 | 0x560240 | 0x56024c | 1 | 2 |
| 29 | 0x560250 | 0x5602e4 | 1 | 1 |
| 30 | 0x5602e8 | 0x5602fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x560010\n0x560047"]
    BB1["Block 1\n0x560048\n0x56004b"]
    BB2["Block 2\n0x56004c\n0x560063"]
    BB3["Block 3\n0x560064\n0x5600a3"]
    BB4["Block 4\n0x5600a4\n0x5600b7"]
    BB5["Block 5\n0x5600b8\n0x5600d3"]
    BB6["Block 6\n0x5600d4\n0x5600df"]
    BB7["Block 7\n0x5600e0\n0x5600ef"]
    BB8["Block 8\n0x5600f0\n0x5600f7"]
    BB9["Block 9\n0x5600f8\n0x560107"]
    BB10["Block 10\n0x560108\n0x560113"]
    BB11["Block 11\n0x560114\n0x56011f"]
    BB12["Block 12\n0x560120\n0x560127"]
    BB13["Block 13\n0x560128\n0x560133"]
    BB14["Block 14\n0x560134\n0x56013f"]
    BB15["Block 15\n0x560140\n0x560147"]
    BB16["Block 16\n0x560148\n0x560153"]
    BB17["Block 17\n0x560154\n0x560163"]
    BB18["Block 18\n0x560164\n0x56016b"]
    BB19["Block 19\n0x56016c\n0x560177"]
    BB20["Block 20\n0x560178\n0x56017b"]
    BB21["Block 21\n0x56017c\n0x5601df"]
    BB22["Block 22\n0x5601e0\n0x5601e7"]
    BB23["Block 23\n0x5601e8\n0x5601ef"]
    BB24["Block 24\n0x5601f0\n0x5601f3"]
    BB25["Block 25\n0x5601f4\n0x56023f"]
    BB26["Block 26\n0x560240\n0x56024f"]
    BB27["Block 27\n0x560250\n0x5602e7"]
    BB28["Block 28\n0x5602e8\n0x5602ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560010 | 0x560047 | 14 |
| 1 | 0x560048 | 0x56004b | 1 |
| 2 | 0x56004c | 0x560063 | 6 |
| 3 | 0x560064 | 0x5600a3 | 16 |
| 4 | 0x5600a4 | 0x5600b7 | 5 |
| 5 | 0x5600b8 | 0x5600d3 | 7 |
| 6 | 0x5600d4 | 0x5600df | 3 |
| 7 | 0x5600e0 | 0x5600ef | 4 |
| 8 | 0x5600f0 | 0x5600f7 | 2 |
| 9 | 0x5600f8 | 0x560107 | 4 |
| 10 | 0x560108 | 0x560113 | 3 |
| 11 | 0x560114 | 0x56011f | 3 |
| 12 | 0x560120 | 0x560127 | 2 |
| 13 | 0x560128 | 0x560133 | 3 |
| 14 | 0x560134 | 0x56013f | 3 |
| 15 | 0x560140 | 0x560147 | 2 |
| 16 | 0x560148 | 0x560153 | 3 |
| 17 | 0x560154 | 0x560163 | 4 |
| 18 | 0x560164 | 0x56016b | 2 |
| 19 | 0x56016c | 0x560177 | 3 |
| 20 | 0x560178 | 0x56017b | 1 |
| 21 | 0x56017c | 0x5601df | 25 |
| 22 | 0x5601e0 | 0x5601e7 | 2 |
| 23 | 0x5601e8 | 0x5601ef | 2 |
| 24 | 0x5601f0 | 0x5601f3 | 1 |
| 25 | 0x5601f4 | 0x56023f | 19 |
| 26 | 0x560240 | 0x56024f | 4 |
| 27 | 0x560250 | 0x5602e7 | 38 |
| 28 | 0x5602e8 | 0x5602ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 5 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 15 |
| 5 | 16 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |
| 17 | 25 |
| 24 | 26 |
| 17 | 27 |
| 27 | 28 |
| 28 | 29 |
| 4 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMat | RpMaterial * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| global_write | addr: (unique, 0x10000325, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000335, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0x10000359, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000299, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100003d1, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    SetEditableMaterialsCB["SetEditableMaterialsCB"]
    strncmp_callee["strncmp"]
    SetEditableMaterialsCB -->|"call"| strncmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x56005c` | No | Yes | strncmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94db38` | — | — | DATA | No | Yes |
| `0x875a60` | — | — | INDIRECTION | No | Yes |
| `0x8c4780` | — | — | DATA | No | Yes |
| `0x560394` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`

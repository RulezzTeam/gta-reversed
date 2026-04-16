# Function: `RpWorldStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b8af0` |
| **Signature** | `RpWorld * RpWorldStreamRead(RwStream * stream)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 320 |
| **Body Range** | `0x3b8af0` .. `0x3b8fef` |

## Function Metadata

**Comment:**

babinwor.cpp:1517
DWARF DIE: 1a6db2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b8af0
 * Signature: RpWorld * RpWorldStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rpWorldRegisterWorld @ 0x32a310 | (global)
 * CALLEE: _rpMaterialListStreamRead @ 0x31b0f0 | (global)
 * CALLEE: WorldSectorStreamRead @ 0x3b8ff0 | (global)
 * CALLEE: _rpWorldUnregisterWorld @ 0x331750 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PlaneSectorStreamRead @ 0x3b949c | (global)
 * CALLEE: _rpWorldFindBBox @ 0x32d600 | (global)
 * CALLEE: _rpWorldSetupSectorBoundingBoxes @ 0x320cb0 | (global)
 * CALLEE: RpWorldSetSectorRenderCallBack @ 0x324740 | (global)
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: _rwPluginRegistryInvokeRights @ 0x326960 | (global)
 * CALLEE: RpWorldUnlock @ 0x322150 | (global)
 * CALLEE: RpWorldDestroy @ 0x31bd30 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwBBox * | RwBBox
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 */

/* WARNING: Type propagation algorithm not settling */
/* babinwor.cpp:1517
   DWARF DIE: 1a6db2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldStreamRead(RwStream *stream)

{
  RwLinkList *pRVar1;
  RwBBox *boundingBox;
  uint memorySize;
  uint flags;
  RwBool RVar2;
  RwUInt32 RVar3;
  RwInt32 RVar4;
  RwError *code;
  RpWorld *world;
  RpMaterialList *pRVar5;
  RpWorldSector *pRVar6;
  RpMaterial *material;
  RwPluginRegistry *pRVar7;
  RpWorld *pRVar8;
  RwTexture *texture;
  int iVar9;
  long lVar10;
  uint uVar11;
  RwError local_e0;
  RwError local_d8;
  float fStack_d0;
  float fStack_cc;
  undefined1[16] local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1[16] local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  uint local_a8;
  RwUInt32 local_a4;
  RwError local_a0;
  float fStack_98;
  float fStack_94;
  undefined1[16] local_90;
  undefined8 uStack_88;
  undefined1[16] local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong local_68;
  uint local_58;
  RwUInt32 local_54;
  
                    /* Unresolved local var: RwUInt32 worldVersion@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 worldSize@[???]
                       Unresolved local var: RwInt32 flags@[???]
                       Unresolved local var: RwUInt32 numTexCoordSets@[???]
                       Unresolved local var: RwUInt8 * binaryWorldMallocAddr@[???]
                       Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpWorld * world@[???]
                       Unresolved local var: _rpWorld w@[???] */
  code = &local_e0;
  RVar2 = RwStreamFindChunk(stream,1,&local_54,&local_58);
  if (RVar2 == 0) {
    return (RpWorld *)0x0;
  }
  if (0x800 < local_58 - 0x34000 >> 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_a0.pluginID = 0;
    local_a0.errorCode = _rwerror(-0x7ffffffc);
    code = &local_a0;
LAB_003b8c78:
    RwErrorSet(code);
    return (RpWorld *)0x0;
  }
  uStack_78 = 0;
  local_80 = 0;
  local_68 = 0;
  uStack_70 = 0;
  fStack_98 = 0.0;
  fStack_94 = 0.0;
  local_a0.pluginID = 0;
  local_a0.errorCode = 0;
  uStack_88 = 0;
  local_90 = 0;
  if (local_58 < 0x34001) {
                    /* Begin: lexical_block_1
                       Unresolved local var: rpWorldChunkInfo34000 tmpWorld34000@[???] */
    fStack_d0 = 0.0;
    fStack_cc = 0.0;
    local_d8.pluginID = 0;
    local_d8.errorCode = 0;
    local_a8 = 0;
    uStack_b0 = 0;
    iStack_ac = 0;
    local_b8 = 0;
    uStack_b4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    local_c8 = 0;
    RVar3 = RwStreamRead(stream,&local_d8,local_54);
    if (RVar3 != local_54) {
      return (RpWorld *)0x0;
    }
    uStack_88 = CONCAT44(uStack_b0,uStack_b4);
    local_90 = CONCAT44(local_b8,uStack_bc);
    local_80 = CONCAT44(local_a8,iStack_ac);
    local_a0.pluginID = local_d8.pluginID;
    local_a0.errorCode = local_d8.errorCode;
    fStack_98 = fStack_d0;
    fStack_94 = fStack_cc;
    iVar9 = iStack_ac;
  }
  else {
    RVar3 = RwStreamRead(stream,&local_a0,local_54);
    if (RVar3 != local_54) {
      return (RpWorld *)0x0;
    }
    iVar9 = (int)local_80;
  }
  if (0 < iVar9) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_d8.pluginID = 0;
    RVar4 = _rwerror(-0x7ffffffc);
    local_d8.errorCode = RVar4;
    code = &local_d8;
    goto LAB_003b8c78;
  }
  RwMemNative32(&local_a0,0x40);
  RwMemFloat32ToReal(&uStack_78,0x18);
  RwMemFloat32ToReal((void *)((ulong)&local_a0 | 4),0xc);
  flags = local_80._4_4_;
  memorySize = worldTKList.sizeOfStruct + (int)uStack_88 * 0x20 +
               sectorTKList.sizeOfStruct * uStack_88._4_4_;
  if ((local_80 & 0xff000000000000) == 0) {
    if ((local_80._4_4_ >> 7 & 1) == 0) {
      uVar11 = local_80._4_4_ >> 2 & 1;
    }
    else {
      uVar11 = 2;
    }
  }
  else {
    uVar11 = (local_80._4_4_ & 0xff0000) >> 0x10;
  }
  if ((local_80._4_4_ >> 0x18 & 1) == 0) {
    iVar9 = memorySize + local_90._4_4_ * 0xc +
            (local_90._4_4_ << 2 & (int)(local_80._4_4_ << 0x1b) >> 0x1f) +
            (local_90._4_4_ << 2 & (int)(local_80._4_4_ << 0x1c) >> 0x1f);
    if (uVar11 != 0) {
      iVar9 = iVar9 + uVar11 * local_90._4_4_ * 8;
    }
    memorySize = iVar9 + (int)local_90 * 8;
  }
  world = (RpWorld *)(**(code **)((long)RwEngineInstance + 0x248))((long)(int)memorySize);
  if (world == (RpWorld *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_d8.pluginID = 0;
    local_d8.errorCode = _rwerror(-0x7fffffed,(ulong)memorySize);
    RwErrorSet(&local_d8);
    return (RpWorld *)0x0;
  }
  memset(world,0,(long)(int)memorySize);
  local_d8 = (RwError)((long)&(world->object).type + (long)worldTKList.sizeOfStruct);
  (world->object).type = '\a';
  (world->object).subType = '\0';
  (world->object).flags = '\0';
  (world->object).privateFlags = '\x01';
  (world->object).parent = (void *)0x0;
  _rpWorldRegisterWorld(world,memorySize);
  world->flags = flags;
  world->renderOrder = rpWORLDRENDERBACK2FRONT;
  (world->worldOrigin).x = -(float)local_a0.errorCode;
  (world->worldOrigin).y = -fStack_98;
  world->numTexCoordSets = uVar11;
  world->rootSector = (RpSector *)0x0;
  world->pipeline = (RxPipeline *)0x0;
  (world->worldOrigin).z = -fStack_94;
  RVar2 = RwStreamFindChunk(stream,8,(RwUInt32 *)0x0,&local_a4);
  if (RVar2 == 0) goto LAB_003b8eac;
  if (0x800 < local_a4 - 0x34000 >> 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_e0.pluginID = 0;
    local_e0.errorCode = _rwerror(-0x7ffffffc);
    goto LAB_003b8c78;
  }
  pRVar5 = _rpMaterialListStreamRead(stream,&world->matList);
  if (pRVar5 == (RpMaterialList *)0x0) goto LAB_003b8eac;
  if (local_a0.pluginID == 0) {
    RVar2 = RwStreamFindChunk(stream,10,(RwUInt32 *)0x0,&local_a4);
    if (RVar2 == 0) goto LAB_003b8eac;
    if (local_a4 - 0x34000 >> 2 < 0x801) {
      pRVar6 = (RpWorldSector *)PlaneSectorStreamRead(stream,(RwUInt8 **)&local_d8,world,flags);
      world->rootSector = (RpSector *)pRVar6;
      goto joined_r0x003b8ee0;
    }
  }
  else {
    RVar2 = RwStreamFindChunk(stream,9,(RwUInt32 *)0x0,&local_a4);
    if (RVar2 == 0) goto LAB_003b8eac;
    if (local_a4 - 0x34000 >> 2 < 0x801) {
      pRVar6 = WorldSectorStreamRead(stream,(RwUInt8 **)&local_d8,world,flags);
      world->rootSector = (RpSector *)pRVar6;
joined_r0x003b8ee0:
      if (pRVar6 != (RpWorldSector *)0x0) {
        pRVar1 = &world->clumpList;
        world->numClumpsInWorld = 0;
        world->currentClumpLink = &pRVar1->link;
        (world->clumpList).link.next = &pRVar1->link;
        (world->clumpList).link.prev = &pRVar1->link;
        (world->lightList).link.next = &(world->lightList).link;
        (world->lightList).link.prev = &(world->lightList).link;
        (world->directionalLightList).link.next = &(world->directionalLightList).link;
        (world->directionalLightList).link.prev = &(world->directionalLightList).link;
        boundingBox = &world->boundingBox;
        if (local_58 < 0x34003) {
          _rpWorldFindBBox(world,boundingBox);
        }
        else {
          (world->boundingBox).inf.y = (RwReal)(int)local_68;
          (world->boundingBox).inf.z = (RwReal)(int)((ulong)local_68 >> 0x20);
          *(undefined8 *)&(world->boundingBox).sup.z = uStack_70;
          (boundingBox->sup).x = (RwReal)(int)uStack_78;
          (boundingBox->sup).y = (RwReal)(int)((ulong)uStack_78 >> 0x20);
        }
        _rpWorldSetupSectorBoundingBoxes(world);
        RpWorldSetSectorRenderCallBack(world,(RpWorldSectorCallBackRender)0x0);
        iVar9 = (world->matList).numMaterials;
        if (0 < iVar9) {
          lVar10 = 0;
          do {
                    /* Begin: lexical_block_5
                       Unresolved local var: RpMaterial * mat@[???]
                       Unresolved local var: RwTexture * tex@[???] */
            material = (world->matList).materials[lVar10];
            texture = material->texture;
            if (texture != (RwTexture *)0x0) {
              RpMaterialSetTexture(material,texture);
              iVar9 = (world->matList).numMaterials;
            }
            lVar10 = lVar10 + 1;
          } while (lVar10 < iVar9);
        }
        _rwPluginRegistryInitObject(&worldTKList,world);
        lastSeenWorldRightsPluginId = 0;
        lastSeenWorldExtraData = 0;
        pRVar7 = _rwPluginRegistryReadDataChunks(&worldTKList,stream,world);
        if (pRVar7 != (RwPluginRegistry *)0x0) {
          if (lastSeenWorldRightsPluginId != 0) {
            _rwPluginRegistryInvokeRights
                      (&worldTKList,lastSeenWorldRightsPluginId,world,lastSeenWorldExtraData);
          }
          pRVar8 = RpWorldUnlock(world);
          if (pRVar8 == (RpWorld *)0x0) {
            RpWorldDestroy(world);
            return (RpWorld *)0x0;
          }
          return world;
        }
      }
      goto LAB_003b8eac;
    }
  }
  local_e0.pluginID = 0;
  local_e0.errorCode = _rwerror(-0x7ffffffc);
  RwErrorSet(&local_e0);
LAB_003b8eac:
  _rpWorldUnregisterWorld(world);
  (**(code **)((long)RwEngineInstance + 0x250))(world);
  return (RpWorld *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b8af0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b8af0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b8b14` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b8b18` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b8b20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 5 | `0x3b8b20` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3b8b20` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3b8b20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3b8b20` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3b8b20` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3b8b20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3b8b24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x3b8b24` | **CBRANCH** | `` | `(ram, 0x3b8c7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3b8b34` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 38 | `0x3b8b38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x3b8b3c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 40 | `0x3b8b40` | **CBRANCH** | `` | `(ram, 0x3b8b60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3b8b4c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x3b8b50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 43 | `0x3b8b50` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3b8b50` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3b8b50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3b8b50` | **PIECE** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000029f, 4), (unique, 0x1000029b, 4)` | Concatenate two values into a larger one |
| 69 | `0x3b8b50` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3b8b50` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3b8b50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3b8b50` | **COPY** | `(unique, 0x1000029f, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 73 | `0x3b8b50` | **COPY** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 74 | `0x3b8b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b8b5c` | **BRANCH** | `` | `(ram, 0x3b8c78, 1)` | Unconditional jump to target address |
| 76 | `0x3b8b68` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x3b8b68` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x3b8b68` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3b8b68` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3b8b6c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x3b8b6c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x3b8b6c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x3b8b6c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x3b8b6c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3b8b6c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x3b8b70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| 87 | `0x3b8b70` | **CBRANCH** | `` | `(ram, 0x3b8c38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3b8b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b8b80` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x3b8b80` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x3b8b80` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x3b8b80` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x3b8b84` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x3b8b88` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x3b8b88` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x3b8b88` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x3b8b88` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x3b8b8c` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x3b8b8c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x3b8b8c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x3b8b90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 102 | `0x3b8b90` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3b8b90` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3b8b90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3b8b90` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3b8b90` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3b8b90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3b8b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffac, 4)` | Integer inequality comparison (!=) |
| 135 | `0x3b8b9c` | **CBRANCH** | `` | `(ram, 0x3b8c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3b8bac` | **PIECE** | `(unique, 0x100001ee, 8)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff44, 4)` | Concatenate two values into a larger one |
| 137 | `0x3b8bac` | **PIECE** | `(unique, 0x100001f6, 8)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4)` | Concatenate two values into a larger one |
| 138 | `0x3b8bc4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)` | Concatenate two values into a larger one |
| 139 | `0x3b8bcc` | **COPY** | `(unique, 0x100007f5, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 140 | `0x3b8bcc` | **COPY** | `(unique, 0x100007f9, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 141 | `0x3b8bcc` | **COPY** | `(unique, 0x100007fd, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 142 | `0x3b8bcc` | **COPY** | `(unique, 0x10000801, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 143 | `0x3b8bcc` | **COPY** | `(unique, 0x10000805, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 144 | `0x3b8bd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3b8bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3b8bdc` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x40, 4)` | Direct function call |
| 147 | `0x3b8bdc` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(unique, 0x100006a7, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3b8bdc` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(unique, 0x100006ab, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100006af, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100006b3, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100006b7, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100006bb, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100006bf, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100006c3, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x100006c7, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100006cf, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100006d3, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100006d7, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100006db, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100006df, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100006e3, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006e7, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100006eb, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100006ef, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100006f3, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100006f7, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100006fb, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100006ff, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000707, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000070f, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000717, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000071f, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000727, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3b8bdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000072f, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3b8bdc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(unique, 0x10000733, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3b8bdc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(unique, 0x10000737, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3b8bdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000073b, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3b8be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b8bec` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 180 | `0x3b8bec` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3b8bec` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3b8bec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3b8bec` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3b8bec` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3b8bec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3b8bf0` | **INT_OR** | `(unique, 0x10000815, 8)` | `(unique, 0x1000080d, 8), (const, 0x4, 8)` | Bitwise OR |
| 212 | `0x3b8bf0` | **CAST** | `(unique, 0x1000080d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 213 | `0x3b8bf0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 214 | `0x3b8bf8` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 215 | `0x3b8bf8` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3b8bf8` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3b8bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3b8bf8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3b8bf8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3b8bf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3b8c08` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x3b8c08` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x3b8c14` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x3b8c14` | **COPY** | `(unique, 0x100007f1, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 250 | `0x3b8c1c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20, 4)` | Integer multiplication |
| 251 | `0x3b8c1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x95bf90, 4), (unique, 0x7d00, 4)` | Integer addition |
| 252 | `0x3b8c20` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 253 | `0x3b8c20` | **INT_AND** | `(unique, 0x10000234, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xff000000000000, 8)` | Bitwise AND |
| 254 | `0x3b8c24` | **INT_MULT** | `(unique, 0x51200, 4)` | `(ram, 0x95bf70, 4), (stack, 0xffffffffffffff7c, 4)` | Integer multiplication |
| 255 | `0x3b8c24` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x23d00, 4), (unique, 0x51200, 4)` | Integer addition |
| 256 | `0x3b8c28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x3b8c28` | **CBRANCH** | `` | `(ram, 0x3b8ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3b8c2c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x3b8c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3b8c44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 261 | `0x3b8c44` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3b8c44` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3b8c44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3b8c44` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3b8c44` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3b8c44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3b8c4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffac, 4)` | Integer inequality comparison (!=) |
| 294 | `0x3b8c50` | **CBRANCH** | `` | `(ram, 0x3b8c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x3b8c54` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x3b8c5c` | **INT_SLESS** | `(unique, 0x100006a6, 1)` | `(const, 0x0, 4), (unique, 0x10000743, 4)` | Signed integer less-than (<) |
| 297 | `0x3b8c5c` | **CBRANCH** | `` | `(ram, 0x3b8bd0, 1), (unique, 0x100006a6, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006a7, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006ab, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006af, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006b3, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006b7, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006bb, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006bf, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006c3, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006c7, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006cf, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006d3, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006d7, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006db, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006df, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006e3, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006e7, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006eb, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006ef, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x100007f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006f3, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x100007f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006f7, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100007fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006fb, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000801, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x100006ff, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x100001ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x10000707, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x100001f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x1000070f, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x10000717, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x1000071f, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x10000727, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x1000072f, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x10000733, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x10000737, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x1000073b, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3b8c5c` | **MULTIEQUAL** | `(unique, 0x10000743, 4)` | `(unique, 0x10000809, 4), (unique, 0x10000805, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3b8c5c` | **COPY** | `(unique, 0x10000809, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 331 | `0x3b8c68` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x3b8c6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 333 | `0x3b8c6c` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(unique, 0x100006a7, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3b8c6c` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(unique, 0x100006ab, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100006af, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100006b3, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100006bb, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100006bf, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100006c3, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x100006c7, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100006cf, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100006d3, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100006d7, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100006db, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100006df, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100006e3, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006e7, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100006ef, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100006f3, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100006f7, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100006fb, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100006ff, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000707, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000070f, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000717, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000071f, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3b8c6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000727, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3b8c6c` | **PIECE** | `(unique, 0x100002a3, 8)` | `(unique, 0x100002a7, 4), (unique, 0x100002a3, 4)` | Concatenate two values into a larger one |
| 360 | `0x3b8c6c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(unique, 0x10000733, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3b8c6c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(unique, 0x10000737, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3b8c6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000073b, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3b8c6c` | **COPY** | `(unique, 0x100002a7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 364 | `0x3b8c6c` | **COPY** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 365 | `0x3b8c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3b8c78` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 367 | `0x3b8c78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3b8c78` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3b8c78` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3b8c78` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3b8c78` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x4000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3b8c78` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x3b8c78` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3b8c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3b8c78` | **MULTIEQUAL** | `(unique, 0x10000293, 8)` | `(unique, 0x1000029b, 8), (stack, 0xffffffffffffff28, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3b8c78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000293, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3b8c78` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3b8c78` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3b8c78` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3b8c78` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3b8c78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3b8c78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 427 | `0x3b8c80` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 428 | `0x3b8c80` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 429 | `0x3b8c80` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 430 | `0x3b8c80` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 431 | `0x3b8c80` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 432 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 433 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 434 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 435 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 436 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 437 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 438 | `0x3b8c80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 439 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 440 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 441 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 442 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 443 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 444 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 445 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 446 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 447 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 448 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 449 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 450 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 451 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 452 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 453 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 454 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 455 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 456 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 457 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 458 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 459 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 460 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 461 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 462 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 463 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 464 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 465 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 466 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 467 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 468 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 469 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 470 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 471 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 472 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 473 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 474 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 475 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 476 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 477 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 478 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 479 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 480 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 481 | `0x3b8ca0` | **COPY** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4)` | Direct copy/assignment of a value |
| 482 | `0x3b8ca0` | **COPY** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4)` | Direct copy/assignment of a value |
| 483 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 484 | `0x3b8ca0` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 485 | `0x3b8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 486 | `0x3b8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 487 | `0x3b8ca4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 488 | `0x3b8ca4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 489 | `0x3b8ca4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 490 | `0x3b8ca4` | **CBRANCH** | `` | `(ram, 0x3b8cb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x3b8ca8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 492 | `0x3b8ca8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 493 | `0x3b8cac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 494 | `0x3b8cac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 495 | `0x3b8cac` | **INT_EQUAL** | `(unique, 0x10000667, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x3b8cac` | **CBRANCH** | `` | `(ram, 0x3b8cbc, 1), (unique, 0x10000667, 1)` | Conditional branch based on boolean condition |
| 497 | `0x3b8cac` | **MULTIEQUAL** | `(unique, 0x10000663, 4)` | `(unique, 0x81f00, 4), (register, 0x40d0, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3b8cb4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 499 | `0x3b8cbc` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 500 | `0x3b8cc4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b, 4)` | Left bit shift |
| 501 | `0x3b8cc8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c, 4)` | Left bit shift |
| 502 | `0x3b8ccc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc, 4)` | Integer multiplication |
| 503 | `0x3b8ccc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51400, 4), (unique, 0x51200, 4)` | Integer addition |
| 504 | `0x3b8cd0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Left bit shift |
| 505 | `0x3b8cd4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000081d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 506 | `0x3b8cd4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4fd00, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 507 | `0x3b8cd4` | **CAST** | `(unique, 0x1000081d, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 508 | `0x3b8cd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (unique, 0x24900, 4)` | Integer addition |
| 509 | `0x3b8cdc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000821, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 510 | `0x3b8cdc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4fd00, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 511 | `0x3b8cdc` | **CAST** | `(unique, 0x10000821, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 512 | `0x3b8ce0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24900, 4)` | Integer addition |
| 513 | `0x3b8ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000663, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 514 | `0x3b8ce4` | **CBRANCH** | `` | `(ram, 0x3b8cf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 515 | `0x3b8ce8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x10000663, 4), (stack, 0xffffffffffffff74, 4)` | Integer multiplication |
| 516 | `0x3b8cec` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Integer multiplication |
| 517 | `0x3b8cec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 518 | `0x3b8cf0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3b8cf0` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 520 | `0x3b8cf4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8, 4)` | Integer multiplication |
| 521 | `0x3b8cf4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 522 | `0x3b8cf4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000066a, 4)` | Zero-extend integer to a larger bit-width |
| 523 | `0x3b8cf8` | **MULTIEQUAL** | `(unique, 0x1000066a, 4)` | `(unique, 0x23d00, 4), (unique, 0x51400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3b8d00` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000825, 4)` | Sign-extend integer to a larger bit-width |
| 525 | `0x3b8d00` | **CAST** | `(unique, 0x10000825, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| 526 | `0x3b8d0c` | **INT_ADD** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0x248, 8)` | Integer addition |
| 527 | `0x3b8d0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x3b8d0c` | **CAST** | `(unique, 0x10000829, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 529 | `0x3b8d0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000831, 8)` | Type cast without changing bit representation |
| 530 | `0x3b8d10` | **CALLIND** | `(unique, 0x10000839, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 531 | `0x3b8d10` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3b8d10` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3b8d10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3b8d10` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3b8d10` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3b8d10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3b8d10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000839, 8)` | Type cast without changing bit representation |
| 563 | `0x3b8d18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 564 | `0x3b8d18` | **CBRANCH** | `` | `(ram, 0x3b8ddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 565 | `0x3b8d28` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 566 | `0x3b8d28` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3b8d28` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3b8d28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3b8d28` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3b8d28` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3b8d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3b8d2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95bf90, 4)` | Sign-extend integer to a larger bit-width |
| 598 | `0x3b8d3c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x3b8d3c` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3b8d3c` | **INT_ADD** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (register, 0x4040, 8)` | Integer addition |
| 601 | `0x3b8d3c` | **CAST** | `(unique, 0x10000841, 8)` | `(unique, 0x100005bb, 8)` | Type cast without changing bit representation |
| 602 | `0x3b8d3c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 603 | `0x3b8d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000759, 8), (const, 0x7, 1)` | Store value to memory address |
| 604 | `0x3b8d48` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3b8d48` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3b8d48` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3b8d48` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3b8d48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000761, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x3b8d48` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x3b8d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000769, 8), (const, 0x0, 1)` | Store value to memory address |
| 618 | `0x3b8d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 1)` | Store value to memory address |
| 619 | `0x3b8d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000789, 8), (const, 0x1, 1)` | Store value to memory address |
| 620 | `0x3b8d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 621 | `0x3b8d4c` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3b8d4c` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3b8d4c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3b8d4c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3b8d4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3b8d4c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x3b8d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x3b8d50` | **CALL** | `` | `(ram, 0x32a310, 8), (register, 0x4000, 8), (unique, 0x1000066a, 4)` | Direct function call |
| 629 | `0x3b8d50` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3b8d50` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3b8d50` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 634 | `0x3b8d50` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 635 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3b8d50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x24100, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3b8d50` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3b8d50` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3b8d50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3b8d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007f1, 4)` | Store value to memory address |
| 662 | `0x3b8d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4)` | Store value to memory address |
| 663 | `0x3b8d58` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3b8d58` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x3b8d58` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x3b8d58` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x3b8d58` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3b8d58` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3b8d58` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3b8d58` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3b8d58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3b8d58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3b8d58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x3b8d58` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x3b8d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x3b8d6c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000851, 4)` | Floating-point negation (unary minus) |
| 677 | `0x3b8d6c` | **CAST** | `(unique, 0x10000851, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 678 | `0x3b8d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 679 | `0x3b8d70` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x3b8d70` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x3b8d70` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3b8d70` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3b8d70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3b8d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x3b8d70` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x3b8d7c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4)` | Floating-point negation (unary minus) |
| 687 | `0x3b8d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 688 | `0x3b8d80` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3b8d80` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3b8d80` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3b8d80` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3b8d80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3b8d80` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x3b8d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x3b8d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000663, 4)` | Store value to memory address |
| 696 | `0x3b8d88` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3b8d88` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3b8d88` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3b8d88` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3b8d88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3b8d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x3b8d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 703 | `0x3b8d8c` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3b8d8c` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3b8d8c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x3b8d8c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x3b8d8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x3b8d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x3b8d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 710 | `0x3b8d90` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3b8d90` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x3b8d90` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x3b8d90` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x3b8d90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x3b8d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x3b8d94` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Floating-point negation (unary minus) |
| 717 | `0x3b8d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 718 | `0x3b8d98` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x3b8d98` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x3b8d98` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x3b8d98` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x3b8d98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x3b8d98` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x3b8d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x3b8d9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 726 | `0x3b8d9c` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x3b8d9c` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x3b8d9c` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x3b8d9c` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x3b8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x3b8d9c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x3b8d9c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x3b8d9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3b8da0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 759 | `0x3b8da0` | **CBRANCH** | `` | `(ram, 0x3b8eac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 760 | `0x3b8db0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34000, 4)` | Integer subtraction |
| 761 | `0x3b8db4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 762 | `0x3b8db8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 763 | `0x3b8dbc` | **CBRANCH** | `` | `(ram, 0x3b8dfc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 764 | `0x3b8dc8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 765 | `0x3b8dcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 766 | `0x3b8dcc` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x3b8dcc` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x3b8dcc` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x3b8dcc` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x3b8dcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x3b8dcc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x3b8dcc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3b8dcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3b8dd8` | **BRANCH** | `` | `(ram, 0x3b8c78, 1)` | Unconditional jump to target address |
| 796 | `0x3b8de4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 797 | `0x3b8de8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4040, 8)` | Direct function call |
| 798 | `0x3b8de8` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3b8de8` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3b8de8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3b8de8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3b8de8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3b8de8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3b8df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x3b8df4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 827 | `0x3b8df4` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3b8df4` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x4000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3b8df4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3b8df4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3b8df4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3b8df4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3b8dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x3b8e08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b0f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 856 | `0x3b8e08` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3b8e08` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3b8e08` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 861 | `0x3b8e08` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3b8e08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3b8e08` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3b8e08` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3b8e08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3b8e0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 889 | `0x3b8e0c` | **CBRANCH** | `` | `(ram, 0x3b8eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 890 | `0x3b8e14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 891 | `0x3b8e14` | **CBRANCH** | `` | `(ram, 0x3b8e64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 892 | `0x3b8e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x3b8e28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x9, 4), (const, 0...` | Direct function call |
| 894 | `0x3b8e28` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x3b8e28` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3b8e28` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 899 | `0x3b8e28` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3b8e28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3b8e28` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3b8e28` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3b8e28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3b8e2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 927 | `0x3b8e2c` | **CBRANCH** | `` | `(ram, 0x3b8eac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 928 | `0x3b8e34` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34000, 4)` | Integer subtraction |
| 929 | `0x3b8e38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 930 | `0x3b8e3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 931 | `0x3b8e40` | **CBRANCH** | `` | `(ram, 0x3b8e90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 932 | `0x3b8e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x3b8e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b8ff0, 8), (register, 0x4000, 8), (unique, 0x1000086d, 8), (...` | Direct function call |
| 934 | `0x3b8e54` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3b8e54` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x3b8e54` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 939 | `0x3b8e54` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 940 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3b8e54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3b8e54` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3b8e54` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3b8e54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3b8e54` | **CAST** | `(unique, 0x1000086d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 966 | `0x3b8e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000875, 8)` | Store value to memory address |
| 967 | `0x3b8e58` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3b8e58` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3b8e58` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x3b8e58` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3b8e58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3b8e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x3b8e58` | **CAST** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 974 | `0x3b8e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x3b8e74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |
| 976 | `0x3b8e74` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3b8e74` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3b8e74` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 981 | `0x3b8e74` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 982 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3b8e74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x3b8e74` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3b8e74` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3b8e74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3b8e78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1009 | `0x3b8e78` | **CBRANCH** | `` | `(ram, 0x3b8eac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x3b8e80` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34000, 4)` | Integer subtraction |
| 1011 | `0x3b8e84` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1012 | `0x3b8e88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 1013 | `0x3b8e8c` | **CBRANCH** | `` | `(ram, 0x3b8ec8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x3b8e90` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3b8e90` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x3b8e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x3b8e90` | **MULTIEQUAL** | `(unique, 0x1000028b, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3b8e90` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x3b8e90` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x3b8e90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x3b8e98` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1041 | `0x3b8e9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 1042 | `0x3b8e9c` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x3b8e9c` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x3b8e9c` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1046 | `0x3b8e9c` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1047 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3b8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000028b, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3b8e9c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x3b8e9c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x3b8e9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x3b8ea8` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 1072 | `0x3b8ea8` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x3b8ea8` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x4000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x3b8ea8` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1077 | `0x3b8ea8` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1078 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x3b8ea8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3b8ea8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x3b8ea8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x3b8ea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x3b8eac` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4), (ram, 0x99b084, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x3b8eac` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4), (ram, 0x99b088, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x3b8eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x3b8eac` | **MULTIEQUAL** | `(unique, 0x1000024b, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x3b8eac` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x3b8eac` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4), (ram, 0x95bf90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x3b8eac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x3b8eb0` | **CALL** | `` | `(ram, 0x331750, 8), (register, 0x4000, 8)` | Direct function call |
| 1131 | `0x3b8eb0` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3b8eb0` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3b8eb0` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1136 | `0x3b8eb0` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1137 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x3b8eb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000024b, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x3b8eb0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x3b8eb0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x3b8eb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x3b8ebc` | **INT_ADD** | `(unique, 0x100008e5, 8)` | `(unique, 0x100008dd, 8), (const, 0x250, 8)` | Integer addition |
| 1162 | `0x3b8ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1163 | `0x3b8ebc` | **CAST** | `(unique, 0x100008dd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1164 | `0x3b8ebc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008e5, 8)` | Type cast without changing bit representation |
| 1165 | `0x3b8ec0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1166 | `0x3b8ec0` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3b8ec0` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3b8ec0` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1171 | `0x3b8ec0` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1172 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x3b8ec0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3b8ec0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3b8ec0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3b8ec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x3b8ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x3b8ed8` | **CALL** | `(unique, 0x1000085d, 8)` | `(ram, 0x3b949c, 8), (register, 0x4000, 8), (unique, 0x10000855, 8), (...` | Direct function call |
| 1198 | `0x3b8ed8` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x3b8ed8` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x3b8ed8` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1203 | `0x3b8ed8` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1204 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x3b8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x3b8ed8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x3b8ed8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x3b8ed8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x3b8ed8` | **CAST** | `(unique, 0x10000855, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1230 | `0x3b8ed8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000085d, 8)` | Type cast without changing bit representation |
| 1231 | `0x3b8edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000865, 8)` | Store value to memory address |
| 1232 | `0x3b8edc` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3b8edc` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3b8edc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3b8edc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x3b8edc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3b8edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x3b8edc` | **CAST** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1239 | `0x3b8ee0` | **INT_NOTEQUAL** | `(unique, 0x10000520, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1240 | `0x3b8ee0` | **CBRANCH** | `` | `(ram, 0x3b8eac, 1), (unique, 0x10000520, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000521, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000525, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000529, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x1000052d, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000531, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000535, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000539, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000541, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000545, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000549, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x1000054d, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000551, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000555, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000559, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x1000055d, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000561, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000565, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000569, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x1000056d, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000575, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x1000057d, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000585, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x1000058d, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x10000595, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x1000059d, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x100005a1, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x100005a9, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x100005ad, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x3b8ee0` | **MULTIEQUAL** | `(unique, 0x100005b1, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x3b8ee0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x3b8ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x3b8ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x3b8eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x3b8ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1275 | `0x3b8ef0` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(unique, 0x10000521, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x3b8ef0` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(unique, 0x10000525, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3b8ef0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(unique, 0x100005a9, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3b8ef0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(unique, 0x100005ad, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3b8ef0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100005b1, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3b8ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x3b8ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000087d, 8)` | Store value to memory address |
| 1282 | `0x3b8ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8), (unique, 0x10000885, 8)` | Store value to memory address |
| 1283 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x3b8ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3b8ef4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x3b8ef4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x3b8ef4` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x3b8ef4` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x3b8ef4` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1298 | `0x3b8ef4` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1299 | `0x3b8ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000088d, 8)` | Store value to memory address |
| 1300 | `0x3b8ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8), (unique, 0x10000895, 8)` | Store value to memory address |
| 1301 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x3b8ef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x3b8ef8` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x3b8ef8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x3b8ef8` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x3b8ef8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x3b8ef8` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x3b8ef8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x3b8ef8` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1318 | `0x3b8ef8` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1319 | `0x3b8efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000089d, 8)` | Store value to memory address |
| 1320 | `0x3b8efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000603, 8), (unique, 0x100008a5, 8)` | Store value to memory address |
| 1321 | `0x3b8efc` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x3b8efc` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x3b8efc` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x3b8efc` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x3b8efc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x3b8efc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x3b8efc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x3b8efc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x3b8efc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x3b8efc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x3b8efc` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x3b8efc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x3b8efc` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x3b8efc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x3b8efc` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x3b8efc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000060b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x3b8efc` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1338 | `0x3b8efc` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1339 | `0x3b8f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008ad, 8)` | Store value to memory address |
| 1340 | `0x3b8f00` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x3b8f00` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3b8f00` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3b8f00` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3b8f00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3b8f00` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x3b8f00` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x3b8f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x3b8f00` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1349 | `0x3b8f14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000059d, 4), (const, 0x34003, 4)` | Unsigned integer less-than (<) |
| 1350 | `0x3b8f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x3b8f1c` | **CBRANCH** | `` | `(ram, 0x3b8f2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x3b8f24` | **CALL** | `` | `(ram, 0x32d600, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1353 | `0x3b8f24` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x3b8f24` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000529, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000052d, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x3b8f24` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1358 | `0x3b8f24` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1359 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000531, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000535, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000539, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000541, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000545, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000549, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000054d, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000551, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000555, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000559, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000055d, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000561, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000565, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000569, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000056d, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000575, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000057d, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000585, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000058d, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000595, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x3b8f24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100005a1, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x3b8f24` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x3b8f24` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x3b8f24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x3b8f28` | **BRANCH** | `` | `(ram, 0x3b8f3c, 1)` | Unconditional jump to target address |
| 1384 | `0x3b8f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a1, 8), (unique, 0x100008bd, 4)` | Store value to memory address |
| 1385 | `0x3b8f30` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x3b8f30` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x3b8f30` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x3b8f30` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x3b8f30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x3b8f30` | **SUBPIECE** | `(unique, 0x10000595, 4)` | `(unique, 0x10000595, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1391 | `0x3b8f30` | **SUBPIECE** | `(unique, 0x10000599, 4)` | `(unique, 0x100007c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1392 | `0x3b8f30` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x3b8f30` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000791, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x3b8f30` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x3b8f30` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x3b8f30` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x3b8f30` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x3b8f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8), (unique, 0x100008c1, 4)` | Store value to memory address |
| 1399 | `0x3b8f30` | **INT_RIGHT** | `(unique, 0x100007c1, 8)` | `(unique, 0x100008b5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1400 | `0x3b8f30` | **CAST** | `(unique, 0x100008b5, 8)` | `(unique, 0x10000595, 8)` | Type cast without changing bit representation |
| 1401 | `0x3b8f30` | **CAST** | `(unique, 0x100008bd, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| 1402 | `0x3b8f30` | **CAST** | `(unique, 0x100008c1, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| 1403 | `0x3b8f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8), (unique, 0x1000058d, 8)` | Store value to memory address |
| 1404 | `0x3b8f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8), (unique, 0x100008d5, 4)` | Store value to memory address |
| 1405 | `0x3b8f38` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3b8f38` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3b8f38` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x3b8f38` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x3b8f38` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x3b8f38` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x3b8f38` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x3b8f38` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x3b8f38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3b8f38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3b8f38` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x3b8f38` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x3b8f38` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000063b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x3b8f38` | **SUBPIECE** | `(unique, 0x10000585, 4)` | `(unique, 0x10000585, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1419 | `0x3b8f38` | **SUBPIECE** | `(unique, 0x10000589, 4)` | `(unique, 0x100007e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1420 | `0x3b8f38` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x3b8f38` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x3b8f38` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x3b8f38` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100007d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x3b8f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e1, 8), (unique, 0x100008d9, 4)` | Store value to memory address |
| 1425 | `0x3b8f38` | **INT_RIGHT** | `(unique, 0x100007e9, 8)` | `(unique, 0x100008cd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1426 | `0x3b8f38` | **CAST** | `(unique, 0x100008c5, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 1427 | `0x3b8f38` | **CAST** | `(unique, 0x100008cd, 8)` | `(unique, 0x10000585, 8)` | Type cast without changing bit representation |
| 1428 | `0x3b8f38` | **CAST** | `(unique, 0x100008d5, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| 1429 | `0x3b8f38` | **CAST** | `(unique, 0x100008d9, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| 1430 | `0x3b8f3c` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x3b8f3c` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x10000529, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x1000052d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10000531, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10000535, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (unique, 0x10000539, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000541, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000545, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000549, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x1000054d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000551, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000555, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000559, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x1000055d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x10000561, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000565, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000569, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x1000056d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x10000575, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x1000057d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10000585, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x1000058d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x3b8f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000595, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x3b8f3c` | **MULTIEQUAL** | `(unique, 0x100002b3, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x100005a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x3b8f3c` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x3b8f3c` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x3b8f3c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x3b8f40` | **CALL** | `` | `(ram, 0x320cb0, 8), (register, 0x4000, 8)` | Direct function call |
| 1459 | `0x3b8f40` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x3b8f40` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x3b8f40` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1464 | `0x3b8f40` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1465 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x3b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100002b3, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x3b8f40` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x3b8f40` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x3b8f40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x3b8f4c` | **CALL** | `` | `(ram, 0x324740, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1490 | `0x3b8f4c` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x3b8f4c` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3b8f4c` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1495 | `0x3b8f4c` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1496 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3b8f4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3b8f4c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x3b8f4c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x3b8f4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x3b8f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1521 | `0x3b8f50` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x3b8f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x3b8f58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1524 | `0x3b8f58` | **CBRANCH** | `` | `(ram, 0x3b8f84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1525 | `0x3b8f5c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1526 | `0x3b8f60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8)` | Load value from memory address |
| 1527 | `0x3b8f60` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x3b8f60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x3b8f60` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x3b8f60` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x3b8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x3b8f60` | **MULTIEQUAL** | `(unique, 0x100002e3, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x100002eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x3b8f60` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x3b8f60` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x3b8f60` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x3b8f60` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x3b8f64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1559 | `0x3b8f64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x3b8f68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 1561 | `0x3b8f68` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x3b8f6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1563 | `0x3b8f6c` | **CBRANCH** | `` | `(ram, 0x3b8f78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1564 | `0x3b8f70` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1565 | `0x3b8f70` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x3b8f70` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x3b8f70` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1570 | `0x3b8f70` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1571 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x3b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100002e3, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x3b8f70` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x3b8f70` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x3b8f70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x3b8f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1596 | `0x3b8f74` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x3b8f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x3b8f78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1599 | `0x3b8f78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x3b8f78` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x3b8f78` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x3b8f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x3b8f78` | **MULTIEQUAL** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x3b8f78` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x3b8f78` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x3b8f78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x3b8f7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1629 | `0x3b8f80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 1630 | `0x3b8f80` | **CBRANCH** | `` | `(ram, 0x3b8f60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1631 | `0x3b8f84` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x3b8f84` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x3b8f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x3b8f84` | **MULTIEQUAL** | `(unique, 0x100002c3, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x100002eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x3b8f84` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x3b8f84` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x3b8f84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3b8f94` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100002fb, 8), (register, 0x4000, 8)` | Direct function call |
| 1660 | `0x3b8f94` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x3b8f94` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x3b8f94` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1665 | `0x3b8f94` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1666 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x3b8f94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100002c3, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x3b8f94` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x3b8f94` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x3b8f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x3b8f94` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0x95bf90, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x3b8fac` | **COPY** | `(ram, 0x99b084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1692 | `0x3b8fb0` | **COPY** | `(ram, 0x99b088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1693 | `0x3b8fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x10000303, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1694 | `0x3b8fb4` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x3b8fb4` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x3b8fb4` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1699 | `0x3b8fb4` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1700 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x3b8fb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x3b8fb4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x3b8fb4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x3b8fb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x3b8fb4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0x95bf90, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x3b8fb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1726 | `0x3b8fb8` | **CBRANCH** | `` | `(ram, 0x3b8eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1727 | `0x3b8fc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b084, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1728 | `0x3b8fc0` | **CBRANCH** | `` | `(ram, 0x3b8fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1729 | `0x3b8fd4` | **CALL** | `` | `(ram, 0x326960, 8), (unique, 0x1000030b, 8), (ram, 0x99b084, 4), (reg...` | Direct function call |
| 1730 | `0x3b8fd4` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3b8fd4` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3b8fd4` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1733 | `0x3b8fd4` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1734 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x3b8fd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3b8fd4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x3b8fd4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x3b8fd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x3b8fd4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0x95bf90, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x3b8fd8` | **MULTIEQUAL** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (ram, 0x99b084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x3b8fd8` | **MULTIEQUAL** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (ram, 0x99b088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x3b8fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x3b8fd8` | **MULTIEQUAL** | `(unique, 0x100002d3, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x3b8fd8` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x3b8fd8` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x3b8fd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x3b8fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322150, 8), (register, 0x4000, 8)` | Direct function call |
| 1786 | `0x3b8fdc` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3b8fdc` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3b8fdc` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1789 | `0x3b8fdc` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1790 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3b8fdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100002d3, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3b8fdc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3b8fdc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3b8fdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3b8fe0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1815 | `0x3b8fe0` | **CBRANCH** | `` | `(ram, 0x3b8c80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1816 | `0x3b8fe8` | **CALL** | `` | `(ram, 0x31bd30, 8), (register, 0x4000, 8)` | Direct function call |
| 1817 | `0x3b8fe8` | **INDIRECT** | `(ram, 0x99b084, 4)` | `(ram, 0x99b084, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3b8fe8` | **INDIRECT** | `(ram, 0x99b088, 4)` | `(ram, 0x99b088, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x3b8fe8` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1820 | `0x3b8fe8` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1821 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x3b8fe8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3b8fe8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3b8fe8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x3b8fe8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_e0 | (unique, 0x10000529, 4) | ? | — | 3114 | 5262 | 2148 |
| local_e0 | (unique, 0x100006af, 4) | ? | — | 3097 | 5372 | 2275 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3094 | 3094 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3094 | 3126 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3126 | 3138 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3096 | 5372 | 2276 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3098 | 3099 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3099 | 3100 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3100 | 3101 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3095 | 5372 | 2277 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3097 | 3138 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3127 | 3127 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3127 | 3138 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3101 | 3104 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3104 | 3105 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3105 | 3106 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3106 | 3134 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 478 | 3125 | 2647 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3125 | 3138 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3107 | 3134 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3110 | 3134 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3113 | 5262 | 2149 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3108 | 3134 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 769 | 3111 | 2342 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3111 | 3112 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3112 | 3134 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3123 | 3134 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3123 | 3124 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3124 | 3124 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3109 | 5262 | 2153 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3114 | 3136 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3115 | 3136 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3115 | 3116 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3116 | 3133 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3117 | 3133 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3117 | 3131 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3131 | 3133 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3118 | 3132 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3118 | 3119 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3119 | 3134 | 15 |
| local_c8 | (unique, 0x10000539, 8) | ? | — | 3403 | 5266 | 1863 |
| local_c8 | (unique, 0x100006c7, 8) | ? | — | 3386 | 5378 | 1992 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3383 | 3383 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3383 | 3415 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3415 | 3427 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1107 | 3385 | 2278 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3385 | 5378 | 1993 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3387 | 3388 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3388 | 3389 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3389 | 3390 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3384 | 5378 | 1994 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3386 | 3427 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3416 | 3416 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3416 | 3427 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3390 | 3393 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3393 | 3394 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3394 | 3395 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3395 | 3423 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3414 | 3427 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3391 | 3392 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3392 | 3392 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3396 | 3423 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3399 | 3426 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3402 | 5266 | 1864 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3397 | 3426 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3400 | 3426 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3400 | 3401 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3401 | 3423 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3412 | 3423 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3412 | 3413 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3413 | 3413 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3398 | 5266 | 1868 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3403 | 3425 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3404 | 3425 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3404 | 3405 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3405 | 3422 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3406 | 3422 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3406 | 3420 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3420 | 3422 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3407 | 3421 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3407 | 3408 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3408 | 3423 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3409 | 3419 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3410 | 3419 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3410 | 3411 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3411 | 3411 | 0 |
| local_b8 | (unique, 0x10000549, 4) | ? | — | 3552 | 5269 | 1717 |
| local_b8 | (unique, 0x100006d7, 4) | ? | — | 3535 | 5381 | 1846 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3532 | 3532 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3532 | 3564 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3564 | 3576 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3434 | 3534 | 100 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3430 | 5381 | 1951 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3536 | 3537 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3537 | 3538 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3538 | 3539 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3533 | 5381 | 1848 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3535 | 3576 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3565 | 3565 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3565 | 3576 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3539 | 3542 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3542 | 3543 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3543 | 3544 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3544 | 3572 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3563 | 3576 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3540 | 3541 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3541 | 3541 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3545 | 3572 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3548 | 3575 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3551 | 5269 | 1718 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3546 | 3575 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3549 | 3575 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3549 | 3550 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3550 | 3572 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3561 | 3572 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3561 | 3562 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3562 | 3562 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3547 | 5269 | 1722 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3552 | 3574 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3553 | 3574 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3553 | 3554 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3554 | 3571 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3555 | 3571 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3555 | 3569 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3569 | 3571 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3556 | 3570 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3556 | 3557 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3557 | 3572 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3558 | 3568 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3559 | 3568 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3559 | 3560 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3560 | 3560 | 0 |
| uStack_c0 | (unique, 0x10000541, 4) | ? | — | 3458 | 5267 | 1809 |
| uStack_c0 | (unique, 0x100006cf, 4) | ? | — | 3441 | 5379 | 1938 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3438 | 3438 | 0 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3438 | 3470 | 32 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3470 | 3482 | 12 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3432 | 3440 | 8 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3440 | 5379 | 1939 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3442 | 3443 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3443 | 3444 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3444 | 3445 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3439 | 5379 | 1940 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3441 | 3482 | 41 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3471 | 3471 | 0 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3471 | 3482 | 11 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3445 | 3448 | 3 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3448 | 3449 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3449 | 3450 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3450 | 3478 | 28 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3469 | 3482 | 13 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3446 | 3447 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3447 | 3447 | 0 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3451 | 3478 | 27 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3454 | 3481 | 27 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3457 | 5267 | 1810 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3452 | 3481 | 29 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3455 | 3481 | 26 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3455 | 3456 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3456 | 3478 | 22 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3467 | 3478 | 11 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3467 | 3468 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3468 | 3468 | 0 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3453 | 5267 | 1814 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3458 | 3480 | 22 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3459 | 3480 | 21 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3459 | 3460 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3460 | 3477 | 17 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3461 | 3477 | 16 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3461 | 3475 | 14 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3475 | 3477 | 2 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3462 | 3476 | 14 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3462 | 3463 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3463 | 3478 | 15 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3464 | 3474 | 10 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3465 | 3474 | 9 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3465 | 3466 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3466 | 3466 | 0 |
| fStack_d0 | (unique, 0x10000531, 4) | ? | — | 3309 | 5264 | 1955 |
| fStack_d0 | (unique, 0x100006bf, 4) | ? | — | 3292 | 5376 | 2084 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3289 | 3289 | 0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3289 | 3321 | 32 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3321 | 3333 | 12 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3193 | 3291 | 98 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3291 | 5533 | 2242 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3293 | 3294 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3294 | 3295 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3295 | 3296 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3290 | 5376 | 2086 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3292 | 3333 | 41 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3322 | 3322 | 0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3322 | 3333 | 11 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3296 | 3299 | 3 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3299 | 3300 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3300 | 3301 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3301 | 3329 | 28 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3320 | 3333 | 13 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3297 | 3298 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3298 | 3298 | 0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3302 | 3329 | 27 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3305 | 3332 | 27 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3308 | 5264 | 1956 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3303 | 3332 | 29 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3306 | 3332 | 26 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3306 | 3307 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3307 | 3329 | 22 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3318 | 3329 | 11 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3318 | 3319 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3319 | 3319 | 0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3304 | 5264 | 1960 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3309 | 3331 | 22 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3310 | 3331 | 21 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3310 | 3311 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3311 | 3328 | 17 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3312 | 3328 | 16 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3312 | 3326 | 14 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3326 | 3328 | 2 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3313 | 3327 | 14 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3313 | 3314 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3314 | 3329 | 15 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3315 | 3325 | 10 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3316 | 3325 | 9 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3316 | 3317 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3317 | 3317 | 0 |
| fStack_cc | (unique, 0x10000535, 4) | ? | — | 3356 | 5265 | 1909 |
| fStack_cc | (unique, 0x100006c3, 4) | ? | — | 3339 | 5377 | 2038 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3336 | 3336 | 0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3336 | 3368 | 32 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3368 | 3380 | 12 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3194 | 3338 | 144 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3338 | 5534 | 2196 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3340 | 3341 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3341 | 3342 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3342 | 3343 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3337 | 5377 | 2040 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3339 | 3380 | 41 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3369 | 3369 | 0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3369 | 3380 | 11 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3343 | 3346 | 3 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3346 | 3347 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3347 | 3348 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3348 | 3376 | 28 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3367 | 3380 | 13 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3344 | 3345 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3345 | 3345 | 0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3349 | 3376 | 27 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3352 | 3379 | 27 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3355 | 5265 | 1910 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3350 | 3379 | 29 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3353 | 3379 | 26 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3353 | 3354 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3354 | 3376 | 22 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3365 | 3376 | 11 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3365 | 3366 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3366 | 3366 | 0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3351 | 5265 | 1914 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3356 | 3378 | 22 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3357 | 3378 | 21 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3357 | 3358 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3358 | 3375 | 17 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3359 | 3375 | 16 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3359 | 3373 | 14 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3373 | 3375 | 2 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3360 | 3374 | 14 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3360 | 3361 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3361 | 3376 | 15 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3362 | 3372 | 10 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3363 | 3372 | 9 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3363 | 3364 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3364 | 3364 | 0 |
| local_d8 | (unique, 0x24100, 8) | ? | — | 4932 | 5546 | 614 |
| local_d8 | (unique, 0x1000024b, 8) | ? | — | 4941 | 4942 | 1 |
| local_d8 | (unique, 0x1000028b, 8) | ? | — | 4946 | 4947 | 1 |
| local_d8 | (unique, 0x10000293, 8) | ? | — | 4952 | 4969 | 17 |
| local_d8 | (unique, 0x1000029b, 8) | ? | — | 4950 | 4952 | 2 |
| local_d8 | (unique, 0x100002a3, 8) | ? | — | 4951 | 4952 | 1 |
| local_d8 | (unique, 0x100002b3, 8) | ? | — | 4958 | 4959 | 1 |
| local_d8 | (unique, 0x100002c3, 8) | ? | — | 4962 | 4963 | 1 |
| local_d8 | (unique, 0x100002d3, 8) | ? | — | 4966 | 4967 | 1 |
| local_d8 | (unique, 0x100002e3, 8) | ? | — | 4971 | 4975 | 4 |
| local_d8 | (unique, 0x100002eb, 8) | ? | — | 4962 | 4973 | 11 |
| local_d8 | (unique, 0x100005a1, 8) | ? | — | 4941 | 5285 | 344 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3228 | 4969 | 1741 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3206 | 4933 | 1727 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3207 | 4949 | 1742 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3226 | 4952 | 1726 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3208 | 4953 | 1745 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3211 | 4954 | 1743 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3214 | 5285 | 2071 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3209 | 4956 | 1747 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3212 | 4948 | 1736 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3213 | 4948 | 1735 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3224 | 4943 | 1719 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3225 | 4943 | 1718 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3210 | 5285 | 2075 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3215 | 4970 | 1755 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3216 | 4960 | 1744 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3217 | 4971 | 1754 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3218 | 4975 | 1757 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3219 | 4964 | 1745 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3220 | 4974 | 1754 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3221 | 4974 | 1753 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3222 | 4968 | 1746 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3223 | 4968 | 1745 |
| local_a0 | (unique, 0x1000055d, 4) | ? | — | 3840 | 5274 | 1434 |
| local_a0 | (unique, 0x100006ef, 4) | ? | — | 3823 | 5387 | 1564 |
| local_a0 | (unique, 0x100007f5, 4) | ? | — | 5387 | 5531 | 144 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 78 | 3852 | 3774 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3852 | 3864 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3814 | 3822 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3822 | 3822 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3824 | 3825 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3825 | 3826 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3826 | 3827 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3821 | 5387 | 1566 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3823 | 3864 | 41 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3853 | 3853 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3853 | 3864 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3827 | 3830 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3830 | 3831 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3831 | 3832 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3832 | 3860 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3851 | 3864 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3828 | 3829 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3829 | 3829 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 501 | 3860 | 3359 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3836 | 3863 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3839 | 5274 | 1435 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3834 | 3863 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3837 | 3863 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3837 | 3838 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3838 | 3860 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3849 | 3860 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3849 | 3850 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3850 | 3850 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3835 | 5274 | 1439 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3840 | 3862 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3841 | 3862 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3841 | 3842 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3842 | 3859 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3843 | 3859 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3843 | 3857 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3857 | 3859 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3844 | 3858 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3844 | 3845 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3845 | 3860 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3846 | 3856 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3847 | 3856 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3847 | 3848 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3848 | 3848 | 0 |
| local_90 | (unique, 0x100001ee, 8) | ? | — | 3430 | 5391 | 1961 |
| local_90 | (unique, 0x1000056d, 8) | ? | — | 4030 | 5278 | 1248 |
| local_90 | (unique, 0x100006ff, 8) | ? | — | 4013 | 5391 | 1378 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4010 | 4010 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4010 | 4042 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4042 | 4054 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1098 | 4012 | 2914 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4012 | 4012 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4014 | 4015 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4015 | 4016 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4008 | 4017 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4011 | 5391 | 1380 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4013 | 4054 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4043 | 4043 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4043 | 4054 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4017 | 4020 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4020 | 4021 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4021 | 4022 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4022 | 4050 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4041 | 4054 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4018 | 4019 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4019 | 4019 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4023 | 4050 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4026 | 4053 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4029 | 5278 | 1249 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4024 | 4053 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4027 | 4053 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4027 | 4028 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4028 | 4050 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4039 | 4050 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4039 | 4040 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4040 | 4040 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4025 | 5278 | 1253 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4030 | 4052 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4031 | 4052 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4031 | 4032 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4032 | 4049 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4033 | 4049 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4033 | 4047 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4047 | 4049 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4034 | 4048 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4034 | 4035 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4035 | 4050 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4036 | 4046 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4037 | 4046 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4037 | 4038 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4038 | 4038 | 0 |
| local_a8 | (unique, 0x10000559, 4) | ? | — | 3740 | 5273 | 1533 |
| local_a8 | (unique, 0x100006e7, 4) | ? | — | 3723 | 5385 | 1662 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3720 | 3720 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3720 | 3752 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3752 | 3764 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 178 | 3722 | 3544 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3722 | 5385 | 1663 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3724 | 3725 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3725 | 3726 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3726 | 3727 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3721 | 5385 | 1664 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3723 | 3764 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3753 | 3753 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3753 | 3764 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3727 | 3730 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3730 | 3731 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3731 | 3732 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3732 | 3760 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3751 | 3764 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3728 | 3729 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3729 | 3729 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3733 | 3760 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3736 | 3763 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3739 | 5273 | 1534 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3734 | 3763 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3737 | 3763 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3737 | 3738 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3738 | 3760 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3749 | 3760 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3749 | 3750 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3750 | 3750 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3735 | 5273 | 1538 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3740 | 3762 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3741 | 3762 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3741 | 3742 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3742 | 3759 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3743 | 3759 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3743 | 3757 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3757 | 3759 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3744 | 3758 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3744 | 3745 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3745 | 3760 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3746 | 3756 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3747 | 3756 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3747 | 3748 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3748 | 3748 | 0 |
| local_a4 | (unique, 0x100006eb, 4) | ? | — | 3771 | 5386 | 1615 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3767 | 3767 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3767 | 3769 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3769 | 5386 | 1617 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3771 | 3772 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3772 | 3773 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3773 | 3774 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3768 | 5386 | 1618 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3774 | 3777 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3777 | 3778 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3778 | 3779 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 454 | 3780 | 3326 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3780 | 3783 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 523 | 3783 | 3260 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 797 | 3781 | 2984 |
| local_58 | (unique, 0x1000059d, 4) | ? | — | 627 | 5284 | 4657 |
| local_58 | (unique, 0x1000072f, 4) | ? | — | 4351 | 5397 | 1046 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4347 | 4347 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 56 | 4349 | 4293 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4349 | 5397 | 1048 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4351 | 4352 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4352 | 4353 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4353 | 4354 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4348 | 5397 | 1049 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4354 | 4357 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4357 | 4358 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4358 | 4359 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4359 | 4360 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4360 | 4363 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4363 | 4366 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4366 | 5284 | 918 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4361 | 4362 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4362 | 5284 | 922 |
| local_80 | (unique, 0x1000057d, 8) | ? | — | 4132 | 5280 | 1148 |
| local_80 | (unique, 0x1000070f, 8) | ? | — | 4115 | 5393 | 1278 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4112 | 4112 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4112 | 4144 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4144 | 4156 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1089 | 4114 | 3025 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4114 | 4114 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4111 | 5393 | 1282 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4116 | 4117 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4117 | 4118 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4107 | 4916 | 809 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4106 | 5393 | 1287 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4115 | 4156 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4145 | 4145 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4145 | 4156 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4119 | 4122 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4122 | 4123 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4123 | 4124 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4124 | 4152 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4143 | 4156 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4120 | 4121 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4121 | 4121 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4125 | 4152 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4128 | 4155 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar5 | RpMaterialList * | (register, 0x4000, 8) |
| pRVar7 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar8 | RpWorld * | (register, 0x4000, 8) |
| pRVar6 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar6 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar6 | RpWorldSector * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_e0 | (unique, 0x10000529, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_e0 | (unique, 0x100006af, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_c8 | (unique, 0x10000539, 8) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_c8 | (unique, 0x100006c7, 8) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| local_b8 | (unique, 0x10000549, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_b8 | (unique, 0x100006d7, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| uStack_c0 | (unique, 0x10000541, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| uStack_c0 | (unique, 0x100006cf, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| fStack_d0 | (unique, 0x10000531, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| fStack_d0 | (unique, 0x100006bf, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| fStack_cc | (unique, 0x10000535, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| fStack_cc | (unique, 0x100006c3, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| fStack_cc | (stack, 0xffffffffffffff34, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| local_d8 | (unique, 0x1000024b, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_d8 | (unique, 0x1000028b, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_d8 | (unique, 0x10000293, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_d8 | (unique, 0x100002b3, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_d8 | (unique, 0x100002c3, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_d8 | (unique, 0x100002d3, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| local_d8 | (unique, 0x100002e3, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_d8 | (unique, 0x100002eb, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_d8 | (unique, 0x100005a1, 8) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_a0 | (unique, 0x1000055d, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_a0 | (unique, 0x100006ef, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| local_90 | (unique, 0x1000056d, 8) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_90 | (unique, 0x100006ff, 8) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| local_a8 | (unique, 0x10000559, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_a8 | (unique, 0x100006e7, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| local_a4 | (unique, 0x100006eb, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc |
| local_58 | (unique, 0x1000059d, 4) | 0x3b8ee0 | INT_LESS@0x3b8f14 |
| local_58 | (unique, 0x1000072f, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc |
| local_80 | (unique, 0x1000057d, 8) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| local_80 | (unique, 0x1000070f, 8) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| local_68 | (unique, 0x10000595, 8) | 0x3b8ee0 | SUBPIECE@0x3b8f30, CAST@0x3b8f30, INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x... |
| local_68 | (unique, 0x10000727, 8) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| lVar10 | (register, 0x40a8, 8) | 0x3b8f60 | PTRADD@0x3b8f64, INT_ADD@0x3b8f78 |
| uVar11 | (unique, 0x10000663, 4) | 0x3b8cac | INT_NOTEQUAL@0x3b8ce4, INT_MULT@0x3b8ce8, STORE@0x3b8d88 |
| iVar9 | (unique, 0x10000743, 4) | 0x3b8c5c | INT_SLESS@0x3b8c5c |
| iVar9 | (register, 0x4040, 4) | 0x3b8cf0 | INT_ADD@0x3b8cf4 |
| iVar9 | (register, 0x4040, 4) | 0x3b8f60 | MULTIEQUAL@0x3b8f78 |
| iVar9 | (register, 0x4040, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, INT_SEXT@0x3b8f7c |
| pRVar6 | (register, 0x4000, 8) | 0x3b8ee0 | INT_NOTEQUAL@0x3b8ee0 |
| memorySize | (unique, 0x1000066a, 4) | 0x3b8cf8 | INT_ZEXT@0x3b8cf4, CAST@0x3b8d00, CALL@0x3b8d50 |
| uStack_88 | (unique, 0x10000575, 8) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| uStack_88 | (unique, 0x10000707, 8) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| fStack_98 | (unique, 0x10000565, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| fStack_98 | (unique, 0x100006f7, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| fStack_98 | (stack, 0xffffffffffffff68, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| fStack_94 | (unique, 0x10000569, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| fStack_94 | (unique, 0x100006fb, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| uStack_70 | (unique, 0x1000058d, 8) | 0x3b8ee0 | STORE@0x3b8f38, INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| uStack_70 | (unique, 0x1000071f, 8) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| uStack_78 | (unique, 0x10000585, 8) | 0x3b8ee0 | SUBPIECE@0x3b8f38, CAST@0x3b8f38, INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x... |
| uStack_78 | (unique, 0x10000717, 8) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| uStack_b4 | (unique, 0x1000054d, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| uStack_b4 | (unique, 0x100006db, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| uStack_b0 | (unique, 0x10000551, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| uStack_b0 | (unique, 0x100006df, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| uStack_bc | (unique, 0x10000545, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| uStack_bc | (unique, 0x100006d3, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |
| iStack_ac | (unique, 0x10000555, 4) | 0x3b8ee0 | INDIRECT@0x3b8f24, MULTIEQUAL@0x3b8f3c, MULTIEQUAL@0x3b8eac |
| iStack_ac | (unique, 0x100006e3, 4) | 0x3b8c5c | INDIRECT@0x3b8bdc, INDIRECT@0x3b8c6c |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8c78 | INDIRECT@0x3b8c78 |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8e90 | INDIRECT@0x3b8e9c |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8eac | INDIRECT@0x3b8eb0 |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8f3c | INDIRECT@0x3b8f40 |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8f60 | INDIRECT@0x3b8f70, MULTIEQUAL@0x3b8f78 |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8f78 | MULTIEQUAL@0x3b8f60, MULTIEQUAL@0x3b8f84 |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8f84 | INDIRECT@0x3b8f94 |
| iStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b8fd8 | INDIRECT@0x3b8fdc |

### SSA Def-Use Graph

Nodes: 1030 | Edges: 2476

## Decompiler AST

Nodes: 3744 | Edges: 3743

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b8af0 | — |
| block_1 | BlockNode | B1 | 0x3b8c7c | — |
| block_2 | BlockNode | B2 | 0x3b8b28 | — |
| block_3 | BlockNode | B3 | 0x3b8b60 | — |
| block_4 | BlockNode | B4 | 0x3b8c38 | — |
| block_5 | BlockNode | B5 | 0x3b8c7c | — |
| block_6 | BlockNode | B6 | 0x3b8c54 | — |
| block_7 | BlockNode | B7 | 0x3b8b74 | — |
| block_8 | BlockNode | B8 | 0x3b8c7c | — |
| block_9 | BlockNode | B9 | 0x3b8ba0 | — |
| block_10 | BlockNode | B10 | 0x3b8c5c | — |
| block_11 | BlockNode | B11 | 0x3b8bd0 | — |
| block_12 | BlockNode | B12 | 0x3b8ca4 | — |
| block_13 | BlockNode | B13 | 0x3b8cb4 | — |
| block_14 | BlockNode | B14 | 0x3b8ca8 | — |
| block_15 | BlockNode | B15 | 0x3b8c2c | — |
| block_16 | BlockNode | B16 | 0x3b8cac | — |
| block_17 | BlockNode | B17 | 0x3b8cbc | — |
| block_18 | BlockNode | B18 | 0x3b8ce8 | — |
| block_19 | BlockNode | B19 | 0x3b8cf0 | — |
| block_20 | BlockNode | B20 | 0x3b8cf8 | — |
| block_21 | BlockNode | B21 | 0x3b8c80 | — |
| block_22 | BlockNode | B22 | 0x3b8d1c | — |
| block_23 | BlockNode | B23 | 0x3b8da4 | — |
| block_24 | BlockNode | B24 | 0x3b8dc0 | — |
| block_25 | BlockNode | B25 | 0x3b8dfc | — |
| block_26 | BlockNode | B26 | 0x3b8e10 | — |
| block_27 | BlockNode | B27 | 0x3b8e64 | — |
| block_28 | BlockNode | B28 | 0x3b8e7c | — |
| block_29 | BlockNode | B29 | 0x3b8ec8 | — |
| block_30 | BlockNode | B30 | 0x3b8e18 | — |
| block_31 | BlockNode | B31 | 0x3b8e30 | — |
| block_32 | BlockNode | B32 | 0x3b8e44 | — |
| block_33 | BlockNode | B33 | 0x3b8ee0 | — |
| block_34 | BlockNode | B34 | 0x3b8ee4 | — |
| block_35 | BlockNode | B35 | 0x3b8f2c | — |
| block_36 | BlockNode | B36 | 0x3b8f20 | — |
| block_37 | BlockNode | B37 | 0x3b8f3c | — |
| block_38 | BlockNode | B38 | 0x3b8f5c | — |
| block_39 | BlockNode | B39 | 0x3b8f60 | — |
| block_40 | BlockNode | B40 | 0x3b8f70 | — |
| block_41 | BlockNode | B41 | 0x3b8f78 | — |
| block_42 | BlockNode | B42 | 0x3b8f84 | — |
| block_43 | BlockNode | B43 | 0x3b8fbc | — |
| block_44 | BlockNode | B44 | 0x3b8fc4 | — |
| block_45 | BlockNode | B45 | 0x3b8fd8 | — |
| block_46 | BlockNode | B46 | 0x3b8c80 | — |
| block_47 | BlockNode | B47 | 0x3b8c7c | — |
| block_48 | BlockNode | B48 | 0x3b8e90 | — |
| block_49 | BlockNode | B49 | 0x3b8c7c | — |
| block_50 | BlockNode | B50 | 0x3b8c60 | — |
| block_51 | BlockNode | B51 | 0x3b8b44 | — |
| block_52 | BlockNode | B52 | 0x3b8c78 | — |
| stmt_0 | StmtNode | assignment | 0x3b8af0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b8af0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b8b14 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b8b18 | 3 |
| expr_7 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3b8b20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_10 | StmtNode | assignment | 0x3b8b20 | 5 |
| expr_11 | ExprNode | (ram, 0x99b084, 4) (ram, 0x99b084, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b8b20 | 6 |
| expr_13 | ExprNode | (ram, 0x99b088, 4) (ram, 0x99b088, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b8b20 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b8b20 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b8b20 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b8b20 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b8b20 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b8b20 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b8b20 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b8b20 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b8b20 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b8b20 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b8b20 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b8b20 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b8b20 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b8b20 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b8b20 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b8b20 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b8b20 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b8b20 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b8b20 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b8b20 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b8b20 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b8b20 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b8b20 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b8b20 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b8b20 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b8b20 | 32 |
| expr_65 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x2d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b8b20 | 33 |
| expr_67 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x2d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b8b20 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b8b24 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3b8b24 | 36 |
| expr_73 | ExprNode | None (ram, 0x3b8c7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b8b34 | 37 |
| expr_75 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x34000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b8b38 | 38 |
| expr_77 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b8b3c | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3b8b40 | 40 |
| expr_81 | ExprNode | None (ram, 0x3b8b60, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b8b4c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x3b8b50 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b8b50 | 43 |
| expr_87 | ExprNode | (ram, 0x99b084, 4) (ram, 0x99b084, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b8b50 | 44 |
| expr_89 | ExprNode | (ram, 0x99b088, 4) (ram, 0x99b088, 4), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b8b50 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b8b50 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b8b50 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b8b50 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b8b50 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b8b50 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b8b50 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b8b50 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b8b50 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b8b50 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b8b50 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b8b50 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b8b50 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b8b50 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b8b50 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b8b50 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b8b50 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b8b50 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b8b50 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b8b50 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b8b50 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b8b50 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b8b50 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b8b50 | 68 |
| expr_137 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000029f, 4), (unique, 0x1000029b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b8b50 | 69 |
| expr_139 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b8b50 | 70 |
| expr_141 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b8b50 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b8b50 | 72 |
| expr_145 | ExprNode | (unique, 0x1000029f, 4) (stack, 0xffffffffffffff2c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b8b50 | 73 |
| expr_147 | ExprNode | (unique, 0x1000029b, 4) (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b8b58 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3b8b5c | 75 |
| expr_151 | ExprNode | None (ram, 0x3b8c78, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b8b68 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b8b68 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b8b68 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b8b68 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b8b6c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b8b6c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b8b6c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b8b6c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b8b6c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b8b6c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b8b70 | 86 |
| expr_173 | ExprNode | (unique, 0x1d00, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x34001, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3b8b70 | 87 |
| expr_175 | ExprNode | None (ram, 0x3b8c38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b8b78 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b8b80 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b8b80 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b8b80 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b8b80 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b8b84 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b8b88 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b8b88 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff4c, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b8b88 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b8b88 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b8b8c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b8b8c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b8b8c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | call | 0x3b8b90 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_204 | StmtNode | assignment | 0x3b8b90 | 102 |
| expr_205 | ExprNode | (ram, 0x99b084, 4) (ram, 0x99b084, 4), (const, 0xb8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b8b90 | 103 |
| expr_207 | ExprNode | (ram, 0x99b088, 4) (ram, 0x99b088, 4), (const, 0xb8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b8b90 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xb8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b8b90 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xb8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b8b90 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xb8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b8b90 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xb8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b8b90 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xb8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b8b90 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xb8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b8b90 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xb8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b8b90 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b8b90 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b8b90 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b8b90 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b8b90 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b8b90 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b8b90 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b8b90 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b8b90 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b8b90 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b8b90 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b8b90 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b8b90 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b8b90 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b8b90 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b8b90 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b8b90 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b8b90 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b8b90 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b8b90 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b8b90 | 131 |
| expr_263 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xb8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b8b90 | 132 |
| expr_265 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xb8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b8b90 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b8b98 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x3b8b9c | 135 |
| expr_271 | ExprNode | None (ram, 0x3b8c7c, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b8bac | 136 |
| expr_273 | ExprNode | (unique, 0x100001ee, 8) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x3b8bac | 137 |
| expr_275 | ExprNode | (unique, 0x100001f6, 8) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x3b8bc4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x3b8bcc | 139 |
| expr_279 | ExprNode | (unique, 0x100007f5, 4) (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b8bcc | 140 |
| expr_281 | ExprNode | (unique, 0x100007f9, 4) (stack, 0xffffffffffffff2c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b8bcc | 141 |
| expr_283 | ExprNode | (unique, 0x100007fd, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b8bcc | 142 |
| expr_285 | ExprNode | (unique, 0x10000801, 4) (stack, 0xffffffffffffff34, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b8bcc | 143 |
| expr_287 | ExprNode | (unique, 0x10000805, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b8bd0 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b8bd8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_292 | StmtNode | call | 0x3b8bdc | 146 |
| expr_293 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x40, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b8bdc | 147 |
| expr_295 | ExprNode | (ram, 0x99b084, 4) (unique, 0x100006a7, 4), (const, 0x106, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b8bdc | 148 |
| expr_297 | ExprNode | (ram, 0x99b088, 4) (unique, 0x100006ab, 4), (const, 0x106, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b8bdc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x100006af, 4), (const, 0x106, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b8bdc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x100006b3, 4), (const, 0x106, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b8bdc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x100006b7, 4), (const, 0x106, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b8bdc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x100006bb, 4), (const, 0x106, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b8bdc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100006bf, 4), (const, 0x106, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b8bdc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100006c3, 4), (const, 0x106, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b8bdc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff38, 8) (unique, 0x100006c7, 8), (const, 0x106, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b8bdc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x100006cf, 4), (const, 0x106, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b8bdc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x100006d3, 4), (const, 0x106, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b8bdc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100006d7, 4), (const, 0x106, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b8bdc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x100006db, 4), (const, 0x106, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b8bdc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100006df, 4), (const, 0x106, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b8bdc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x100006e3, 4), (const, 0x106, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b8bdc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100006e7, 4), (const, 0x106, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b8bdc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x100006eb, 4), (const, 0x106, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b8bdc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x100006ef, 4), (const, 0x106, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b8bdc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100006f3, 4), (const, 0x106, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b8bdc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100006f7, 4), (const, 0x106, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b8bdc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x100006fb, 4), (const, 0x106, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b8bdc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x100006ff, 8), (const, 0x106, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b8bdc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000707, 8), (const, 0x106, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b8bdc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000070f, 8), (const, 0x106, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b8bdc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000717, 8), (const, 0x106, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b8bdc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000071f, 8), (const, 0x106, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b8bdc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000727, 8), (const, 0x106, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b8bdc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000072f, 4), (const, 0x106, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b8bdc | 175 |
| expr_351 | ExprNode | (ram, 0x95bf70, 4) (unique, 0x10000733, 4), (const, 0x106, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b8bdc | 176 |
| expr_353 | ExprNode | (ram, 0x95bf90, 4) (unique, 0x10000737, 4), (const, 0x106, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b8bdc | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000073b, 8), (const, 0x106, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b8be0 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_358 | StmtNode | call | 0x3b8bec | 179 |
| expr_359 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b8bec | 180 |
| expr_361 | ExprNode | (ram, 0x99b084, 4) (ram, 0x99b084, 4), (const, 0x113, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b8bec | 181 |
| expr_363 | ExprNode | (ram, 0x99b088, 4) (ram, 0x99b088, 4), (const, 0x113, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b8bec | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x113, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b8bec | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x113, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b8bec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x113, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b8bec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x113, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b8bec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x113, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b8bec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x113, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b8bec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x113, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b8bec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x113, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b8bec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x113, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b8bec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x113, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b8bec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x113, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b8bec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x113, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b8bec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x113, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b8bec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x113, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b8bec | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x113, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b8bec | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x113, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b8bec | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x113, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b8bec | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x113, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b8bec | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x113, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b8bec | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x113, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b8bec | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b8bec | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b8bec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x113, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b8bec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x113, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b8bec | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b8bec | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x113, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b8bec | 208 |
| expr_417 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x113, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b8bec | 209 |
| expr_419 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x113, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b8bec | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x113, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b8bf0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000815, 8) (unique, 0x1000080d, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b8bf0 | 212 |
| expr_425 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b8bf0 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (unique, 0x10000815, 8) | — | — |
| stmt_428 | StmtNode | call | 0x3b8bf8 | 214 |
| expr_429 | ExprNode | None (ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b8bf8 | 215 |
| expr_431 | ExprNode | (ram, 0x99b084, 4) (ram, 0x99b084, 4), (const, 0x119, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b8bf8 | 216 |
| expr_433 | ExprNode | (ram, 0x99b088, 4) (ram, 0x99b088, 4), (const, 0x119, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b8bf8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x119, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b8bf8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x119, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b8bf8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x119, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b8bf8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x119, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b8bf8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x119, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b8bf8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x119, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b8af0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x3b8af0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 2 | 0x3b8b14 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 3 | 0x3b8b18 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 4 | 0x3b8b20 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 5 | 0x3b8b20 | (ram, 0x99b084, 4) = indirect((ram, 0x99b084, 4), (const, 0x2d, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x3b8b20 | (ram, 0x99b088, 4) = indirect((ram, 0x99b088, 4), (const, 0x2d, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x3b8b20 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x3b8b20 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x3b8b20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x3b8b20 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x3b8b20 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x3b8b20 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x3b8b20 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2d, 4) | inferred |
| 14 | 0x3b8b20 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x3b8b20 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x3b8b20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x3b8b20 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x3b8b20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x3b8b20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d, 4) | inferred |
| 20 | 0x3b8b20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x3b8b20 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x3b8b20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2d, 4) | inferred |
| 23 | 0x3b8b20 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2d, 4) | inferred |
| 24 | 0x3b8b20 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2d, 4) | inferred |
| 25 | 0x3b8b20 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2d, 4) | inferred |
| 26 | 0x3b8b20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2d, 4) | inferred |
| 27 | 0x3b8b20 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2d, 4) | inferred |
| 28 | 0x3b8b20 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2d, 4) | inferred |
| 29 | 0x3b8b20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d, 4) | inferred |
| 30 | 0x3b8b20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | inferred |
| 31 | 0x3b8b20 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2d, 4) | inferred |
| 32 | 0x3b8b20 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x2d, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x2d, 4) | inferred |
| 33 | 0x3b8b20 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x2d, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x2d, 4) | inferred |
| 34 | 0x3b8b20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 35 | 0x3b8b24 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3b8b24 | if ((unique, 0x31500, 1)) goto (ram, 0x3b8c7c, 1) |  | (ram, 0x3b8c7c, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3b8b34 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffa8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x34000, 4) | exact |
| 38 | 0x3b8b38 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 39 | 0x3b8b3c | (register, 0x105, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 40 | 0x3b8b40 | if ((register, 0x105, 1)) goto (ram, 0x3b8b60, 1) |  | (ram, 0x3b8b60, 1), (register, 0x105, 1) | inferred |
| 41 | 0x3b8b4c | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x3b8b50 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 43 | 0x3b8b50 | (ram, 0x99b084, 4) = indirect((ram, 0x99b084, 4), (const, 0x50, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (const, 0x50, 4) | inferred |
| 44 | 0x3b8b50 | (ram, 0x99b088, 4) = indirect((ram, 0x99b088, 4), (const, 0x50, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (const, 0x50, 4) | inferred |
| 45 | 0x3b8b50 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x50, 4) | inferred |
| 46 | 0x3b8b50 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x50, 4) | inferred |
| 47 | 0x3b8b50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x50, 4) | inferred |
| 48 | 0x3b8b50 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x50, 4) | inferred |
| 49 | 0x3b8b50 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x50, 4) | inferred |
| 50 | 0x3b8b50 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x50, 4) | inferred |
| 51 | 0x3b8b50 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x50, 4) | inferred |
| 52 | 0x3b8b50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x50, 4) | inferred |
| 53 | 0x3b8b50 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x50, 4) | inferred |
| 54 | 0x3b8b50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | inferred |
| 55 | 0x3b8b50 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x50, 4) | inferred |
| 56 | 0x3b8b50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | inferred |
| 57 | 0x3b8b50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | inferred |
| 58 | 0x3b8b50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 59 | 0x3b8b50 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | inferred |
| 60 | 0x3b8b50 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | inferred |
| 61 | 0x3b8b50 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x50, 4) | inferred |
| 62 | 0x3b8b50 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x50, 4) | inferred |
| 63 | 0x3b8b50 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x50, 4) | inferred |
| 64 | 0x3b8b50 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x50, 4) | inferred |
| 65 | 0x3b8b50 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x50, 4) | inferred |
| 66 | 0x3b8b50 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | inferred |
| 67 | 0x3b8b50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x50, 4) | inferred |
| 68 | 0x3b8b50 | (unique, 0x1000029b, 8) = piece((unique, 0x1000029f, 4), (unique, 0x1000029b, 4)) | (unique, 0x1000029b, 8) | (unique, 0x1000029f, 4), (unique, 0x1000029b, 4) | inferred |
| 69 | 0x3b8b50 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x50, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x50, 4) | inferred |
| 70 | 0x3b8b50 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x50, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x50, 4) | inferred |
| 71 | 0x3b8b50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 72 | 0x3b8b50 | (unique, 0x1000029f, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x1000029f, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 73 | 0x3b8b50 | (unique, 0x1000029b, 4) = copy((stack, 0xffffffffffffff28, 4)) | (unique, 0x1000029b, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 74 | 0x3b8b58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 75 | 0x3b8b5c | branch((ram, 0x3b8c78, 1)) |  | (ram, 0x3b8c78, 1) | inferred |
| 76 | 0x3b8b68 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x3b8b68 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x3b8b68 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x3b8b68 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3b8b6c | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x3b8b6c | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x3b8b6c | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x3b8b6c | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x3b8b6c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3b8b6c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x3b8b70 | (unique, 0x1d00, 1) = int_less((stack, 0xffffffffffffffa8, 4), (const, 0x34001, 4)) | (unique, 0x1d00, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x34001, 4) | inferred |
| 87 | 0x3b8b70 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b8c38, 1) |  | (ram, 0x3b8c38, 1), (unique, 0x1d00, 1) | inferred |
| 88 | 0x3b8b78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 89 | 0x3b8b80 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x3b8b80 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x3b8b80 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x3b8b80 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x3b8b84 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x3b8b88 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x3b8b88 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x3b8b88 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x3b8b88 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x3b8b8c | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x3b8b8c | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x3b8b8c | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x3b8b90 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffac, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 102 | 0x3b8b90 | (ram, 0x99b084, 4) = indirect((ram, 0x99b084, 4), (const, 0xb8, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (const, 0xb8, 4) | inferred |
| 103 | 0x3b8b90 | (ram, 0x99b088, 4) = indirect((ram, 0x99b088, 4), (const, 0xb8, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (const, 0xb8, 4) | inferred |
| 104 | 0x3b8b90 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xb8, 4) | inferred |
| 105 | 0x3b8b90 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xb8, 4) | inferred |
| 106 | 0x3b8b90 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb8, 4) | inferred |
| 107 | 0x3b8b90 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xb8, 4) | inferred |
| 108 | 0x3b8b90 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xb8, 4) | inferred |
| 109 | 0x3b8b90 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xb8, 4) | inferred |
| 110 | 0x3b8b90 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xb8, 4) | inferred |
| 111 | 0x3b8b90 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb8, 4) | inferred |
| 112 | 0x3b8b90 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb8, 4) | inferred |
| 113 | 0x3b8b90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb8, 4) | inferred |
| 114 | 0x3b8b90 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4) | inferred |
| 115 | 0x3b8b90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb8, 4) | inferred |
| 116 | 0x3b8b90 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb8, 4) | inferred |
| 117 | 0x3b8b90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb8, 4) | inferred |
| 118 | 0x3b8b90 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb8, 4) | inferred |
| 119 | 0x3b8b90 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb8, 4) | inferred |
| 120 | 0x3b8b90 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb8, 4) | inferred |
| 121 | 0x3b8b90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb8, 4) | inferred |
| 122 | 0x3b8b90 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4) | inferred |
| 123 | 0x3b8b90 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb8, 4) | inferred |
| 124 | 0x3b8b90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb8, 4) | inferred |
| 125 | 0x3b8b90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb8, 4) | inferred |
| 126 | 0x3b8b90 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb8, 4) | inferred |
| 127 | 0x3b8b90 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | inferred |
| 128 | 0x3b8b90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb8, 4) | inferred |
| 129 | 0x3b8b90 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | inferred |
| 130 | 0x3b8b90 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb8, 4) | inferred |
| 131 | 0x3b8b90 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xb8, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xb8, 4) | inferred |
| 132 | 0x3b8b90 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xb8, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xb8, 4) | inferred |
| 133 | 0x3b8b90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb8, 4) | inferred |
| 134 | 0x3b8b98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 135 | 0x3b8b9c | if ((register, 0x108, 1)) goto (ram, 0x3b8c7c, 1) |  | (ram, 0x3b8c7c, 1), (register, 0x108, 1) | inferred |
| 136 | 0x3b8bac | (unique, 0x100001ee, 8) = piece((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x100001ee, 8) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 137 | 0x3b8bac | (unique, 0x100001f6, 8) = piece((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x100001f6, 8) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 138 | 0x3b8bc4 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 139 | 0x3b8bcc | (unique, 0x100007f5, 4) = copy((stack, 0xffffffffffffff28, 4)) | (unique, 0x100007f5, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 140 | 0x3b8bcc | (unique, 0x100007f9, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x100007f9, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 141 | 0x3b8bcc | (unique, 0x100007fd, 4) = copy((stack, 0xffffffffffffff30, 4)) | (unique, 0x100007fd, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 142 | 0x3b8bcc | (unique, 0x10000801, 4) = copy((stack, 0xffffffffffffff34, 4)) | (unique, 0x10000801, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 143 | 0x3b8bcc | (unique, 0x10000805, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000805, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 144 | 0x3b8bd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 145 | 0x3b8bd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 146 | 0x3b8bdc | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x40, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x40, 4) | inferred |
| 147 | 0x3b8bdc | (ram, 0x99b084, 4) = indirect((unique, 0x100006a7, 4), (const, 0x106, 4)) | (ram, 0x99b084, 4) | (unique, 0x100006a7, 4), (const, 0x106, 4) | inferred |
| 148 | 0x3b8bdc | (ram, 0x99b088, 4) = indirect((unique, 0x100006ab, 4), (const, 0x106, 4)) | (ram, 0x99b088, 4) | (unique, 0x100006ab, 4), (const, 0x106, 4) | inferred |
| 149 | 0x3b8bdc | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x100006af, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x100006af, 4), (const, 0x106, 4) | inferred |
| 150 | 0x3b8bdc | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x100006b3, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x100006b3, 4), (const, 0x106, 4) | inferred |
| 151 | 0x3b8bdc | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x100006b7, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x100006b7, 4), (const, 0x106, 4) | inferred |
| 152 | 0x3b8bdc | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x100006bb, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x100006bb, 4), (const, 0x106, 4) | inferred |
| 153 | 0x3b8bdc | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100006bf, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100006bf, 4), (const, 0x106, 4) | inferred |
| 154 | 0x3b8bdc | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100006c3, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100006c3, 4), (const, 0x106, 4) | inferred |
| 155 | 0x3b8bdc | (stack, 0xffffffffffffff38, 8) = indirect((unique, 0x100006c7, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x100006c7, 8), (const, 0x106, 4) | inferred |
| 156 | 0x3b8bdc | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x100006cf, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x100006cf, 4), (const, 0x106, 4) | inferred |
| 157 | 0x3b8bdc | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x100006d3, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100006d3, 4), (const, 0x106, 4) | inferred |
| 158 | 0x3b8bdc | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100006d7, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100006d7, 4), (const, 0x106, 4) | inferred |
| 159 | 0x3b8bdc | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x100006db, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x100006db, 4), (const, 0x106, 4) | inferred |
| 160 | 0x3b8bdc | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100006df, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100006df, 4), (const, 0x106, 4) | inferred |
| 161 | 0x3b8bdc | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100006e3, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100006e3, 4), (const, 0x106, 4) | inferred |
| 162 | 0x3b8bdc | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100006e7, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100006e7, 4), (const, 0x106, 4) | inferred |
| 163 | 0x3b8bdc | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x100006eb, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100006eb, 4), (const, 0x106, 4) | inferred |
| 164 | 0x3b8bdc | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100006ef, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100006ef, 4), (const, 0x106, 4) | inferred |
| 165 | 0x3b8bdc | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100006f3, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100006f3, 4), (const, 0x106, 4) | inferred |
| 166 | 0x3b8bdc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100006f7, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100006f7, 4), (const, 0x106, 4) | inferred |
| 167 | 0x3b8bdc | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x100006fb, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x100006fb, 4), (const, 0x106, 4) | inferred |
| 168 | 0x3b8bdc | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100006ff, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100006ff, 8), (const, 0x106, 4) | inferred |
| 169 | 0x3b8bdc | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000707, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000707, 8), (const, 0x106, 4) | inferred |
| 170 | 0x3b8bdc | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000070f, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000070f, 8), (const, 0x106, 4) | inferred |
| 171 | 0x3b8bdc | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000717, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000717, 8), (const, 0x106, 4) | inferred |
| 172 | 0x3b8bdc | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000071f, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000071f, 8), (const, 0x106, 4) | inferred |
| 173 | 0x3b8bdc | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000727, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000727, 8), (const, 0x106, 4) | inferred |
| 174 | 0x3b8bdc | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000072f, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000072f, 4), (const, 0x106, 4) | inferred |
| 175 | 0x3b8bdc | (ram, 0x95bf70, 4) = indirect((unique, 0x10000733, 4), (const, 0x106, 4)) | (ram, 0x95bf70, 4) | (unique, 0x10000733, 4), (const, 0x106, 4) | inferred |
| 176 | 0x3b8bdc | (ram, 0x95bf90, 4) = indirect((unique, 0x10000737, 4), (const, 0x106, 4)) | (ram, 0x95bf90, 4) | (unique, 0x10000737, 4), (const, 0x106, 4) | inferred |
| 177 | 0x3b8bdc | (ram, 0x99a358, 8) = indirect((unique, 0x1000073b, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000073b, 8), (const, 0x106, 4) | inferred |
| 178 | 0x3b8be0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 179 | 0x3b8bec | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 180 | 0x3b8bec | (ram, 0x99b084, 4) = indirect((ram, 0x99b084, 4), (const, 0x113, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (const, 0x113, 4) | inferred |
| 181 | 0x3b8bec | (ram, 0x99b088, 4) = indirect((ram, 0x99b088, 4), (const, 0x113, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (const, 0x113, 4) | inferred |
| 182 | 0x3b8bec | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x113, 4) | inferred |
| 183 | 0x3b8bec | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x113, 4) | inferred |
| 184 | 0x3b8bec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x113, 4) | inferred |
| 185 | 0x3b8bec | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x113, 4) | inferred |
| 186 | 0x3b8bec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x113, 4) | inferred |
| 187 | 0x3b8bec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x113, 4) | inferred |
| 188 | 0x3b8bec | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x113, 4) | inferred |
| 189 | 0x3b8bec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x113, 4) | inferred |
| 190 | 0x3b8bec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x113, 4) | inferred |
| 191 | 0x3b8bec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x113, 4) | inferred |
| 192 | 0x3b8bec | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x113, 4) | inferred |
| 193 | 0x3b8bec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x113, 4) | inferred |
| 194 | 0x3b8bec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x113, 4) | inferred |
| 195 | 0x3b8bec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x113, 4) | inferred |
| 196 | 0x3b8bec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x113, 4) | inferred |
| 197 | 0x3b8bec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x113, 4) | inferred |
| 198 | 0x3b8bec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x113, 4) | inferred |
| 199 | 0x3b8bec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x113, 4) | inferred |
| 200 | 0x3b8bec | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x113, 4) | inferred |
| 201 | 0x3b8bec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x113, 4) | inferred |
| 202 | 0x3b8bec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | inferred |
| 203 | 0x3b8bec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | inferred |
| 204 | 0x3b8bec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x113, 4) | inferred |
| 205 | 0x3b8bec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x113, 4) | inferred |
| 206 | 0x3b8bec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 207 | 0x3b8bec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x113, 4) | inferred |
| 208 | 0x3b8bec | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x113, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x113, 4) | inferred |
| 209 | 0x3b8bec | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x113, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x113, 4) | inferred |
| 210 | 0x3b8bec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 211 | 0x3b8bf0 | (unique, 0x10000815, 8) = int_or((unique, 0x1000080d, 8), (const, 0x4, 8)) | (unique, 0x10000815, 8) | (unique, 0x1000080d, 8), (const, 0x4, 8) | inferred |
| 212 | 0x3b8bf0 | (unique, 0x1000080d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080d, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x3b8bf0 | (register, 0x4000, 8) = cast((unique, 0x10000815, 8)) | (register, 0x4000, 8) | (unique, 0x10000815, 8) | inferred |
| 214 | 0x3b8bf8 | (ram, 0x330e70, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 215 | 0x3b8bf8 | (ram, 0x99b084, 4) = indirect((ram, 0x99b084, 4), (const, 0x119, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (const, 0x119, 4) | inferred |
| 216 | 0x3b8bf8 | (ram, 0x99b088, 4) = indirect((ram, 0x99b088, 4), (const, 0x119, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (const, 0x119, 4) | inferred |
| 217 | 0x3b8bf8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x119, 4) | inferred |
| 218 | 0x3b8bf8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x119, 4) | inferred |
| 219 | 0x3b8bf8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x119, 4) | inferred |
| 220 | 0x3b8bf8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x119, 4) | inferred |
| 221 | 0x3b8bf8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x119, 4) | inferred |
| 222 | 0x3b8bf8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x119, 4) | inferred |
| 223 | 0x3b8bf8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x119, 4) | inferred |
| 224 | 0x3b8bf8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x119, 4) | inferred |
| 225 | 0x3b8bf8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x119, 4) | inferred |
| 226 | 0x3b8bf8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x119, 4) | inferred |
| 227 | 0x3b8bf8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x119, 4) | inferred |
| 228 | 0x3b8bf8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x119, 4) | inferred |
| 229 | 0x3b8bf8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x119, 4) | inferred |
| 230 | 0x3b8bf8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x119, 4) | inferred |
| 231 | 0x3b8bf8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x119, 4) | inferred |
| 232 | 0x3b8bf8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x119, 4) | inferred |
| 233 | 0x3b8bf8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x119, 4) | inferred |
| 234 | 0x3b8bf8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | inferred |
| 235 | 0x3b8bf8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x119, 4) | inferred |
| 236 | 0x3b8bf8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x119, 4) | inferred |
| 237 | 0x3b8bf8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x119, 4) | inferred |
| 238 | 0x3b8bf8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x119, 4) | inferred |
| 239 | 0x3b8bf8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | inferred |
| 240 | 0x3b8bf8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x119, 4) | inferred |
| 241 | 0x3b8bf8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x119, 4) | inferred |
| 242 | 0x3b8bf8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x119, 4) | inferred |
| 243 | 0x3b8bf8 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x119, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x119, 4) | inferred |
| 244 | 0x3b8bf8 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x119, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x119, 4) | inferred |
| 245 | 0x3b8bf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x119, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x119, 4) | inferred |
| 246 | 0x3b8c08 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3b8c08 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 248 | 0x3b8c14 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 249 | 0x3b8c14 | (unique, 0x100007f1, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x100007f1, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 250 | 0x3b8c1c | (unique, 0x7d00, 4) = int_mult((stack, 0xffffffffffffff78, 4), (const, 0x20, 4)) | (unique, 0x7d00, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x20, 4) | inferred |
| 251 | 0x3b8c1c | (unique, 0x23d00, 4) = (ram, 0x95bf90, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (ram, 0x95bf90, 4), (unique, 0x7d00, 4) | exact |
| 252 | 0x3b8c20 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff84, 4), (const, 0xff0000, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xff0000, 4) | inferred |
| 253 | 0x3b8c20 | (unique, 0x10000234, 8) = int_and((stack, 0xffffffffffffff80, 8), (const, 0xff000000000000, 8)) | (unique, 0x10000234, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xff000000000000, 8) | inferred |
| 254 | 0x3b8c24 | (unique, 0x51200, 4) = int_mult((ram, 0x95bf70, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x51200, 4) | (ram, 0x95bf70, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 255 | 0x3b8c24 | (unique, 0x51400, 4) = (unique, 0x23d00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x23d00, 4), (unique, 0x51200, 4) | exact |
| 256 | 0x3b8c28 | (unique, 0x31500, 1) = int_equal((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3b8c28 | if ((unique, 0x31500, 1)) goto (ram, 0x3b8ca4, 1) |  | (ram, 0x3b8ca4, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x3b8c2c | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x10, 4) | inferred |
| 259 | 0x3b8c3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 260 | 0x3b8c44 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffac, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 261 | 0x3b8c44 | (ram, 0x99b084, 4) = indirect((ram, 0x99b084, 4), (const, 0x3cb, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (const, 0x3cb, 4) | inferred |
| 262 | 0x3b8c44 | (ram, 0x99b088, 4) = indirect((ram, 0x99b088, 4), (const, 0x3cb, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (const, 0x3cb, 4) | inferred |
| 263 | 0x3b8c44 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3cb, 4) | inferred |
| 264 | 0x3b8c44 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x3cb, 4) | inferred |
| 265 | 0x3b8c44 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3cb, 4) | inferred |
| 266 | 0x3b8c44 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x3cb, 4) | inferred |
| 267 | 0x3b8c44 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3cb, 4) | inferred |
| 268 | 0x3b8c44 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3cb, 4) | inferred |
| 269 | 0x3b8c44 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x3cb, 4) | inferred |
| 270 | 0x3b8c44 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3cb, 4) | inferred |
| 271 | 0x3b8c44 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3cb, 4) | inferred |
| 272 | 0x3b8c44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3cb, 4) | inferred |
| 273 | 0x3b8c44 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3cb, 4) | inferred |
| 274 | 0x3b8c44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3cb, 4) | inferred |
| 275 | 0x3b8c44 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3cb, 4) | inferred |
| 276 | 0x3b8c44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3cb, 4) | inferred |
| 277 | 0x3b8c44 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3cb, 4) | inferred |
| 278 | 0x3b8c44 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3cb, 4) | inferred |
| 279 | 0x3b8c44 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3cb, 4) | inferred |
| 280 | 0x3b8c44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3cb, 4) | inferred |
| 281 | 0x3b8c44 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3cb, 4) | inferred |
| 282 | 0x3b8c44 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3cb, 4) | inferred |
| 283 | 0x3b8c44 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3cb, 4) | inferred |
| 284 | 0x3b8c44 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3cb, 4) | inferred |
| 285 | 0x3b8c44 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3cb, 4) | inferred |
| 286 | 0x3b8c44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3cb, 4) | inferred |
| 287 | 0x3b8c44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3cb, 4) | inferred |
| 288 | 0x3b8c44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3cb, 4) | inferred |
| 289 | 0x3b8c44 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3cb, 4) | inferred |
| 290 | 0x3b8c44 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x3cb, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x3cb, 4) | inferred |
| 291 | 0x3b8c44 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x3cb, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x3cb, 4) | inferred |
| 292 | 0x3b8c44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3cb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3cb, 4) | inferred |
| 293 | 0x3b8c4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 294 | 0x3b8c50 | if ((register, 0x108, 1)) goto (ram, 0x3b8c7c, 1) |  | (ram, 0x3b8c7c, 1), (register, 0x108, 1) | inferred |
| 295 | 0x3b8c54 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 296 | 0x3b8c5c | (unique, 0x100006a6, 1) = int_sless((const, 0x0, 4), (unique, 0x10000743, 4)) | (unique, 0x100006a6, 1) | (const, 0x0, 4), (unique, 0x10000743, 4) | inferred |
| 297 | 0x3b8c5c | if ((unique, 0x100006a6, 1)) goto (ram, 0x3b8bd0, 1) |  | (ram, 0x3b8bd0, 1), (unique, 0x100006a6, 1) | inferred |
| 298 | 0x3b8c5c | (unique, 0x100006a7, 4) = phi((ram, 0x99b084, 4), (ram, 0x99b084, 4)) | (unique, 0x100006a7, 4) | (ram, 0x99b084, 4), (ram, 0x99b084, 4) | inferred |
| 299 | 0x3b8c5c | (unique, 0x100006ab, 4) = phi((ram, 0x99b088, 4), (ram, 0x99b088, 4)) | (unique, 0x100006ab, 4) | (ram, 0x99b088, 4), (ram, 0x99b088, 4) | inferred |
| 300 | 0x3b8c5c | (unique, 0x100006af, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x100006af, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 301 | 0x3b8c5c | (unique, 0x100006b3, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x100006b3, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 302 | 0x3b8c5c | (unique, 0x100006b7, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x100006b7, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 303 | 0x3b8c5c | (unique, 0x100006bb, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x100006bb, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 304 | 0x3b8c5c | (unique, 0x100006bf, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x100006bf, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 305 | 0x3b8c5c | (unique, 0x100006c3, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (unique, 0x100006c3, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 306 | 0x3b8c5c | (unique, 0x100006c7, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (unique, 0x100006c7, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 307 | 0x3b8c5c | (unique, 0x100006cf, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x100006cf, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 308 | 0x3b8c5c | (unique, 0x100006d3, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x100006d3, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 309 | 0x3b8c5c | (unique, 0x100006d7, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x100006d7, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 310 | 0x3b8c5c | (unique, 0x100006db, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x100006db, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 311 | 0x3b8c5c | (unique, 0x100006df, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x100006df, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 312 | 0x3b8c5c | (unique, 0x100006e3, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x100006e3, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 313 | 0x3b8c5c | (unique, 0x100006e7, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x100006e7, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 314 | 0x3b8c5c | (unique, 0x100006eb, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x100006eb, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 315 | 0x3b8c5c | (unique, 0x100006ef, 4) = phi((stack, 0xffffffffffffff60, 4), (unique, 0x100007f5, 4)) | (unique, 0x100006ef, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x100007f5, 4) | inferred |
| 316 | 0x3b8c5c | (unique, 0x100006f3, 4) = phi((stack, 0xffffffffffffff64, 4), (unique, 0x100007f9, 4)) | (unique, 0x100006f3, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x100007f9, 4) | inferred |
| 317 | 0x3b8c5c | (unique, 0x100006f7, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x100007fd, 4)) | (unique, 0x100006f7, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x100007fd, 4) | inferred |
| 318 | 0x3b8c5c | (unique, 0x100006fb, 4) = phi((stack, 0xffffffffffffff6c, 4), (unique, 0x10000801, 4)) | (unique, 0x100006fb, 4) | (stack, 0xffffffffffffff6c, 4), (unique, 0x10000801, 4) | inferred |
| 319 | 0x3b8c5c | (unique, 0x100006ff, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x100001ee, 8)) | (unique, 0x100006ff, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x100001ee, 8) | inferred |
| 320 | 0x3b8c5c | (unique, 0x10000707, 8) = phi((stack, 0xffffffffffffff78, 8), (unique, 0x100001f6, 8)) | (unique, 0x10000707, 8) | (stack, 0xffffffffffffff78, 8), (unique, 0x100001f6, 8) | inferred |
| 321 | 0x3b8c5c | (unique, 0x1000070f, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x1000070f, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 322 | 0x3b8c5c | (unique, 0x10000717, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10000717, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 323 | 0x3b8c5c | (unique, 0x1000071f, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x1000071f, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 324 | 0x3b8c5c | (unique, 0x10000727, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000727, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 325 | 0x3b8c5c | (unique, 0x1000072f, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000072f, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 326 | 0x3b8c5c | (unique, 0x10000733, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (unique, 0x10000733, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 327 | 0x3b8c5c | (unique, 0x10000737, 4) = phi((ram, 0x95bf90, 4), (ram, 0x95bf90, 4)) | (unique, 0x10000737, 4) | (ram, 0x95bf90, 4), (ram, 0x95bf90, 4) | inferred |
| 328 | 0x3b8c5c | (unique, 0x1000073b, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000073b, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 329 | 0x3b8c5c | (unique, 0x10000743, 4) = phi((unique, 0x10000809, 4), (unique, 0x10000805, 4)) | (unique, 0x10000743, 4) | (unique, 0x10000809, 4), (unique, 0x10000805, 4) | inferred |
| 330 | 0x3b8c5c | (unique, 0x10000809, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000809, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 331 | 0x3b8c68 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x3b8c6c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 333 | 0x3b8c6c | (ram, 0x99b084, 4) = indirect((unique, 0x100006a7, 4), (const, 0x3b5, 4)) | (ram, 0x99b084, 4) | (unique, 0x100006a7, 4), (const, 0x3b5, 4) | inferred |
| 334 | 0x3b8c6c | (ram, 0x99b088, 4) = indirect((unique, 0x100006ab, 4), (const, 0x3b5, 4)) | (ram, 0x99b088, 4) | (unique, 0x100006ab, 4), (const, 0x3b5, 4) | inferred |
| 335 | 0x3b8c6c | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x100006af, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x100006af, 4), (const, 0x3b5, 4) | inferred |
| 336 | 0x3b8c6c | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x100006b3, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x100006b3, 4), (const, 0x3b5, 4) | inferred |
| 337 | 0x3b8c6c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3b5, 4) | inferred |
| 338 | 0x3b8c6c | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x100006bb, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x100006bb, 4), (const, 0x3b5, 4) | inferred |
| 339 | 0x3b8c6c | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100006bf, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100006bf, 4), (const, 0x3b5, 4) | inferred |
| 340 | 0x3b8c6c | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100006c3, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100006c3, 4), (const, 0x3b5, 4) | inferred |
| 341 | 0x3b8c6c | (stack, 0xffffffffffffff38, 8) = indirect((unique, 0x100006c7, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x100006c7, 8), (const, 0x3b5, 4) | inferred |
| 342 | 0x3b8c6c | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x100006cf, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x100006cf, 4), (const, 0x3b5, 4) | inferred |
| 343 | 0x3b8c6c | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x100006d3, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100006d3, 4), (const, 0x3b5, 4) | inferred |
| 344 | 0x3b8c6c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100006d7, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100006d7, 4), (const, 0x3b5, 4) | inferred |
| 345 | 0x3b8c6c | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x100006db, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x100006db, 4), (const, 0x3b5, 4) | inferred |
| 346 | 0x3b8c6c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100006df, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100006df, 4), (const, 0x3b5, 4) | inferred |
| 347 | 0x3b8c6c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100006e3, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100006e3, 4), (const, 0x3b5, 4) | inferred |
| 348 | 0x3b8c6c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100006e7, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100006e7, 4), (const, 0x3b5, 4) | inferred |
| 349 | 0x3b8c6c | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100006ef, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100006ef, 4), (const, 0x3b5, 4) | inferred |
| 350 | 0x3b8c6c | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100006f3, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100006f3, 4), (const, 0x3b5, 4) | inferred |
| 351 | 0x3b8c6c | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100006f7, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100006f7, 4), (const, 0x3b5, 4) | inferred |
| 352 | 0x3b8c6c | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x100006fb, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x100006fb, 4), (const, 0x3b5, 4) | inferred |
| 353 | 0x3b8c6c | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100006ff, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100006ff, 8), (const, 0x3b5, 4) | inferred |
| 354 | 0x3b8c6c | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000707, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000707, 8), (const, 0x3b5, 4) | inferred |
| 355 | 0x3b8c6c | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000070f, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000070f, 8), (const, 0x3b5, 4) | inferred |
| 356 | 0x3b8c6c | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000717, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000717, 8), (const, 0x3b5, 4) | inferred |
| 357 | 0x3b8c6c | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000071f, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000071f, 8), (const, 0x3b5, 4) | inferred |
| 358 | 0x3b8c6c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000727, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000727, 8), (const, 0x3b5, 4) | inferred |
| 359 | 0x3b8c6c | (unique, 0x100002a3, 8) = piece((unique, 0x100002a7, 4), (unique, 0x100002a3, 4)) | (unique, 0x100002a3, 8) | (unique, 0x100002a7, 4), (unique, 0x100002a3, 4) | inferred |
| 360 | 0x3b8c6c | (ram, 0x95bf70, 4) = indirect((unique, 0x10000733, 4), (const, 0x3b5, 4)) | (ram, 0x95bf70, 4) | (unique, 0x10000733, 4), (const, 0x3b5, 4) | inferred |
| 361 | 0x3b8c6c | (ram, 0x95bf90, 4) = indirect((unique, 0x10000737, 4), (const, 0x3b5, 4)) | (ram, 0x95bf90, 4) | (unique, 0x10000737, 4), (const, 0x3b5, 4) | inferred |
| 362 | 0x3b8c6c | (ram, 0x99a358, 8) = indirect((unique, 0x1000073b, 8), (const, 0x3b5, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000073b, 8), (const, 0x3b5, 4) | inferred |
| 363 | 0x3b8c6c | (unique, 0x100002a7, 4) = copy((register, 0x4000, 4)) | (unique, 0x100002a7, 4) | (register, 0x4000, 4) | inferred |
| 364 | 0x3b8c6c | (unique, 0x100002a3, 4) = copy((stack, 0xffffffffffffff28, 4)) | (unique, 0x100002a3, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 365 | 0x3b8c74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 366 | 0x3b8c78 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x3b8c78 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 368 | 0x3b8c78 | (ram, 0x99b084, 4) = indirect((ram, 0x99b084, 4), (const, 0x5c, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (const, 0x5c, 4) | inferred |
| 369 | 0x3b8c78 | (ram, 0x99b084, 4) = phi((ram, 0x99b084, 4), (ram, 0x99b084, 4), (ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4), (ram, 0x99b084, 4), (ram, 0x99b084, 4) | inferred |
| 370 | 0x3b8c78 | (ram, 0x99b088, 4) = indirect((ram, 0x99b088, 4), (const, 0x5c, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (const, 0x5c, 4) | inferred |
| 371 | 0x3b8c78 | (ram, 0x99b088, 4) = phi((ram, 0x99b088, 4), (ram, 0x99b088, 4), (ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4), (ram, 0x99b088, 4), (ram, 0x99b088, 4) | inferred |
| 372 | 0x3b8c78 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5c, 4) | inferred |
| 373 | 0x3b8c78 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 374 | 0x3b8c78 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5c, 4) | inferred |
| 375 | 0x3b8c78 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (register, 0x4000, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (register, 0x4000, 4), (stack, 0xff... | inferred |
| 376 | 0x3b8c78 | (stack, 0xffffffffffffff28, 4) = subpiece((stack, 0xffffffffffffff28, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 8), (const, 0x0, 4) | inferred |
| 377 | 0x3b8c78 | (stack, 0xffffffffffffff2c, 4) = subpiece((stack, 0xffffffffffffff28, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff28, 8), (const, 0x4, 4) | inferred |
| 378 | 0x3b8c78 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x5c, 4) | inferred |
| 379 | 0x3b8c78 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 380 | 0x3b8c78 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x5c, 4) | inferred |
| 381 | 0x3b8c78 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 382 | 0x3b8c78 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x5c, 4) | inferred |
| 383 | 0x3b8c78 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 384 | 0x3b8c78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5c, 4) | inferred |
| 385 | 0x3b8c78 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 386 | 0x3b8c78 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5c, 4) | inferred |
| 387 | 0x3b8c78 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 388 | 0x3b8c78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | inferred |
| 389 | 0x3b8c78 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 390 | 0x3b8c78 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4) | inferred |
| 391 | 0x3b8c78 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 392 | 0x3b8c78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5c, 4) | inferred |
| 393 | 0x3b8c78 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 394 | 0x3b8c78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5c, 4) | inferred |
| 395 | 0x3b8c78 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 396 | 0x3b8c78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5c, 4) | inferred |
| 397 | 0x3b8c78 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 398 | 0x3b8c78 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5c, 4) | inferred |
| 399 | 0x3b8c78 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 400 | 0x3b8c78 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5c, 4) | inferred |
| 401 | 0x3b8c78 | (stack, 0xffffffffffffff64, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xff... | inferred |
| 402 | 0x3b8c78 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5c, 4) | inferred |
| 403 | 0x3b8c78 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 404 | 0x3b8c78 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5c, 4) | inferred |
| 405 | 0x3b8c78 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 406 | 0x3b8c78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5c, 4) | inferred |
| 407 | 0x3b8c78 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 408 | 0x3b8c78 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5c, 4) | inferred |
| 409 | 0x3b8c78 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 410 | 0x3b8c78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5c, 4) | inferred |
| 411 | 0x3b8c78 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 412 | 0x3b8c78 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5c, 4) | inferred |
| 413 | 0x3b8c78 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 414 | 0x3b8c78 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5c, 4) | inferred |
| 415 | 0x3b8c78 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 416 | 0x3b8c78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | inferred |
| 417 | 0x3b8c78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 418 | 0x3b8c78 | (unique, 0x10000293, 8) = phi((unique, 0x1000029b, 8), (stack, 0xffffffffffffff28, 8), (unique, 0x100002a3, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000029b, 8), (stack, 0xffffffffffffff28, 8), (unique, 0... | inferred |
| 419 | 0x3b8c78 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x10000293, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000293, 8), (const, 0x5c, 4) | inferred |
| 420 | 0x3b8c78 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x5c, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x5c, 4) | inferred |
| 421 | 0x3b8c78 | (ram, 0x95bf70, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 422 | 0x3b8c78 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x5c, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x5c, 4) | inferred |
| 423 | 0x3b8c78 | (ram, 0x95bf90, 4) = phi((ram, 0x95bf90, 4), (ram, 0x95bf90, 4), (ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (ram, 0x95bf90, 4), (ram, 0x95bf90, 4) | inferred |
| 424 | 0x3b8c78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 425 | 0x3b8c78 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 426 | 0x3b8c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 427 | 0x3b8c80 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 428 | 0x3b8c80 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 429 | 0x3b8c80 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 430 | 0x3b8c80 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 431 | 0x3b8c80 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 432 | 0x3b8c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 433 | 0x3b8c80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 434 | 0x3b8c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 435 | 0x3b8c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 436 | 0x3b8c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 437 | 0x3b8c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 438 | 0x3b8c80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 439 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 440 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 441 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 442 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 443 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 444 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 445 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 446 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 447 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 448 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 449 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 450 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 451 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 452 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 453 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 454 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 455 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 456 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 457 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 458 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 459 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 460 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 461 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 462 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 464 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 465 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 466 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 467 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 468 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 469 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 470 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 471 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 472 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 473 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 474 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 475 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 476 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 477 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 478 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 479 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 480 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 481 | 0x3b8ca0 | (ram, 0x99b084, 4) = copy((ram, 0x99b084, 4)) | (ram, 0x99b084, 4) | (ram, 0x99b084, 4) | inferred |
| 482 | 0x3b8ca0 | (ram, 0x99b088, 4) = copy((ram, 0x99b088, 4)) | (ram, 0x99b088, 4) | (ram, 0x99b088, 4) | inferred |
| 483 | 0x3b8ca0 | (ram, 0x95bf70, 4) = copy((ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4) | inferred |
| 484 | 0x3b8ca0 | (ram, 0x95bf90, 4) = copy((ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4) | inferred |
| 485 | 0x3b8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 486 | 0x3b8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 487 | 0x3b8ca4 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7, 4) | inferred |
| 488 | 0x3b8ca4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 489 | 0x3b8ca4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 490 | 0x3b8ca4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8cb4, 1) |  | (ram, 0x3b8cb4, 1), (unique, 0x30c00, 1) | inferred |
| 491 | 0x3b8ca8 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2, 4) | inferred |
| 492 | 0x3b8ca8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 493 | 0x3b8cac | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff84, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x18, 4) | inferred |
| 494 | 0x3b8cac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 495 | 0x3b8cac | (unique, 0x10000667, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000667, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 496 | 0x3b8cac | if ((unique, 0x10000667, 1)) goto (ram, 0x3b8cbc, 1) |  | (ram, 0x3b8cbc, 1), (unique, 0x10000667, 1) | inferred |
| 497 | 0x3b8cac | (unique, 0x10000663, 4) = phi((unique, 0x81f00, 4), (register, 0x40d0, 4), (unique, 0x50c00, 4)) | (unique, 0x10000663, 4) | (unique, 0x81f00, 4), (register, 0x40d0, 4), (unique, 0x50c00, 4) | inferred |
| 498 | 0x3b8cb4 | (register, 0x40d0, 4) = copy((const, 0x2, 4)) | (register, 0x40d0, 4) | (const, 0x2, 4) | inferred |
| 499 | 0x3b8cbc | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1[16] | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1[16] | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1[16] | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x3b8af0\n0x3b8b24"]
    BB1["Block 1\n0x3b8c7c\n0x3b8ca0"]
    BB2["Block 2\n0x3b8b28\n0x3b8b40"]
    BB3["Block 3\n0x3b8b60\n0x3b8b70"]
    BB4["Block 4\n0x3b8c38\n0x3b8c50"]
    BB5["Block 5\n0x3b8c7c\n0x3b8ca0"]
    BB6["Block 6\n0x3b8c54\n0x3b8c5c"]
    BB7["Block 7\n0x3b8b74\n0x3b8b9c"]
    BB8["Block 8\n0x3b8c7c\n0x3b8ca0"]
    BB9["Block 9\n0x3b8ba0\n0x3b8bcc"]
    BB10["Block 10\n0x3b8c5c\n0x3b8c5c"]
    BB11["Block 11\n0x3b8bd0\n0x3b8c28"]
    BB12["Block 12\n0x3b8ca4\n0x3b8ca4"]
    BB13["Block 13\n0x3b8cb4\n0x3b8cb8"]
    BB14["Block 14\n0x3b8ca8\n0x3b8cac"]
    BB15["Block 15\n0x3b8c2c\n0x3b8c30"]
    BB16["Block 16\n0x3b8cac\n0x3b8cac"]
    BB17["Block 17\n0x3b8cbc\n0x3b8ce4"]
    BB18["Block 18\n0x3b8ce8\n0x3b8cec"]
    BB19["Block 19\n0x3b8cf0\n0x3b8cf4"]
    BB20["Block 20\n0x3b8cf8\n0x3b8d18"]
    BB21["Block 21\n0x3b8c80\n0x3b8df8"]
    BB22["Block 22\n0x3b8d1c\n0x3b8da0"]
    BB23["Block 23\n0x3b8da4\n0x3b8dbc"]
    BB24["Block 24\n0x3b8dc0\n0x3b8dd8"]
    BB25["Block 25\n0x3b8dfc\n0x3b8e0c"]
    BB26["Block 26\n0x3b8e10\n0x3b8e14"]
    BB27["Block 27\n0x3b8e64\n0x3b8e78"]
    BB28["Block 28\n0x3b8e7c\n0x3b8e8c"]
    BB29["Block 29\n0x3b8ec8\n0x3b8ee0"]
    BB30["Block 30\n0x3b8e18\n0x3b8e2c"]
    BB31["Block 31\n0x3b8e30\n0x3b8e40"]
    BB32["Block 32\n0x3b8e44\n0x3b8e5c"]
    BB33["Block 33\n0x3b8ee0\n0x3b8ee0"]
    BB34["Block 34\n0x3b8ee4\n0x3b8f1c"]
    BB35["Block 35\n0x3b8f2c\n0x3b8f38"]
    BB36["Block 36\n0x3b8f20\n0x3b8f28"]
    BB37["Block 37\n0x3b8f3c\n0x3b8f58"]
    BB38["Block 38\n0x3b8f5c\n0x3b8f5c"]
    BB39["Block 39\n0x3b8f60\n0x3b8f6c"]
    BB40["Block 40\n0x3b8f70\n0x3b8f74"]
    BB41["Block 41\n0x3b8f78\n0x3b8f80"]
    BB42["Block 42\n0x3b8f84\n0x3b8fb8"]
    BB43["Block 43\n0x3b8fbc\n0x3b8fc0"]
    BB44["Block 44\n0x3b8fc4\n0x3b8fd4"]
    BB45["Block 45\n0x3b8fd8\n0x3b8fe0"]
    BB46["Block 46\n0x3b8c80\n0x3b8ca0"]
    BB47["Block 47\n0x3b8c7c\n0x3b8fec"]
    BB48["Block 48\n0x3b8e90\n0x3b8ea8"]
    BB49["Block 49\n0x3b8c7c\n0x3b8ec4"]
    BB50["Block 50\n0x3b8c60\n0x3b8c74"]
    BB51["Block 51\n0x3b8b44\n0x3b8b5c"]
    BB52["Block 52\n0x3b8c78\n0x3b8ca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB49
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB51
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB49
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB49
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB50
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB46
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB49
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB52
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB49
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB49
    BB28 -->|"branch false"| BB48
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB49
    BB31 -->|"branch false"| BB48
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB49
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b8af0 | 0x3b8b24 | 0 | 2 |
| 1 | 0x3b8c7c | 0x3b8ca0 | 1 | 0 |
| 2 | 0x3b8b28 | 0x3b8b40 | 1 | 2 |
| 3 | 0x3b8b60 | 0x3b8b70 | 1 | 2 |
| 4 | 0x3b8c38 | 0x3b8c50 | 1 | 2 |
| 5 | 0x3b8c7c | 0x3b8ca0 | 1 | 0 |
| 6 | 0x3b8c54 | 0x3b8c5c | 1 | 1 |
| 7 | 0x3b8b74 | 0x3b8b9c | 1 | 2 |
| 8 | 0x3b8c7c | 0x3b8ca0 | 1 | 0 |
| 9 | 0x3b8ba0 | 0x3b8bcc | 1 | 1 |
| 10 | 0x3b8c5c | 0x3b8c5c | 2 | 2 |
| 11 | 0x3b8bd0 | 0x3b8c28 | 1 | 2 |
| 12 | 0x3b8ca4 | 0x3b8ca4 | 1 | 2 |
| 13 | 0x3b8cb4 | 0x3b8cb8 | 1 | 1 |
| 14 | 0x3b8ca8 | 0x3b8cac | 1 | 1 |
| 15 | 0x3b8c2c | 0x3b8c30 | 1 | 1 |
| 16 | 0x3b8cac | 0x3b8cac | 3 | 2 |
| 17 | 0x3b8cbc | 0x3b8ce4 | 1 | 2 |
| 18 | 0x3b8ce8 | 0x3b8cec | 1 | 1 |
| 19 | 0x3b8cf0 | 0x3b8cf4 | 2 | 1 |
| 20 | 0x3b8cf8 | 0x3b8d18 | 2 | 2 |
| 21 | 0x3b8c80 | 0x3b8df8 | 1 | 0 |
| 22 | 0x3b8d1c | 0x3b8da0 | 1 | 2 |
| 23 | 0x3b8da4 | 0x3b8dbc | 1 | 2 |
| 24 | 0x3b8dc0 | 0x3b8dd8 | 1 | 1 |
| 25 | 0x3b8dfc | 0x3b8e0c | 1 | 2 |
| 26 | 0x3b8e10 | 0x3b8e14 | 1 | 2 |
| 27 | 0x3b8e64 | 0x3b8e78 | 1 | 2 |
| 28 | 0x3b8e7c | 0x3b8e8c | 1 | 2 |
| 29 | 0x3b8ec8 | 0x3b8ee0 | 1 | 1 |
| 30 | 0x3b8e18 | 0x3b8e2c | 1 | 2 |
| 31 | 0x3b8e30 | 0x3b8e40 | 1 | 2 |
| 32 | 0x3b8e44 | 0x3b8e5c | 1 | 1 |
| 33 | 0x3b8ee0 | 0x3b8ee0 | 2 | 2 |
| 34 | 0x3b8ee4 | 0x3b8f1c | 1 | 2 |
| 35 | 0x3b8f2c | 0x3b8f38 | 1 | 1 |
| 36 | 0x3b8f20 | 0x3b8f28 | 1 | 1 |
| 37 | 0x3b8f3c | 0x3b8f58 | 2 | 2 |
| 38 | 0x3b8f5c | 0x3b8f5c | 1 | 1 |
| 39 | 0x3b8f60 | 0x3b8f6c | 2 | 2 |
| 40 | 0x3b8f70 | 0x3b8f74 | 1 | 1 |
| 41 | 0x3b8f78 | 0x3b8f80 | 2 | 2 |
| 42 | 0x3b8f84 | 0x3b8fb8 | 2 | 2 |
| 43 | 0x3b8fbc | 0x3b8fc0 | 1 | 2 |
| 44 | 0x3b8fc4 | 0x3b8fd4 | 1 | 1 |
| 45 | 0x3b8fd8 | 0x3b8fe0 | 2 | 2 |
| 46 | 0x3b8c80 | 0x3b8ca0 | 1 | 0 |
| 47 | 0x3b8c7c | 0x3b8fec | 1 | 0 |
| 48 | 0x3b8e90 | 0x3b8ea8 | 2 | 1 |
| 49 | 0x3b8c7c | 0x3b8ec4 | 7 | 0 |
| 50 | 0x3b8c60 | 0x3b8c74 | 1 | 1 |
| 51 | 0x3b8b44 | 0x3b8b5c | 1 | 1 |
| 52 | 0x3b8c78 | 0x3b8ca0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x3b8af0\n0x3b8b27"]
    BB1["Block 1\n0x3b8b28\n0x3b8b43"]
    BB2["Block 2\n0x3b8b44\n0x3b8b5f"]
    BB3["Block 3\n0x3b8b60\n0x3b8b73"]
    BB4["Block 4\n0x3b8b74\n0x3b8b9f"]
    BB5["Block 5\n0x3b8ba0\n0x3b8bcf"]
    BB6["Block 6\n0x3b8bd0\n0x3b8c2b"]
    BB7["Block 7\n0x3b8c2c\n0x3b8c33"]
    BB8["Block 8\n0x3b8c34\n0x3b8c37"]
    BB9["Block 9\n0x3b8c38\n0x3b8c53"]
    BB10["Block 10\n0x3b8c54\n0x3b8c5f"]
    BB11["Block 11\n0x3b8c60\n0x3b8c77"]
    BB12["Block 12\n0x3b8c78\n0x3b8c7b"]
    BB13["Block 13\n0x3b8c7c\n0x3b8c7f"]
    BB14["Block 14\n0x3b8c80\n0x3b8ca3"]
    BB15["Block 15\n0x3b8ca4\n0x3b8ca7"]
    BB16["Block 16\n0x3b8ca8\n0x3b8caf"]
    BB17["Block 17\n0x3b8cb0\n0x3b8cb3"]
    BB18["Block 18\n0x3b8cb4\n0x3b8cbb"]
    BB19["Block 19\n0x3b8cbc\n0x3b8ce7"]
    BB20["Block 20\n0x3b8ce8\n0x3b8cef"]
    BB21["Block 21\n0x3b8cf0\n0x3b8cf7"]
    BB22["Block 22\n0x3b8cf8\n0x3b8d1b"]
    BB23["Block 23\n0x3b8d1c\n0x3b8da3"]
    BB24["Block 24\n0x3b8da4\n0x3b8dbf"]
    BB25["Block 25\n0x3b8dc0\n0x3b8ddb"]
    BB26["Block 26\n0x3b8ddc\n0x3b8dfb"]
    BB27["Block 27\n0x3b8dfc\n0x3b8e0f"]
    BB28["Block 28\n0x3b8e10\n0x3b8e17"]
    BB29["Block 29\n0x3b8e18\n0x3b8e2f"]
    BB30["Block 30\n0x3b8e30\n0x3b8e43"]
    BB31["Block 31\n0x3b8e44\n0x3b8e5f"]
    BB32["Block 32\n0x3b8e60\n0x3b8e63"]
    BB33["Block 33\n0x3b8e64\n0x3b8e7b"]
    BB34["Block 34\n0x3b8e7c\n0x3b8e8f"]
    BB35["Block 35\n0x3b8e90\n0x3b8eab"]
    BB36["Block 36\n0x3b8eac\n0x3b8ec7"]
    BB37["Block 37\n0x3b8ec8\n0x3b8ee3"]
    BB38["Block 38\n0x3b8ee4\n0x3b8f1f"]
    BB39["Block 39\n0x3b8f20\n0x3b8f2b"]
    BB40["Block 40\n0x3b8f2c\n0x3b8f3b"]
    BB41["Block 41\n0x3b8f3c\n0x3b8f5b"]
    BB42["Block 42\n0x3b8f5c\n0x3b8f5f"]
    BB43["Block 43\n0x3b8f60\n0x3b8f6f"]
    BB44["Block 44\n0x3b8f70\n0x3b8f77"]
    BB45["Block 45\n0x3b8f78\n0x3b8f83"]
    BB46["Block 46\n0x3b8f84\n0x3b8fbb"]
    BB47["Block 47\n0x3b8fbc\n0x3b8fc3"]
    BB48["Block 48\n0x3b8fc4\n0x3b8fd7"]
    BB49["Block 49\n0x3b8fd8\n0x3b8fe3"]
    BB50["Block 50\n0x3b8fe4\n0x3b8fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB12
    BB26 -->|"UNCONDITIONAL JUMP"| BB14
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB13
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB43
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB36
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB14
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b8af0 | 0x3b8b27 | 14 |
| 1 | 0x3b8b28 | 0x3b8b43 | 7 |
| 2 | 0x3b8b44 | 0x3b8b5f | 7 |
| 3 | 0x3b8b60 | 0x3b8b73 | 5 |
| 4 | 0x3b8b74 | 0x3b8b9f | 11 |
| 5 | 0x3b8ba0 | 0x3b8bcf | 12 |
| 6 | 0x3b8bd0 | 0x3b8c2b | 23 |
| 7 | 0x3b8c2c | 0x3b8c33 | 2 |
| 8 | 0x3b8c34 | 0x3b8c37 | 1 |
| 9 | 0x3b8c38 | 0x3b8c53 | 7 |
| 10 | 0x3b8c54 | 0x3b8c5f | 3 |
| 11 | 0x3b8c60 | 0x3b8c77 | 6 |
| 12 | 0x3b8c78 | 0x3b8c7b | 1 |
| 13 | 0x3b8c7c | 0x3b8c7f | 1 |
| 14 | 0x3b8c80 | 0x3b8ca3 | 9 |
| 15 | 0x3b8ca4 | 0x3b8ca7 | 1 |
| 16 | 0x3b8ca8 | 0x3b8caf | 2 |
| 17 | 0x3b8cb0 | 0x3b8cb3 | 1 |
| 18 | 0x3b8cb4 | 0x3b8cbb | 2 |
| 19 | 0x3b8cbc | 0x3b8ce7 | 11 |
| 20 | 0x3b8ce8 | 0x3b8cef | 2 |
| 21 | 0x3b8cf0 | 0x3b8cf7 | 2 |
| 22 | 0x3b8cf8 | 0x3b8d1b | 9 |
| 23 | 0x3b8d1c | 0x3b8da3 | 34 |
| 24 | 0x3b8da4 | 0x3b8dbf | 7 |
| 25 | 0x3b8dc0 | 0x3b8ddb | 7 |
| 26 | 0x3b8ddc | 0x3b8dfb | 8 |
| 27 | 0x3b8dfc | 0x3b8e0f | 5 |
| 28 | 0x3b8e10 | 0x3b8e17 | 2 |
| 29 | 0x3b8e18 | 0x3b8e2f | 6 |
| 30 | 0x3b8e30 | 0x3b8e43 | 5 |
| 31 | 0x3b8e44 | 0x3b8e5f | 7 |
| 32 | 0x3b8e60 | 0x3b8e63 | 1 |
| 33 | 0x3b8e64 | 0x3b8e7b | 6 |
| 34 | 0x3b8e7c | 0x3b8e8f | 5 |
| 35 | 0x3b8e90 | 0x3b8eab | 7 |
| 36 | 0x3b8eac | 0x3b8ec7 | 7 |
| 37 | 0x3b8ec8 | 0x3b8ee3 | 7 |
| 38 | 0x3b8ee4 | 0x3b8f1f | 15 |
| 39 | 0x3b8f20 | 0x3b8f2b | 3 |
| 40 | 0x3b8f2c | 0x3b8f3b | 4 |
| 41 | 0x3b8f3c | 0x3b8f5b | 8 |
| 42 | 0x3b8f5c | 0x3b8f5f | 1 |
| 43 | 0x3b8f60 | 0x3b8f6f | 4 |
| 44 | 0x3b8f70 | 0x3b8f77 | 2 |
| 45 | 0x3b8f78 | 0x3b8f83 | 3 |
| 46 | 0x3b8f84 | 0x3b8fbb | 14 |
| 47 | 0x3b8fbc | 0x3b8fc3 | 2 |
| 48 | 0x3b8fc4 | 0x3b8fd7 | 5 |
| 49 | 0x3b8fd8 | 0x3b8fe3 | 3 |
| 50 | 0x3b8fe4 | 0x3b8fef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 7 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 26 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 20 | 46 |
| 26 | 48 |
| 0 | 49 |
| 10 | 50 |
| 2 | 51 |
| 2 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000759, 8) |
| global_write | addr: (unique, 0x10000769, 8) |
| global_write | addr: (unique, 0x10000779, 8) |
| global_write | addr: (unique, 0x10000789, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32a310, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RpWorldStreamRead["RpWorldStreamRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpWorldStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    RpWorldStreamRead -->|"call"| _rwerror_callee
    RwStreamRead_callee["RwStreamRead"]
    RpWorldStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpWorldStreamRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpWorldStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpWorldStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwStreamRead_callee["RwStreamRead"]
    RpWorldStreamRead -->|"call"| RwStreamRead_callee
    _rwerror_callee["_rwerror"]
    RpWorldStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpWorldStreamRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    RpWorldStreamRead --->|"indirect"| None_callee
    memset_callee["memset"]
    RpWorldStreamRead -->|"call"| memset_callee
    _rpWorldRegisterWorld_callee["_rpWorldRegisterWorld"]
    RpWorldStreamRead -->|"call"| _rpWorldRegisterWorld_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpWorldStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    RpWorldStreamRead -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RpWorldStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpWorldStreamRead -->|"call"| RwErrorSet_callee
    _rpMaterialListStreamRead_callee["_rpMaterialListStreamRead"]
    RpWorldStreamRead -->|"call"| _rpMaterialListStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpWorldStreamRead -->|"call"| RwStreamFindChunk_callee
    WorldSectorStreamRead_callee["WorldSectorStreamRead"]
    RpWorldStreamRead -->|"call"| WorldSectorStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpWorldStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    RpWorldStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpWorldStreamRead -->|"call"| RwErrorSet_callee
    _rpWorldUnregisterWorld_callee["_rpWorldUnregisterWorld"]
    RpWorldStreamRead -->|"call"| _rpWorldUnregisterWorld_callee
    None_callee[""]
    RpWorldStreamRead --->|"indirect"| None_callee
    PlaneSectorStreamRead_callee["PlaneSectorStreamRead"]
    RpWorldStreamRead -->|"call"| PlaneSectorStreamRead_callee
    _rpWorldFindBBox_callee["_rpWorldFindBBox"]
    RpWorldStreamRead -->|"call"| _rpWorldFindBBox_callee
    _rpWorldSetupSectorBoundingBoxes_callee["_rpWorldSetupSectorBoundingBoxes"]
    RpWorldStreamRead -->|"call"| _rpWorldSetupSectorBoundingBoxes_callee
    RpWorldSetSectorRenderCallBack_callee["RpWorldSetSectorRenderCallBack"]
    RpWorldStreamRead -->|"call"| RpWorldSetSectorRenderCallBack_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    RpWorldStreamRead -->|"call"| RpMaterialSetTexture_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpWorldStreamRead -->|"call"| _rwPluginRegistryInitObject_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RpWorldStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    _rwPluginRegistryInvokeRights_callee["_rwPluginRegistryInvokeRights"]
    RpWorldStreamRead -->|"call"| _rwPluginRegistryInvokeRights_callee
    RpWorldUnlock_callee["RpWorldUnlock"]
    RpWorldStreamRead -->|"call"| RpWorldUnlock_callee
    RpWorldDestroy_callee["RpWorldDestroy"]
    RpWorldStreamRead -->|"call"| RpWorldDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b8b20` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3b8b50` | No | Yes | _rwerror |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b8b90` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3b8bdc` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b8bec` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b8bf8` | No | Yes | RwMemFloat32ToReal |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b8c44` | No | Yes | RwStreamRead |
| `_rwerror` | `—` | `0x32c620` | `0x3b8c6c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b8c78` | No | Yes | RwErrorSet |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3b8d10` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3b8d28` | No | Yes | memset |
| `_rpWorldRegisterWorld` | `—` | `0x32a310` | `0x3b8d50` | No | Yes | _rpWorldRegisterWorld |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b8d9c` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3b8dcc` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x3b8de8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b8df4` | No | Yes | RwErrorSet |
| `_rpMaterialListStreamRead` | `—` | `0x31b0f0` | `0x3b8e08` | No | Yes | _rpMaterialListStreamRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b8e28` | No | Yes | RwStreamFindChunk |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` | `0x3b8e54` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b8e74` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3b8e9c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b8ea8` | No | Yes | RwErrorSet |
| `_rpWorldUnregisterWorld` | `—` | `0x331750` | `0x3b8eb0` | No | Yes | _rpWorldUnregisterWorld |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b8ec0` | Yes | No |  |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` | `0x3b8ed8` | No | No |  |
| `_rpWorldFindBBox` | `—` | `0x32d600` | `0x3b8f24` | No | Yes | _rpWorldFindBBox |
| `_rpWorldSetupSectorBoundingBoxes` | `—` | `0x320cb0` | `0x3b8f40` | No | Yes | _rpWorldSetupSectorBoundingBoxes |
| `RpWorldSetSectorRenderCallBack` | `—` | `0x324740` | `0x3b8f4c` | No | Yes | RpWorldSetSectorRenderCallBack |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x3b8f70` | No | Yes | RpMaterialSetTexture |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3b8f94` | No | Yes | _rwPluginRegistryInitObject |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x3b8fb4` | No | Yes | _rwPluginRegistryReadDataChunks |
| `_rwPluginRegistryInvokeRights` | `—` | `0x326960` | `0x3b8fd4` | No | Yes | _rwPluginRegistryInvokeRights |
| `RpWorldUnlock` | `—` | `0x322150` | `0x3b8fdc` | No | Yes | RpWorldUnlock |
| `RpWorldDestroy` | `—` | `0x31bd30` | `0x3b8fe8` | No | Yes | RpWorldDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ac88` | — | — | INDIRECTION | No | Yes |
| `0x897d38` | — | — | DATA | No | Yes |

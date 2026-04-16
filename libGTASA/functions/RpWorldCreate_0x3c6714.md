# Function: `RpWorldCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6714` |
| **Signature** | `RpWorld * RpWorldCreate(RwBBox * boundingBox)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x3c6714` .. `0x3c696b` |

## Function Metadata

**Comment:**

baworld.cpp:1930
DWARF DIE: 1cbfbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6714
 * Signature: RpWorld * RpWorldCreate(RwBBox * boundingBox)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rpMaterialListInitialize @ 0x31cec0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: RpWorldUnlock @ 0x3c5ebc | (global)
 * CALLEE: RpWorldDestroy @ 0x3c6288 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwBBox * | RwBBox
 * TYPE: RpSector * | RpSector
 * TYPE: undefined8 * | undefined8
 * TYPE: long * | long
 * TYPE: RwLinkList * | RwLinkList
 */

/* baworld.cpp:1930
   DWARF DIE: 1cbfbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldCreate(RwBBox *boundingBox)

{
  RwLinkList *pRVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwInt32 RVar4;
  RpWorld *world;
  RpSector *object;
  undefined8 *puVar5;
  RpWorld *pRVar6;
  undefined8 uVar7;
  long *plVar8;
  RwError local_48;
  
                    /* Unresolved local var: RpWorldSector * worldSector@[???]
                       Unresolved local var: RpWorld * world@[???] */
  world = (RpWorld *)(**(code **)((long)RwEngineInstance + 0x248))((long)worldTKList.sizeOfStruct);
  if (world == (RpWorld *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(-0x7fffffed,(ulong)(uint)worldTKList.sizeOfStruct);
    RwErrorSet(&local_48);
  }
  else {
    (world->object).parent = (void *)0x0;
    (world->object).type = '\a';
    (world->object).subType = '\0';
    (world->object).flags = '\0';
    (world->object).privateFlags = '\0';
    _rpMaterialListInitialize(&world->matList);
    world->flags = 0;
    world->renderOrder = rpWORLDRENDERBACK2FRONT;
    object = (RpSector *)
             (**(code **)((long)RwEngineInstance + 0x248))((long)sectorTKList.sizeOfStruct);
    if (object == (RpSector *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_48.pluginID = 0;
      local_48.errorCode = _rwerror(-0x7fffffed,4);
      RwErrorSet(&local_48);
      (**(code **)((long)RwEngineInstance + 0x250))(world);
    }
    else {
      *(undefined8 *)(object + 0x34) = 0;
      *(undefined4 *)((long)&object[0x38].type + 2) = 0;
      object->type = -1;
      *(undefined8 *)(object + 0x1a) = 0;
      *(RpSector **)(object + 0x1c) = object + 0x1c;
      *(RpSector **)(object + 0x1e) = object + 0x1c;
      *(RpSector **)(object + 0x20) = object + 0x20;
      *(RpSector **)(object + 0x22) = object + 0x20;
      *(RpSector **)(object + 0x24) = object + 0x24;
      *(RpSector **)(object + 0x26) = object + 0x24;
      memset(object + 2,0,0x60);
                    /* Begin: inline RpWorld * RpWorldSetSectorRenderCallBack(RpWorld * world,
                       RpWorldSectorCallBackRender fpCallBack) */
      pRVar1 = &world->clumpList;
      object[0x2d].type = (RwInt32)(boundingBox->inf).z;
                    /* Begin: inline void _rpWorldRegisterWorld(RpWorld * world, RwUInt32
                       memorySize)
                       Unresolved local var: RpListedWorld * listedWorld@[???] */
      *(undefined8 *)(object + 0x2b) = *(undefined8 *)&boundingBox->inf;
      object[0x2a].type = (RwInt32)(boundingBox->sup).z;
      *(undefined8 *)(object + 0x28) = *(undefined8 *)&boundingBox->sup;
      object[0x33].type = (RwInt32)(boundingBox->inf).z;
      *(undefined8 *)(object + 0x31) = *(undefined8 *)&boundingBox->inf;
      object[0x30].type = (RwInt32)(boundingBox->sup).z;
      uVar7 = *(undefined8 *)&boundingBox->sup;
      *(undefined8 *)(object + 0x36) = 0;
      *(undefined8 *)(object + 0x2e) = uVar7;
      world->rootSector = object;
      world->numTexCoordSets = 0;
      (world->worldOrigin).y = 0.0;
      (world->worldOrigin).z = 0.0;
      (world->worldOrigin).x = 0.0;
      (world->boundingBox).inf.z = (boundingBox->inf).z;
      RVar2 = (boundingBox->inf).y;
      (world->boundingBox).inf.x = (boundingBox->inf).x;
      (world->boundingBox).inf.y = RVar2;
      (world->boundingBox).sup.z = (boundingBox->sup).z;
      RVar2 = (boundingBox->sup).x;
      RVar3 = (boundingBox->sup).y;
      world->currentClumpLink = &pRVar1->link;
      (world->clumpList).link.next = &pRVar1->link;
      world->numClumpsInWorld = 0;
      (world->clumpList).link.prev = &pRVar1->link;
      (world->lightList).link.next = &(world->lightList).link;
      (world->lightList).link.prev = &(world->lightList).link;
      (world->directionalLightList).link.next = &(world->directionalLightList).link;
      (world->directionalLightList).link.prev = &(world->directionalLightList).link;
      world->renderCallBack = _rpSectorDefaultRenderCallBack;
      world->pipeline = (RxPipeline *)0x0;
      (world->boundingBox).sup.x = RVar2;
      RVar4 = worldTKList.sizeOfStruct;
      (world->boundingBox).sup.y = RVar3;
      puVar5 = (undefined8 *)
               (**(code **)((long)RwEngineInstance + 0x268))
                         (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11worldModule_0));
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = world;
        *(RwInt32 *)(puVar5 + 1) = RVar4;
        plVar8 = (long *)((long)RwEngineInstance + (long)_ZL11worldModule_0 + 8);
        puVar5[2] = *plVar8;
        puVar5[3] = plVar8;
        *(undefined8 **)(*plVar8 + 8) = puVar5 + 2;
        *plVar8 = (long)(puVar5 + 2);
      }
      _rwPluginRegistryInitObject(&worldTKList,world);
      _rwPluginRegistryInitObject(&sectorTKList,object);
      pRVar6 = RpWorldUnlock(world);
      if (pRVar6 != (RpWorld *)0x0) {
        return world;
      }
      RpWorldDestroy(world);
    }
  }
  return (RpWorld *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6744` | **INT_ADD** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x3c6744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3c6744` | **CAST** | `(unique, 0x10000583, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3c6744` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000058b, 8)` | Type cast without changing bit representation |
| 4 | `0x3c6748` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95bf90, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3c6750` | **CALLIND** | `(unique, 0x10000593, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x3c6750` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3c6750` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3c6750` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c6750` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c6750` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000593, 8)` | Type cast without changing bit representation |
| 11 | `0x3c6758` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3c6758` | **CBRANCH** | `` | `(ram, 0x3c68f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3c6760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c6764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x3c6764` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c6764` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c6764` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c6764` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c6764` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c6764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c6768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x7, 1)` | Store value to memory address |
| 22 | `0x3c6768` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c6768` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c6768` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c6768` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3c6768` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3c6768` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c6768` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3c6768` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c6768` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c6768` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000047f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c6768` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c6768` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c6768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x3c6768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000487, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x3c6768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x3c676c` | **CALL** | `` | `(ram, 0x31cec0, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x3c676c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c676c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c676c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c676c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c6774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x3c6774` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3c6774` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c6774` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c6774` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c6774` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c6774` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3c6774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8), (const, 0x2, 4)` | Store value to memory address |
| 50 | `0x3c6784` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (const, 0x248, 8)` | Integer addition |
| 51 | `0x3c6784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3c6784` | **CAST** | `(unique, 0x1000059f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x3c6784` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005a7, 8)` | Type cast without changing bit representation |
| 54 | `0x3c6788` | **INT_SEXT** | `(register, 0x4000, 8)` | `(ram, 0x95bf70, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x3c678c` | **CALLIND** | `(unique, 0x100005af, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x3c678c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c678c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c678c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c678c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c678c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005af, 8)` | Type cast without changing bit representation |
| 61 | `0x3c6794` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x3c6794` | **CBRANCH** | `` | `(ram, 0x3c691c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3c679c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3c67a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3c67a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3c67a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3c67b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x3c67b4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3c67b4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3c67b4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3c67b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3c67b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3c67b4` | **CAST** | `(unique, 0x100005c7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 74 | `0x3c67b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x3c67b8` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3c67b8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3c67b8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c67b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c67b8` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3c67b8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3c67b8` | **INT_ADD** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x2, 8)` | Integer addition |
| 82 | `0x3c67b8` | **CAST** | `(unique, 0x100005cf, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 83 | `0x3c67b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005d7, 8)` | Type cast without changing bit representation |
| 84 | `0x3c67bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 85 | `0x3c67bc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c67bc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c67bc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3c67bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3c67bc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c67c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005df, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x3c67c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 92 | `0x3c67c0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3c67c0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3c67c0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3c67c0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c67c0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c67c0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c67c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3c67c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3c67c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3c67c0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3c67c0` | **CAST** | `(unique, 0x100005df, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 103 | `0x3c67c0` | **CAST** | `(unique, 0x100005e7, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 104 | `0x3c67c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 105 | `0x3c67c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 106 | `0x3c67c4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3c67c4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3c67c4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3c67c4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3c67c4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3c67c4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3c67c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3c67c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3c67c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3c67c4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3c67c4` | **CAST** | `(unique, 0x100005ef, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 117 | `0x3c67c4` | **CAST** | `(unique, 0x100005f7, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 118 | `0x3c67c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 119 | `0x3c67c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000607, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 120 | `0x3c67c8` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3c67c8` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3c67c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3c67c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3c67c8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3c67c8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3c67c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3c67c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3c67c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3c67c8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3c67c8` | **CAST** | `(unique, 0x100005ff, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 131 | `0x3c67c8` | **CAST** | `(unique, 0x10000607, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 132 | `0x3c67cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 133 | `0x3c67cc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3c67cc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3c67cc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3c67cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3c67cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3c67cc` | **CAST** | `(unique, 0x1000060f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 139 | `0x3c67d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 140 | `0x3c67d0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3c67d0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3c67d0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3c67d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3c67d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x3c67d4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3c67d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3c67dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3c67e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3c67e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x10000617, 4)` | Store value to memory address |
| 150 | `0x3c67e4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3c67e4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3c67e4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3c67e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3c67e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3c67e4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3c67e4` | **CAST** | `(unique, 0x10000617, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 157 | `0x3c67e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061b, 8)` | Load value from memory address |
| 158 | `0x3c67e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3c67e8` | **CAST** | `(unique, 0x1000061b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 160 | `0x3c67ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3c67f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000623, 8), (register, 0x4040, 8)` | Store value to memory address |
| 162 | `0x3c67f4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3c67f4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3c67f4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3c67f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3c67f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3c67f4` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 168 | `0x3c67f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x3c67f8` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3c67f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3c67fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000062b, 4)` | Store value to memory address |
| 172 | `0x3c67fc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3c67fc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3c67fc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3c67fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3c67fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3c67fc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3c67fc` | **CAST** | `(unique, 0x1000062b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 179 | `0x3c6800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8)` | Load value from memory address |
| 180 | `0x3c6800` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3c6800` | **CAST** | `(unique, 0x1000062f, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 182 | `0x3c6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x4040, 8)` | Store value to memory address |
| 183 | `0x3c6804` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3c6804` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3c6804` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3c6804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3c6804` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3c6804` | **CAST** | `(unique, 0x10000637, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 189 | `0x3c6808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x3c6808` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3c6808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3c680c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x1000063f, 4)` | Store value to memory address |
| 193 | `0x3c680c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3c680c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3c680c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3c680c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3c680c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x33, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3c680c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3c680c` | **CAST** | `(unique, 0x1000063f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 200 | `0x3c6810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000643, 8)` | Load value from memory address |
| 201 | `0x3c6810` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3c6810` | **CAST** | `(unique, 0x10000643, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 203 | `0x3c6814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 204 | `0x3c6814` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3c6814` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3c6814` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3c6814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3c6814` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3c6814` | **CAST** | `(unique, 0x1000064b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 210 | `0x3c6818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x3c6818` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3c6818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3c681c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x10000653, 4)` | Store value to memory address |
| 214 | `0x3c681c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3c681c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3c681c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3c681c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3c681c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3c681c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3c681c` | **CAST** | `(unique, 0x10000653, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 221 | `0x3c6820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000657, 8)` | Load value from memory address |
| 222 | `0x3c6820` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3c6820` | **CAST** | `(unique, 0x10000657, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 224 | `0x3c6824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8), (const, 0x0, 8)` | Store value to memory address |
| 225 | `0x3c6824` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3c6824` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3c6824` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3c6824` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3c6824` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x36, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3c6824` | **CAST** | `(unique, 0x1000065f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 231 | `0x3c6828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000667, 8), (register, 0x4040, 8)` | Store value to memory address |
| 232 | `0x3c6828` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3c6828` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3c6828` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3c6828` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3c6828` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3c6828` | **CAST** | `(unique, 0x10000667, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 238 | `0x3c682c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 239 | `0x3c682c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3c682c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3c682c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3c682c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3c682c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3c6830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 245 | `0x3c6830` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3c6830` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3c6830` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3c6830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3c6830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3c6834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x3c6834` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3c6834` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3c6834` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3c6834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3c6834` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3c6834` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3c6834` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3c6834` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3c6834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x3c6838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x0, 4)` | Store value to memory address |
| 261 | `0x3c6838` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3c6838` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3c6838` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3c6838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3c6838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3c6838` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3c683c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x3c683c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3c683c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3c6840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 271 | `0x3c6840` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3c6840` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3c6840` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3c6840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3c6840` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3c6840` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000267, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3c6840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3c6844` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3c6844` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3c6844` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3c6844` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3c6844` | **LOAD** | `(unique, 0x100004ef, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8)` | Load value from memory address |
| 283 | `0x3c6844` | **LOAD** | `(unique, 0x100004f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8)` | Load value from memory address |
| 284 | `0x3c6848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x100004ef, 4)` | Store value to memory address |
| 285 | `0x3c6848` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c6848` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3c6848` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3c6848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3c6848` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3c6848` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3c6848` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3c6848` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3c6848` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3c6848` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000517, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3c6848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x100004f3, 4)` | Store value to memory address |
| 296 | `0x3c684c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x3c684c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3c684c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3c6854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 300 | `0x3c6854` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3c6854` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3c6854` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3c6854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3c6854` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3c6854` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3c6854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3c6858` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3c6858` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3c6858` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3c6858` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3c6858` | **LOAD** | `(unique, 0x10000547, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 312 | `0x3c6858` | **LOAD** | `(unique, 0x1000054b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8)` | Load value from memory address |
| 313 | `0x3c685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000066f, 8)` | Store value to memory address |
| 314 | `0x3c685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8), (unique, 0x10000677, 8)` | Store value to memory address |
| 315 | `0x3c685c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3c685c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3c685c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3c685c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3c685c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3c685c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3c685c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3c685c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3c685c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3c685c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3c685c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3c685c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3c685c` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x3c685c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x3c6860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x3c6860` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3c6860` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3c6860` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3c6860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3c6860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3c6864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000067f, 8)` | Store value to memory address |
| 336 | `0x3c6864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x10000687, 8)` | Store value to memory address |
| 337 | `0x3c6864` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3c6864` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3c6864` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3c6864` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3c6864` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3c6864` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3c6864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3c6864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3c6864` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3c6864` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3c6864` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3c6864` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3c6864` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3c6864` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3c6864` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x3c6864` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x3c6868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000068f, 8)` | Store value to memory address |
| 354 | `0x3c6868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8), (unique, 0x10000697, 8)` | Store value to memory address |
| 355 | `0x3c6868` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3c6868` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3c6868` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3c6868` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3c6868` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3c6868` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3c6868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3c6868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3c6868` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3c6868` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3c6868` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3c6868` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3c6868` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3c6868` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000417, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3c6868` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x3c6868` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x3c686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000069f, 8)` | Store value to memory address |
| 372 | `0x3c686c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3c686c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3c686c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3c686c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3c686c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3c686c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3c686c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3c686c` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x3c6870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000087, 8)` | Store value to memory address |
| 381 | `0x3c6870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 382 | `0x3c6870` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3c6870` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3c6870` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3c6870` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3c6870` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3c6870` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3c6870` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3c6870` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3c6870` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x3c5abc, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3c6870` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3c6870` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3c6874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000547, 4)` | Store value to memory address |
| 394 | `0x3c6874` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3c6874` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3c6874` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3c6874` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3c6874` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3c6874` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3c6874` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3c6874` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3c6874` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3c6874` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000056f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3c6874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (unique, 0x1000054b, 4)` | Store value to memory address |
| 405 | `0x3c6874` | **COPY** | `(unique, 0x1000057f, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 406 | `0x3c687c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 407 | `0x3c6884` | **INT_ADD** | `(unique, 0x100006af, 8)` | `(unique, 0x100006a7, 8), (const, 0x268, 8)` | Integer addition |
| 408 | `0x3c6884` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x3c6884` | **CAST** | `(unique, 0x100006a7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 410 | `0x3c6884` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006af, 8)` | Type cast without changing bit representation |
| 411 | `0x3c6888` | **INT_ADD** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006b7, 8), (register, 0x4048, 8)` | Integer addition |
| 412 | `0x3c6888` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 413 | `0x3c6888` | **CAST** | `(unique, 0x100006b7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 414 | `0x3c6888` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006bf, 8)` | Type cast without changing bit representation |
| 415 | `0x3c688c` | **CALLIND** | `(unique, 0x100006c7, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 416 | `0x3c688c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3c688c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3c688c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3c688c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3c688c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006c7, 8)` | Type cast without changing bit representation |
| 421 | `0x3c6890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x3c6890` | **CBRANCH** | `` | `(ram, 0x3c68c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x3c6894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 424 | `0x3c6894` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3c6894` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3c6894` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3c6894` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3c6898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8), (unique, 0x1000057f, 4)` | Store value to memory address |
| 429 | `0x3c6898` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3c6898` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3c6898` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3c6898` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3c6898` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x3c6898` | **CAST** | `(unique, 0x100006cf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 435 | `0x3c68a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 436 | `0x3c68a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x3c68ac` | **INT_ADD** | `(unique, 0x100006df, 8)` | `(unique, 0x100006d7, 8), (unique, 0x10000357, 8)` | Integer addition |
| 438 | `0x3c68ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 439 | `0x3c68ac` | **INT_ADD** | `(unique, 0x10000357, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 440 | `0x3c68ac` | **CAST** | `(unique, 0x100006d7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 441 | `0x3c68ac` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006df, 8)` | Type cast without changing bit representation |
| 442 | `0x3c68b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 443 | `0x3c68b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 444 | `0x3c68b0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3c68b0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3c68b0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3c68b0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3c68b0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3c68b0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3c68b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3c68b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3c68b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x3c68b0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x3c68b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 455 | `0x3c68b8` | **INT_ADD** | `(unique, 0x100006e7, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 456 | `0x3c68b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 457 | `0x3c68b8` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3c68b8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3c68b8` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3c68b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3c68b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006e7, 8)` | Type cast without changing bit representation |
| 462 | `0x3c68bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100006ef, 8)` | Store value to memory address |
| 463 | `0x3c68bc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3c68bc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3c68bc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3c68bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3c68bc` | **CAST** | `(unique, 0x100006ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 468 | `0x3c68c0` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3c68c0` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3c68c0` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3c68c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3c68cc` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000097, 8), (register, 0x4000, 8)` | Direct function call |
| 473 | `0x3c68cc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3c68cc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3c68cc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3c68cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3c68cc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x95bf90, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x3c68dc` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x1000008f, 8), (register, 0x4000, 8)` | Direct function call |
| 479 | `0x3c68dc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3c68dc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3c68dc` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3c68dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3c68dc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x3c68e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c5ebc, 8), (register, 0x4000, 8)` | Direct function call |
| 485 | `0x3c68e4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3c68e4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3c68e4` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3c68e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3c68e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 490 | `0x3c68e8` | **CBRANCH** | `` | `(ram, 0x3c6950, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 491 | `0x3c68f0` | **CALL** | `` | `(ram, 0x3c6288, 8), (register, 0x4000, 8)` | Direct function call |
| 492 | `0x3c68f0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3c68f0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3c68f0` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3c68f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3c68f4` | **BRANCH** | `` | `(ram, 0x3c694c, 1)` | Unconditional jump to target address |
| 497 | `0x3c68f8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000059b, 4)` | Zero-extend integer to a larger bit-width |
| 498 | `0x3c68f8` | **CAST** | `(unique, 0x1000059b, 4)` | `(ram, 0x95bf90, 4)` | Type cast without changing bit representation |
| 499 | `0x3c6904` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 500 | `0x3c6908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 501 | `0x3c6908` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3c6908` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3c6908` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3c6908` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3c6908` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3c6910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3c6914` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 508 | `0x3c6914` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3c6914` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3c6914` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3c6914` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3c6914` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x3c6914` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3c6918` | **BRANCH** | `` | `(ram, 0x3c6950, 1)` | Unconditional jump to target address |
| 515 | `0x3c6928` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 516 | `0x3c692c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x4, 8)` | Direct function call |
| 517 | `0x3c692c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3c692c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3c692c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3c692c` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3c692c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3c6934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3c6938` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 524 | `0x3c6938` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x3c6938` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3c6938` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3c6938` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3c6938` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3c6938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3c6944` | **INT_ADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x250, 8)` | Integer addition |
| 531 | `0x3c6944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x3c6944` | **CAST** | `(unique, 0x100005b7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 533 | `0x3c6944` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005bf, 8)` | Type cast without changing bit representation |
| 534 | `0x3c6948` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 535 | `0x3c6948` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3c6948` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3c6948` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3c6948` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3c6948` | **INDIRECT** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3c6948` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3c6950` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 542 | `0x3c6950` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3c6950` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x3c6950` | **MULTIEQUAL** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4), (ram, 0x95bf90, 4), (ram, 0x95bf90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x3c6950` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x3c6950` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 547 | `0x3c6968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 548 | `0x3c6968` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 549 | `0x3c6968` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 550 | `0x3c6968` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 551 | `0x3c6968` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 552 | `0x3c6968` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 553 | `0x3c6968` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 554 | `0x3c6968` | **COPY** | `(ram, 0x95bf90, 4)` | `(ram, 0x95bf90, 4)` | Direct copy/assignment of a value |
| 555 | `0x3c6968` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 556 | `0x3c6968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x100004f3, 4) | ? | — | 1383 | 1390 | 7 |
| RVar2 | (unique, 0x10000547, 4) | ? | — | 282 | 1395 | 1113 |
| RVar3 | (unique, 0x1000054b, 4) | ? | — | 1396 | 1403 | 7 |
| RVar4 | (unique, 0x1000057f, 4) | ? | — | 306 | 1404 | 1098 |
| local_48 | (register, 0x4000, 4) | ? | — | 405 | 894 | 489 |
| local_48 | (register, 0x4000, 4) | ? | — | 436 | 890 | 454 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 890 | 890 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 894 | 895 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 895 | 895 | 0 |
| world | (register, 0x4000, 8) | ? | — | 51 | 1407 | 1356 |
| boundingBox | (register, 0x4000, 8) | ? | — | 1260 | 1393 | 133 |
| object | (register, 0x4000, 8) | ? | — | 88 | 1411 | 1323 |
| puVar5 | (register, 0x4000, 8) | ? | — | 301 | 1448 | 1147 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 354 | 355 | 1 |
| uVar7 | (register, 0x4040, 8) | ? | — | 214 | 219 | 5 |
| plVar8 | (register, 0x4040, 8) | ? | — | 327 | 1451 | 1124 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 1262 | 1439 | 177 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boundingBox | RwBBox * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| boundingBox | RwBBox * | (register, 0x4000, 8) |
| object | RpSector * | (register, 0x4000, 8) |
| puVar5 | undefined8 * | (register, 0x4000, 8) |
| pRVar6 | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 17 | Edges: 117

## Decompiler AST

Nodes: 1125 | Edges: 1124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6714 | — |
| block_1 | BlockNode | B1 | 0x3c68f8 | — |
| block_2 | BlockNode | B2 | 0x3c675c | — |
| block_3 | BlockNode | B3 | 0x3c691c | — |
| block_4 | BlockNode | B4 | 0x3c6798 | — |
| block_5 | BlockNode | B5 | 0x3c6894 | — |
| block_6 | BlockNode | B6 | 0x3c68c0 | — |
| block_7 | BlockNode | B7 | 0x3c6950 | — |
| block_8 | BlockNode | B8 | 0x3c68ec | — |
| block_9 | BlockNode | B9 | 0x3c6950 | — |
| stmt_0 | StmtNode | assignment | 0x3c6744 | 0 |
| expr_1 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c6744 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6744 | 2 |
| expr_5 | ExprNode | (unique, 0x10000583, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6744 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000058b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6748 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x95bf90, 4) | — | — |
| stmt_10 | StmtNode | call | 0x3c6750 | 5 |
| expr_11 | ExprNode | (unique, 0x10000593, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c6750 | 6 |
| expr_13 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c6750 | 7 |
| expr_15 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6750 | 8 |
| expr_17 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6750 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c6750 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000593, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c6758 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3c6758 | 12 |
| expr_25 | ExprNode | None (ram, 0x3c68f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c6760 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3c6764 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6764 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c6764 | 16 |
| expr_33 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c6764 | 17 |
| expr_35 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c6764 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c6764 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6764 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3c6768 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c6768 | 22 |
| expr_45 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c6768 | 23 |
| expr_47 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c6768 | 24 |
| expr_49 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c6768 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c6768 | 26 |
| expr_53 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c6768 | 27 |
| expr_55 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c6768 | 28 |
| expr_57 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c6768 | 29 |
| expr_59 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c6768 | 30 |
| expr_61 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c6768 | 31 |
| expr_63 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000047f, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c6768 | 32 |
| expr_65 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c6768 | 33 |
| expr_67 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3c6768 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3c6768 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000487, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x3c6768 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3c676c | 37 |
| expr_75 | ExprNode | None (ram, 0x31cec0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c676c | 38 |
| expr_77 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c676c | 39 |
| expr_79 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c676c | 40 |
| expr_81 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c676c | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | store | 0x3c6774 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6774 | 43 |
| expr_87 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c6774 | 44 |
| expr_89 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c6774 | 45 |
| expr_91 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c6774 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c6774 | 47 |
| expr_95 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c6774 | 48 |
| expr_97 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3c6774 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a7, 8), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c6784 | 50 |
| expr_101 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x1000059f, 8), (const, 0x248, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3c6784 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c6784 | 52 |
| expr_105 | ExprNode | (unique, 0x1000059f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c6784 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005a7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c6788 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x95bf70, 4) | — | — |
| stmt_110 | StmtNode | call | 0x3c678c | 55 |
| expr_111 | ExprNode | (unique, 0x100005af, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c678c | 56 |
| expr_113 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x56, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c678c | 57 |
| expr_115 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x56, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c678c | 58 |
| expr_117 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x56, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c678c | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c678c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x100005af, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c6794 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3c6794 | 62 |
| expr_125 | ExprNode | None (ram, 0x3c691c, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c679c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c67a0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c67a4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c67a8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3c67b4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c7, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c67b4 | 68 |
| expr_137 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x7e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c67b4 | 69 |
| expr_139 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x7e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c67b4 | 70 |
| expr_141 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x7e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c67b4 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c67b4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x34, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c67b4 | 73 |
| expr_147 | ExprNode | (unique, 0x100005c7, 8) (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3c67b8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c67b8 | 75 |
| expr_151 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c67b8 | 76 |
| expr_153 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c67b8 | 77 |
| expr_155 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c67b8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c67b8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c67b8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c67b8 | 81 |
| expr_163 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100005cf, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c67b8 | 82 |
| expr_165 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c67b8 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005d7, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3c67bc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c67bc | 85 |
| expr_171 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x84, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c67bc | 86 |
| expr_173 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x84, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c67bc | 87 |
| expr_175 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x84, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c67bc | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c67bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3c67c0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005df, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3c67c0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e7, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c67c0 | 92 |
| expr_185 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x89, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c67c0 | 93 |
| expr_187 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x8b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c67c0 | 94 |
| expr_189 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x89, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c67c0 | 95 |
| expr_191 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x8b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c67c0 | 96 |
| expr_193 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x89, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c67c0 | 97 |
| expr_195 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x8b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c67c0 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c67c0 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c67c0 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c67c0 | 101 |
| expr_203 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c67c0 | 102 |
| expr_205 | ExprNode | (unique, 0x100005df, 8) (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c67c0 | 103 |
| expr_207 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x74100, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3c67c4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ef, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3c67c4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f7, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c67c4 | 106 |
| expr_213 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x8f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c67c4 | 107 |
| expr_215 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x91, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c67c4 | 108 |
| expr_217 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x8f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c67c4 | 109 |
| expr_219 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x91, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c67c4 | 110 |
| expr_221 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x8f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c67c4 | 111 |
| expr_223 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x91, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c67c4 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c67c4 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c67c4 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c67c4 | 115 |
| expr_231 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c67c4 | 116 |
| expr_233 | ExprNode | (unique, 0x100005ef, 8) (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c67c4 | 117 |
| expr_235 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x74100, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3c67c8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3c67c8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000607, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c67c8 | 120 |
| expr_241 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x95, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c67c8 | 121 |
| expr_243 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x97, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c67c8 | 122 |
| expr_245 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x95, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c67c8 | 123 |
| expr_247 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x97, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c67c8 | 124 |
| expr_249 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x95, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c67c8 | 125 |
| expr_251 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x97, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c67c8 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c67c8 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c67c8 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c67c8 | 129 |
| expr_259 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c67c8 | 130 |
| expr_261 | ExprNode | (unique, 0x100005ff, 8) (unique, 0xef00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c67c8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000607, 8) (unique, 0x74100, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3c67cc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c67cc | 133 |
| expr_267 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x99, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c67cc | 134 |
| expr_269 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x99, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c67cc | 135 |
| expr_271 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x99, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c67cc | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c67cc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c67cc | 138 |
| expr_277 | ExprNode | (unique, 0x1000060f, 8) (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | call | 0x3c67d0 | 139 |
| expr_279 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c67d0 | 140 |
| expr_281 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x9b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c67d0 | 141 |
| expr_283 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x9b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c67d0 | 142 |
| expr_285 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0x9b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c67d0 | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_288 | StmtNode | load | 0x3c67d4 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c67d4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c67d4 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c67dc | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c67e0 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3c67e4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x10000617, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c67e4 | 150 |
| expr_301 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xaf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c67e4 | 151 |
| expr_303 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xaf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c67e4 | 152 |
| expr_305 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xaf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c67e4 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c67e4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2d, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c67e4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c67e4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000617, 4) (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | load | 0x3c67e8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000061b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c67e8 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c67e8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000061b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c67ec | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_322 | StmtNode | store | 0x3c67f4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000623, 8), (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c67f4 | 162 |
| expr_325 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xbc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c67f4 | 163 |
| expr_327 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xbc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c67f4 | 164 |
| expr_329 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xbc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c67f4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c67f4 | 166 |
| expr_333 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2b, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c67f4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000623, 8) (unique, 0xcb00, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3c67f8 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c67f8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c67f8 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x3c67fc | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000062b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c67fc | 172 |
| expr_345 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xc1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c67fc | 173 |
| expr_347 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xc1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c67fc | 174 |
| expr_349 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xc1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c67fc | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c67fc | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2a, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c67fc | 177 |
| expr_355 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c67fc | 178 |
| expr_357 | ExprNode | (unique, 0x1000062b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | load | 0x3c6800 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000062f, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c6800 | 180 |
| expr_361 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c6800 | 181 |
| expr_363 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x100001af, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3c6804 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c6804 | 183 |
| expr_367 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xc5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c6804 | 184 |
| expr_369 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xc5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c6804 | 185 |
| expr_371 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xc5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c6804 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c6804 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c6804 | 188 |
| expr_377 | ExprNode | (unique, 0x10000637, 8) (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3c6808 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c6808 | 190 |
| expr_381 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c6808 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x3c680c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x1000063f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c680c | 193 |
| expr_387 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xca, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c680c | 194 |
| expr_389 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xca, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c680c | 195 |
| expr_391 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xca, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c680c | 196 |
| expr_393 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c680c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x33, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c680c | 198 |
| expr_397 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c680c | 199 |
| expr_399 | ExprNode | (unique, 0x1000063f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | load | 0x3c6810 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000643, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c6810 | 201 |
| expr_403 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c6810 | 202 |
| expr_405 | ExprNode | (unique, 0x10000643, 8) (unique, 0xcb00, 8) | — | — |
| stmt_406 | StmtNode | store | 0x3c6814 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064b, 8), (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c6814 | 204 |
| expr_409 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xcf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c6814 | 205 |
| expr_411 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xcf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c6814 | 206 |
| expr_413 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xcf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c6814 | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c6814 | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c6814 | 209 |
| expr_419 | ExprNode | (unique, 0x1000064b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3c6818 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c6818 | 211 |
| expr_423 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c6818 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3c681c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x10000653, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c681c | 214 |
| expr_429 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xd4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c681c | 215 |
| expr_431 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xd4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c681c | 216 |
| expr_433 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xd4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c681c | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c681c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c681c | 219 |
| expr_439 | ExprNode | (unique, 0x10000207, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c681c | 220 |
| expr_441 | ExprNode | (unique, 0x10000653, 4) (unique, 0x48f00, 4) | — | — |
| stmt_442 | StmtNode | load | 0x3c6820 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000657, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c6820 | 222 |
| expr_445 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c6820 | 223 |
| expr_447 | ExprNode | (unique, 0x10000657, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_448 | StmtNode | store | 0x3c6824 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065f, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c6824 | 225 |
| expr_451 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xd9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c6824 | 226 |
| expr_453 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xd9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c6824 | 227 |
| expr_455 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xd9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c6824 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c6824 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x36, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c6824 | 230 |
| expr_461 | ExprNode | (unique, 0x1000065f, 8) (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | store | 0x3c6828 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000667, 8), (register, 0x4040, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3c6828 | 232 |
| expr_465 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xdb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3c6828 | 233 |
| expr_467 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xdb, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3c6828 | 234 |
| expr_469 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xdb, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3c6828 | 235 |
| expr_471 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3c6828 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3c6828 | 237 |
| expr_475 | ExprNode | (unique, 0x10000667, 8) (unique, 0xc200, 8) | — | — |
| stmt_476 | StmtNode | store | 0x3c682c | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3c682c | 239 |
| expr_479 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xdd, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3c682c | 240 |
| expr_481 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xdd, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x3c682c | 241 |
| expr_483 | ExprNode | (ram, 0x95bf90, 4) (ram, 0x95bf90, 4), (const, 0xdd, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x3c682c | 242 |
| expr_485 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x3c682c | 243 |
| expr_487 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_488 | StmtNode | store | 0x3c6830 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6744 | (unique, 0x1000058b, 8) = (unique, 0x10000583, 8) + (const, 0x248, 8) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x248, 8) | exact |
| 1 | 0x3c6744 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3c6744 | (unique, 0x10000583, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000583, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3c6744 | (unique, 0xc200, 8) = cast((unique, 0x1000058b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058b, 8) | inferred |
| 4 | 0x3c6748 | (register, 0x4040, 8) = int_sext((ram, 0x95bf90, 4)) | (register, 0x4040, 8) | (ram, 0x95bf90, 4) | inferred |
| 5 | 0x3c6750 | (unique, 0x10000593, 8) = (register, 0x4048, 8)((register, 0x4040, 8)) | (unique, 0x10000593, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x3c6750 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x31, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x31, 4) | inferred |
| 7 | 0x3c6750 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x31, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x31, 4) | inferred |
| 8 | 0x3c6750 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x31, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x31, 4) | inferred |
| 9 | 0x3c6750 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 10 | 0x3c6750 | (register, 0x4000, 8) = cast((unique, 0x10000593, 8)) | (register, 0x4000, 8) | (unique, 0x10000593, 8) | inferred |
| 11 | 0x3c6758 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3c6758 | if ((unique, 0x31600, 1)) goto (ram, 0x3c68f8, 1) |  | (ram, 0x3c68f8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3c6760 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x3c6764 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x3c6764 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x41, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x41, 4) | inferred |
| 16 | 0x3c6764 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x41, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x41, 4) | inferred |
| 17 | 0x3c6764 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x41, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x41, 4) | inferred |
| 18 | 0x3c6764 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 19 | 0x3c6764 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c6764 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3c6768 | *((unique, 0x10000467, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x7, 1) | exact |
| 22 | 0x3c6768 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x43, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x43, 4) | inferred |
| 23 | 0x3c6768 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x43, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x43, 4) | inferred |
| 24 | 0x3c6768 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x43, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x43, 4) | inferred |
| 25 | 0x3c6768 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 26 | 0x3c6768 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c6768 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c6768 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3c6768 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x1, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3c6768 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c6768 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x2, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000047f, 8), (const, 0x2, 8) | inferred |
| 32 | 0x3c6768 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c6768 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x3, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x3, 8) | inferred |
| 34 | 0x3c6768 | *((unique, 0x10000477, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 1) | exact |
| 35 | 0x3c6768 | *((unique, 0x10000487, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000487, 8), (const, 0x0, 1) | exact |
| 36 | 0x3c6768 | *((unique, 0x10000497, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 1) | exact |
| 37 | 0x3c676c | (ram, 0x31cec0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cec0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x3c676c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x45, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x45, 4) | inferred |
| 39 | 0x3c676c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x45, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x45, 4) | inferred |
| 40 | 0x3c676c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x45, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x45, 4) | inferred |
| 41 | 0x3c676c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 42 | 0x3c6774 | *((unique, 0x1000049f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4) | exact |
| 43 | 0x3c6774 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x49, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x49, 4) | inferred |
| 44 | 0x3c6774 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x49, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x49, 4) | inferred |
| 45 | 0x3c6774 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x49, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x49, 4) | inferred |
| 46 | 0x3c6774 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 47 | 0x3c6774 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3c6774 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 49 | 0x3c6774 | *((unique, 0x100004a7, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a7, 8), (const, 0x2, 4) | exact |
| 50 | 0x3c6784 | (unique, 0x100005a7, 8) = (unique, 0x1000059f, 8) + (const, 0x248, 8) | (unique, 0x100005a7, 8) | (unique, 0x1000059f, 8), (const, 0x248, 8) | exact |
| 51 | 0x3c6784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3c6784 | (unique, 0x1000059f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000059f, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x3c6784 | (unique, 0xc200, 8) = cast((unique, 0x100005a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a7, 8) | inferred |
| 54 | 0x3c6788 | (register, 0x4000, 8) = int_sext((ram, 0x95bf70, 4)) | (register, 0x4000, 8) | (ram, 0x95bf70, 4) | inferred |
| 55 | 0x3c678c | (unique, 0x100005af, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100005af, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x3c678c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x56, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x56, 4) | inferred |
| 57 | 0x3c678c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x56, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x56, 4) | inferred |
| 58 | 0x3c678c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x56, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x56, 4) | inferred |
| 59 | 0x3c678c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 60 | 0x3c678c | (register, 0x4000, 8) = cast((unique, 0x100005af, 8)) | (register, 0x4000, 8) | (unique, 0x100005af, 8) | inferred |
| 61 | 0x3c6794 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3c6794 | if ((unique, 0x31600, 1)) goto (ram, 0x3c691c, 1) |  | (ram, 0x3c691c, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3c679c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3c67a0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 65 | 0x3c67a4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3c67a8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3c67b4 | *((unique, 0x100005c7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c7, 8), (const, 0x0, 8) | exact |
| 68 | 0x3c67b4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x7e, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x7e, 4) | inferred |
| 69 | 0x3c67b4 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x7e, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x7e, 4) | inferred |
| 70 | 0x3c67b4 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x7e, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x7e, 4) | inferred |
| 71 | 0x3c67b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 72 | 0x3c67b4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x34, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x34, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3c67b4 | (unique, 0x100005c7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005c7, 8) | (unique, 0xc200, 8) | inferred |
| 74 | 0x3c67b8 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 75 | 0x3c67b8 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x82, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x82, 4) | inferred |
| 76 | 0x3c67b8 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x82, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x82, 4) | inferred |
| 77 | 0x3c67b8 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x82, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x82, 4) | inferred |
| 78 | 0x3c67b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 79 | 0x3c67b8 | (unique, 0x100000ef, 8) = ptradd((register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x38, 8), (const, 0x4, 8) | inferred |
| 80 | 0x3c67b8 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3c67b8 | (unique, 0x100005d7, 8) = (unique, 0x100005cf, 8) + (const, 0x2, 8) | (unique, 0x100005d7, 8) | (unique, 0x100005cf, 8), (const, 0x2, 8) | exact |
| 82 | 0x3c67b8 | (unique, 0x100005cf, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100000f7, 8) | inferred |
| 83 | 0x3c67b8 | (unique, 0xcb00, 8) = cast((unique, 0x100005d7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005d7, 8) | inferred |
| 84 | 0x3c67bc | *((unique, 0x10000107, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xffffffff, 4) | exact |
| 85 | 0x3c67bc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x84, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x84, 4) | inferred |
| 86 | 0x3c67bc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x84, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x84, 4) | inferred |
| 87 | 0x3c67bc | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x84, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x84, 4) | inferred |
| 88 | 0x3c67bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 89 | 0x3c67bc | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3c67c0 | *((unique, 0x100005df, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005df, 8), (const, 0x0, 8) | exact |
| 91 | 0x3c67c0 | *((unique, 0x100005e7, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e7, 8), (unique, 0x23700, 8) | exact |
| 92 | 0x3c67c0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x89, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x89, 4) | inferred |
| 93 | 0x3c67c0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x8b, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x8b, 4) | inferred |
| 94 | 0x3c67c0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x89, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x89, 4) | inferred |
| 95 | 0x3c67c0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x8b, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x8b, 4) | inferred |
| 96 | 0x3c67c0 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x89, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x89, 4) | inferred |
| 97 | 0x3c67c0 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x8b, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x8b, 4) | inferred |
| 98 | 0x3c67c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 99 | 0x3c67c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 100 | 0x3c67c0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 101 | 0x3c67c0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 102 | 0x3c67c0 | (unique, 0x100005df, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005df, 8) | (unique, 0xef00, 8) | inferred |
| 103 | 0x3c67c0 | (unique, 0x100005e7, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100005e7, 8) | (unique, 0x74100, 8) | inferred |
| 104 | 0x3c67c4 | *((unique, 0x100005ef, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ef, 8), (unique, 0x23700, 8) | exact |
| 105 | 0x3c67c4 | *((unique, 0x100005f7, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f7, 8), (unique, 0x23700, 8) | exact |
| 106 | 0x3c67c4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x8f, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x8f, 4) | inferred |
| 107 | 0x3c67c4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x91, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x91, 4) | inferred |
| 108 | 0x3c67c4 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x8f, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x8f, 4) | inferred |
| 109 | 0x3c67c4 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x91, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x91, 4) | inferred |
| 110 | 0x3c67c4 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x8f, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x8f, 4) | inferred |
| 111 | 0x3c67c4 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x91, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x91, 4) | inferred |
| 112 | 0x3c67c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 113 | 0x3c67c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 114 | 0x3c67c4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x4, 8) | inferred |
| 115 | 0x3c67c4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 116 | 0x3c67c4 | (unique, 0x100005ef, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005ef, 8) | (unique, 0xef00, 8) | inferred |
| 117 | 0x3c67c4 | (unique, 0x100005f7, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100005f7, 8) | (unique, 0x74100, 8) | inferred |
| 118 | 0x3c67c8 | *((unique, 0x100005ff, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x23700, 8) | exact |
| 119 | 0x3c67c8 | *((unique, 0x10000607, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000607, 8), (unique, 0x23700, 8) | exact |
| 120 | 0x3c67c8 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x95, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x95, 4) | inferred |
| 121 | 0x3c67c8 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x97, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x97, 4) | inferred |
| 122 | 0x3c67c8 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x95, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x95, 4) | inferred |
| 123 | 0x3c67c8 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x97, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x97, 4) | inferred |
| 124 | 0x3c67c8 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x95, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x95, 4) | inferred |
| 125 | 0x3c67c8 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x97, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x97, 4) | inferred |
| 126 | 0x3c67c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 127 | 0x3c67c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 128 | 0x3c67c8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8) | inferred |
| 129 | 0x3c67c8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 130 | 0x3c67c8 | (unique, 0x100005ff, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005ff, 8) | (unique, 0xef00, 8) | inferred |
| 131 | 0x3c67c8 | (unique, 0x10000607, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000607, 8) | (unique, 0x74100, 8) | inferred |
| 132 | 0x3c67cc | *((unique, 0x1000060f, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x23700, 8) | exact |
| 133 | 0x3c67cc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x99, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x99, 4) | inferred |
| 134 | 0x3c67cc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x99, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x99, 4) | inferred |
| 135 | 0x3c67cc | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x99, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x99, 4) | inferred |
| 136 | 0x3c67cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 137 | 0x3c67cc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8) | inferred |
| 138 | 0x3c67cc | (unique, 0x1000060f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000060f, 8) | (unique, 0xc200, 8) | inferred |
| 139 | 0x3c67d0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 140 | 0x3c67d0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x9b, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x9b, 4) | inferred |
| 141 | 0x3c67d0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x9b, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x9b, 4) | inferred |
| 142 | 0x3c67d0 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x9b, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x9b, 4) | inferred |
| 143 | 0x3c67d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 144 | 0x3c67d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x3c67d4 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 146 | 0x3c67d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3c67dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 148 | 0x3c67e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 149 | 0x3c67e4 | *((unique, 0x1000016f, 8)) = (unique, 0x10000617, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x10000617, 4) | exact |
| 150 | 0x3c67e4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xaf, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xaf, 4) | inferred |
| 151 | 0x3c67e4 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xaf, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xaf, 4) | inferred |
| 152 | 0x3c67e4 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xaf, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xaf, 4) | inferred |
| 153 | 0x3c67e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaf, 4) | inferred |
| 154 | 0x3c67e4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d, 8), (const, 0x4, 8) | inferred |
| 155 | 0x3c67e4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3c67e4 | (unique, 0x10000617, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000617, 4) | (unique, 0x48f00, 4) | inferred |
| 157 | 0x3c67e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000061b, 8) | exact |
| 158 | 0x3c67e8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 159 | 0x3c67e8 | (unique, 0x1000061b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000061b, 8) | (unique, 0xcb00, 8) | inferred |
| 160 | 0x3c67ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 161 | 0x3c67f4 | *((unique, 0x10000623, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000623, 8), (register, 0x4040, 8) | exact |
| 162 | 0x3c67f4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xbc, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xbc, 4) | inferred |
| 163 | 0x3c67f4 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xbc, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xbc, 4) | inferred |
| 164 | 0x3c67f4 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xbc, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xbc, 4) | inferred |
| 165 | 0x3c67f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 166 | 0x3c67f4 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x2b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2b, 8), (const, 0x4, 8) | inferred |
| 167 | 0x3c67f4 | (unique, 0x10000623, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000623, 8) | (unique, 0xcb00, 8) | inferred |
| 168 | 0x3c67f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x3c67f8 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3c67f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3c67fc | *((unique, 0x100001a7, 8)) = (unique, 0x1000062b, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000062b, 4) | exact |
| 172 | 0x3c67fc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xc1, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xc1, 4) | inferred |
| 173 | 0x3c67fc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xc1, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xc1, 4) | inferred |
| 174 | 0x3c67fc | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xc1, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xc1, 4) | inferred |
| 175 | 0x3c67fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 176 | 0x3c67fc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2a, 8), (const, 0x4, 8) | inferred |
| 177 | 0x3c67fc | (unique, 0x100001a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3c67fc | (unique, 0x1000062b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000062b, 4) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x3c6800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000062f, 8) | exact |
| 180 | 0x3c6800 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x3c6800 | (unique, 0x1000062f, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x1000062f, 8) | (unique, 0x100001af, 8) | inferred |
| 182 | 0x3c6804 | *((unique, 0x10000637, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000637, 8), (register, 0x4040, 8) | exact |
| 183 | 0x3c6804 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xc5, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xc5, 4) | inferred |
| 184 | 0x3c6804 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xc5, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xc5, 4) | inferred |
| 185 | 0x3c6804 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xc5, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xc5, 4) | inferred |
| 186 | 0x3c6804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 187 | 0x3c6804 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8) | inferred |
| 188 | 0x3c6804 | (unique, 0x10000637, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000637, 8) | (unique, 0xc200, 8) | inferred |
| 189 | 0x3c6808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x3c6808 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 191 | 0x3c6808 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3c680c | *((unique, 0x100001d7, 8)) = (unique, 0x1000063f, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x1000063f, 4) | exact |
| 193 | 0x3c680c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xca, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xca, 4) | inferred |
| 194 | 0x3c680c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xca, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xca, 4) | inferred |
| 195 | 0x3c680c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xca, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xca, 4) | inferred |
| 196 | 0x3c680c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 197 | 0x3c680c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x33, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x33, 8), (const, 0x4, 8) | inferred |
| 198 | 0x3c680c | (unique, 0x100001d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3c680c | (unique, 0x1000063f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000063f, 4) | (unique, 0x48f00, 4) | inferred |
| 200 | 0x3c6810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000643, 8) | exact |
| 201 | 0x3c6810 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 202 | 0x3c6810 | (unique, 0x10000643, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000643, 8) | (unique, 0xcb00, 8) | inferred |
| 203 | 0x3c6814 | *((unique, 0x1000064b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000064b, 8), (register, 0x4040, 8) | exact |
| 204 | 0x3c6814 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xcf, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xcf, 4) | inferred |
| 205 | 0x3c6814 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xcf, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xcf, 4) | inferred |
| 206 | 0x3c6814 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xcf, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xcf, 4) | inferred |
| 207 | 0x3c6814 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcf, 4) | inferred |
| 208 | 0x3c6814 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x4, 8) | inferred |
| 209 | 0x3c6814 | (unique, 0x1000064b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000064b, 8) | (unique, 0xcb00, 8) | inferred |
| 210 | 0x3c6818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x3c6818 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3c6818 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 213 | 0x3c681c | *((unique, 0x10000207, 8)) = (unique, 0x10000653, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x10000653, 4) | exact |
| 214 | 0x3c681c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xd4, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xd4, 4) | inferred |
| 215 | 0x3c681c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xd4, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xd4, 4) | inferred |
| 216 | 0x3c681c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xd4, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xd4, 4) | inferred |
| 217 | 0x3c681c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 218 | 0x3c681c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8) | inferred |
| 219 | 0x3c681c | (unique, 0x10000207, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3c681c | (unique, 0x10000653, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000653, 4) | (unique, 0x48f00, 4) | inferred |
| 221 | 0x3c6820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000657, 8) | exact |
| 222 | 0x3c6820 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3c6820 | (unique, 0x10000657, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x10000657, 8) | (unique, 0x1000020f, 8) | inferred |
| 224 | 0x3c6824 | *((unique, 0x1000065f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000065f, 8), (const, 0x0, 8) | exact |
| 225 | 0x3c6824 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xd9, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xd9, 4) | inferred |
| 226 | 0x3c6824 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xd9, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xd9, 4) | inferred |
| 227 | 0x3c6824 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xd9, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xd9, 4) | inferred |
| 228 | 0x3c6824 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 229 | 0x3c6824 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x36, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x36, 8), (const, 0x4, 8) | inferred |
| 230 | 0x3c6824 | (unique, 0x1000065f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000065f, 8) | (unique, 0xc200, 8) | inferred |
| 231 | 0x3c6828 | *((unique, 0x10000667, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000667, 8), (register, 0x4040, 8) | exact |
| 232 | 0x3c6828 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xdb, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xdb, 4) | inferred |
| 233 | 0x3c6828 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xdb, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xdb, 4) | inferred |
| 234 | 0x3c6828 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xdb, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xdb, 4) | inferred |
| 235 | 0x3c6828 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 236 | 0x3c6828 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8) | inferred |
| 237 | 0x3c6828 | (unique, 0x10000667, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000667, 8) | (unique, 0xc200, 8) | inferred |
| 238 | 0x3c682c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 239 | 0x3c682c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xdd, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xdd, 4) | inferred |
| 240 | 0x3c682c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xdd, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xdd, 4) | inferred |
| 241 | 0x3c682c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xdd, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xdd, 4) | inferred |
| 242 | 0x3c682c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 243 | 0x3c682c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 244 | 0x3c6830 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 245 | 0x3c6830 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xe0, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xe0, 4) | inferred |
| 246 | 0x3c6830 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xe0, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xe0, 4) | inferred |
| 247 | 0x3c6830 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xe0, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xe0, 4) | inferred |
| 248 | 0x3c6830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 249 | 0x3c6830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 250 | 0x3c6834 | *((unique, 0x100004b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x0, 4) | exact |
| 251 | 0x3c6834 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xe4, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xe4, 4) | inferred |
| 252 | 0x3c6834 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xe4, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xe4, 4) | inferred |
| 253 | 0x3c6834 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xe4, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xe4, 4) | inferred |
| 254 | 0x3c6834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 255 | 0x3c6834 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 256 | 0x3c6834 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x4, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (const, 0x4, 8) | inferred |
| 257 | 0x3c6834 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 258 | 0x3c6834 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x8, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3c6834 | *((unique, 0x100004c7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x0, 4) | exact |
| 260 | 0x3c6838 | *((unique, 0x1000024f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x0, 4) | exact |
| 261 | 0x3c6838 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xe7, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xe7, 4) | inferred |
| 262 | 0x3c6838 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xe7, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xe7, 4) | inferred |
| 263 | 0x3c6838 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xe7, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xe7, 4) | inferred |
| 264 | 0x3c6838 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 265 | 0x3c6838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 266 | 0x3c6838 | (unique, 0x1000024f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3c683c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x3c683c | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 269 | 0x3c683c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 270 | 0x3c6840 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 271 | 0x3c6840 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xec, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xec, 4) | inferred |
| 272 | 0x3c6840 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xec, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xec, 4) | inferred |
| 273 | 0x3c6840 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xec, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xec, 4) | inferred |
| 274 | 0x3c6840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xec, 4) | inferred |
| 275 | 0x3c6840 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 276 | 0x3c6840 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x10000267, 8), (const, 0xc, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000267, 8), (const, 0xc, 8) | inferred |
| 277 | 0x3c6840 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3c6844 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 279 | 0x3c6844 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 280 | 0x3c6844 | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 281 | 0x3c6844 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x4, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (const, 0x4, 8) | inferred |
| 282 | 0x3c6844 | (unique, 0x100004ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ef, 4) | (const, 0x1b1, 4), (unique, 0x100004d7, 8) | exact |
| 283 | 0x3c6844 | (unique, 0x100004f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004f3, 4) | (const, 0x1b1, 4), (unique, 0x100004e7, 8) | exact |
| 284 | 0x3c6848 | *((unique, 0x10000507, 8)) = (unique, 0x100004ef, 4) |  | (const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x100004ef, 4) | exact |
| 285 | 0x3c6848 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xf0, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xf0, 4) | inferred |
| 286 | 0x3c6848 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xf0, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xf0, 4) | inferred |
| 287 | 0x3c6848 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xf0, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xf0, 4) | inferred |
| 288 | 0x3c6848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf0, 4) | inferred |
| 289 | 0x3c6848 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 290 | 0x3c6848 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0xc, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0xc, 8) | inferred |
| 291 | 0x3c6848 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 292 | 0x3c6848 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 293 | 0x3c6848 | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0xc, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (const, 0xc, 8) | inferred |
| 294 | 0x3c6848 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x4, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000517, 8), (const, 0x4, 8) | inferred |
| 295 | 0x3c6848 | *((unique, 0x1000051f, 8)) = (unique, 0x100004f3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x100004f3, 4) | exact |
| 296 | 0x3c684c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x3c684c | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x3c684c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 299 | 0x3c6854 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 300 | 0x3c6854 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xf7, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xf7, 4) | inferred |
| 301 | 0x3c6854 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xf7, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xf7, 4) | inferred |
| 302 | 0x3c6854 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xf7, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xf7, 4) | inferred |
| 303 | 0x3c6854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 304 | 0x3c6854 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 305 | 0x3c6854 | (unique, 0x100003df, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3c6854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (const, 0x8, 8) | inferred |
| 307 | 0x3c6858 | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x3c6858 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000527, 8), (const, 0x0, 8) | inferred |
| 309 | 0x3c6858 | (unique, 0x10000537, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x3c6858 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x4, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (const, 0x4, 8) | inferred |
| 311 | 0x3c6858 | (unique, 0x10000547, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000547, 4) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 312 | 0x3c6858 | (unique, 0x1000054b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000054b, 4) | (const, 0x1b1, 4), (unique, 0x1000053f, 8) | exact |
| 313 | 0x3c685c | *((unique, 0xef00, 8)) = (unique, 0x1000066f, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000066f, 8) | exact |
| 314 | 0x3c685c | *((unique, 0x100003ef, 8)) = (unique, 0x10000677, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ef, 8), (unique, 0x10000677, 8) | exact |
| 315 | 0x3c685c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xfd, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xfd, 4) | inferred |
| 316 | 0x3c685c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xff, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xff, 4) | inferred |
| 317 | 0x3c685c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xfd, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xfd, 4) | inferred |
| 318 | 0x3c685c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xff, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xff, 4) | inferred |
| 319 | 0x3c685c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xfd, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xfd, 4) | inferred |
| 320 | 0x3c685c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0xff, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0xff, 4) | inferred |
| 321 | 0x3c685c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfd, 4) | inferred |
| 322 | 0x3c685c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 323 | 0x3c685c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 324 | 0x3c685c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 325 | 0x3c685c | (unique, 0x100002c7, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 326 | 0x3c685c | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 327 | 0x3c685c | (unique, 0x1000066f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000066f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 328 | 0x3c685c | (unique, 0x10000677, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000677, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 329 | 0x3c6860 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 330 | 0x3c6860 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x102, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x102, 4) | inferred |
| 331 | 0x3c6860 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x102, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x102, 4) | inferred |
| 332 | 0x3c6860 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x102, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x102, 4) | inferred |
| 333 | 0x3c6860 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 334 | 0x3c6860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 335 | 0x3c6864 | *((unique, 0xef00, 8)) = (unique, 0x1000067f, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000067f, 8) | exact |
| 336 | 0x3c6864 | *((unique, 0x100003f7, 8)) = (unique, 0x10000687, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x10000687, 8) | exact |
| 337 | 0x3c6864 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x106, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x106, 4) | inferred |
| 338 | 0x3c6864 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x108, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x108, 4) | inferred |
| 339 | 0x3c6864 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x106, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x106, 4) | inferred |
| 340 | 0x3c6864 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x108, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x108, 4) | inferred |
| 341 | 0x3c6864 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x106, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x106, 4) | inferred |
| 342 | 0x3c6864 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x108, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x108, 4) | inferred |
| 343 | 0x3c6864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 344 | 0x3c6864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 345 | 0x3c6864 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 346 | 0x3c6864 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 347 | 0x3c6864 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 348 | 0x3c6864 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3c6864 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 350 | 0x3c6864 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003ff, 8), (const, 0x8, 8) | inferred |
| 351 | 0x3c6864 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000067f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 352 | 0x3c6864 | (unique, 0x10000687, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000687, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 353 | 0x3c6868 | *((unique, 0xef00, 8)) = (unique, 0x1000068f, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000068f, 8) | exact |
| 354 | 0x3c6868 | *((unique, 0x1000040f, 8)) = (unique, 0x10000697, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040f, 8), (unique, 0x10000697, 8) | exact |
| 355 | 0x3c6868 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x10c, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x10c, 4) | inferred |
| 356 | 0x3c6868 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x10e, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x10e, 4) | inferred |
| 357 | 0x3c6868 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x10c, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x10c, 4) | inferred |
| 358 | 0x3c6868 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x10e, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x10e, 4) | inferred |
| 359 | 0x3c6868 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x10c, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x10c, 4) | inferred |
| 360 | 0x3c6868 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x10e, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x10e, 4) | inferred |
| 361 | 0x3c6868 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 362 | 0x3c6868 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10e, 4) | inferred |
| 363 | 0x3c6868 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 364 | 0x3c6868 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 365 | 0x3c6868 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 366 | 0x3c6868 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 367 | 0x3c6868 | (unique, 0x10000417, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 368 | 0x3c6868 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000417, 8), (const, 0x8, 8) | inferred |
| 369 | 0x3c6868 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000068f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 370 | 0x3c6868 | (unique, 0x10000697, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000697, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 371 | 0x3c686c | *((unique, 0xc200, 8)) = (unique, 0x1000069f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000069f, 8) | exact |
| 372 | 0x3c686c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x110, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x110, 4) | inferred |
| 373 | 0x3c686c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x110, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x110, 4) | inferred |
| 374 | 0x3c686c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x110, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x110, 4) | inferred |
| 375 | 0x3c686c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x110, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x110, 4) | inferred |
| 376 | 0x3c686c | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 377 | 0x3c686c | (unique, 0x10000427, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 378 | 0x3c686c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 379 | 0x3c686c | (unique, 0x1000069f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000069f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 380 | 0x3c6870 | *((unique, 0xef00, 8)) = (unique, 0x10000087, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000087, 8) | exact |
| 381 | 0x3c6870 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 382 | 0x3c6870 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x115, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x115, 4) | inferred |
| 383 | 0x3c6870 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x117, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x117, 4) | inferred |
| 384 | 0x3c6870 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x115, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x115, 4) | inferred |
| 385 | 0x3c6870 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x117, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x117, 4) | inferred |
| 386 | 0x3c6870 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x115, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x115, 4) | inferred |
| 387 | 0x3c6870 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x117, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x117, 4) | inferred |
| 388 | 0x3c6870 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x115, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x115, 4) | inferred |
| 389 | 0x3c6870 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 390 | 0x3c6870 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x3c5abc, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x3c5abc, 8) | inferred |
| 391 | 0x3c6870 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 392 | 0x3c6870 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 393 | 0x3c6874 | *((unique, 0x1000055f, 8)) = (unique, 0x10000547, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000547, 4) | exact |
| 394 | 0x3c6874 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x11a, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x11a, 4) | inferred |
| 395 | 0x3c6874 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x11a, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x11a, 4) | inferred |
| 396 | 0x3c6874 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x11a, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x11a, 4) | inferred |
| 397 | 0x3c6874 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 398 | 0x3c6874 | (unique, 0x1000054f, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 399 | 0x3c6874 | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 400 | 0x3c6874 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 401 | 0x3c6874 | (unique, 0x10000567, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000567, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 402 | 0x3c6874 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 403 | 0x3c6874 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x4, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000056f, 8), (const, 0x4, 8) | inferred |
| 404 | 0x3c6874 | *((unique, 0x10000577, 8)) = (unique, 0x1000054b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000577, 8), (unique, 0x1000054b, 4) | exact |
| 405 | 0x3c6874 | (unique, 0x1000057f, 4) = copy((ram, 0x95bf90, 4)) | (unique, 0x1000057f, 4) | (ram, 0x95bf90, 4) | inferred |
| 406 | 0x3c687c | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 407 | 0x3c6884 | (unique, 0x100006af, 8) = (unique, 0x100006a7, 8) + (const, 0x268, 8) | (unique, 0x100006af, 8) | (unique, 0x100006a7, 8), (const, 0x268, 8) | exact |
| 408 | 0x3c6884 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x3c6884 | (unique, 0x100006a7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100006a7, 8) | (ram, 0x99a358, 8) | inferred |
| 410 | 0x3c6884 | (unique, 0xc200, 8) = cast((unique, 0x100006af, 8)) | (unique, 0xc200, 8) | (unique, 0x100006af, 8) | inferred |
| 411 | 0x3c6888 | (unique, 0x100006bf, 8) = (unique, 0x100006b7, 8) + (register, 0x4048, 8) | (unique, 0x100006bf, 8) | (unique, 0x100006b7, 8), (register, 0x4048, 8) | exact |
| 412 | 0x3c6888 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 413 | 0x3c6888 | (unique, 0x100006b7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100006b7, 8) | (ram, 0x99a358, 8) | inferred |
| 414 | 0x3c6888 | (unique, 0xe300, 8) = cast((unique, 0x100006bf, 8)) | (unique, 0xe300, 8) | (unique, 0x100006bf, 8) | inferred |
| 415 | 0x3c688c | (unique, 0x100006c7, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x100006c7, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 416 | 0x3c688c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x12c, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x12c, 4) | inferred |
| 417 | 0x3c688c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x12c, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x12c, 4) | inferred |
| 418 | 0x3c688c | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x12c, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x12c, 4) | inferred |
| 419 | 0x3c688c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12c, 4) | inferred |
| 420 | 0x3c688c | (register, 0x4000, 8) = cast((unique, 0x100006c7, 8)) | (register, 0x4000, 8) | (unique, 0x100006c7, 8) | inferred |
| 421 | 0x3c6890 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3c6890 | if ((unique, 0x31600, 1)) goto (ram, 0x3c68c0, 1) |  | (ram, 0x3c68c0, 1), (unique, 0x31600, 1) | inferred |
| 423 | 0x3c6894 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 424 | 0x3c6894 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x130, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x130, 4) | inferred |
| 425 | 0x3c6894 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x130, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x130, 4) | inferred |
| 426 | 0x3c6894 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x130, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x130, 4) | inferred |
| 427 | 0x3c6894 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x130, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x130, 4) | inferred |
| 428 | 0x3c6898 | *((unique, 0x100006cf, 8)) = (unique, 0x1000057f, 4) |  | (const, 0x1b1, 4), (unique, 0x100006cf, 8), (unique, 0x1000057f, 4) | exact |
| 429 | 0x3c6898 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x132, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x132, 4) | inferred |
| 430 | 0x3c6898 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x132, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x132, 4) | inferred |
| 431 | 0x3c6898 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x132, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x132, 4) | inferred |
| 432 | 0x3c6898 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 433 | 0x3c6898 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 434 | 0x3c6898 | (unique, 0x100006cf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006cf, 8) | (unique, 0xc000, 8) | inferred |
| 435 | 0x3c68a0 | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 436 | 0x3c68a4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 437 | 0x3c68ac | (unique, 0x100006df, 8) = (unique, 0x100006d7, 8) + (unique, 0x10000357, 8) | (unique, 0x100006df, 8) | (unique, 0x100006d7, 8), (unique, 0x10000357, 8) | exact |
| 438 | 0x3c68ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 439 | 0x3c68ac | (unique, 0x10000357, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000357, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 440 | 0x3c68ac | (unique, 0x100006d7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100006d7, 8) | (ram, 0x99a358, 8) | inferred |
| 441 | 0x3c68ac | (register, 0x4040, 8) = cast((unique, 0x100006df, 8)) | (register, 0x4040, 8) | (unique, 0x100006df, 8) | inferred |
| 442 | 0x3c68b0 | *((unique, 0xef00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8) | exact |
| 443 | 0x3c68b0 | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 444 | 0x3c68b0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x14b, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x14b, 4) | inferred |
| 445 | 0x3c68b0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x14d, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x14d, 4) | inferred |
| 446 | 0x3c68b0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x14b, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x14b, 4) | inferred |
| 447 | 0x3c68b0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x14d, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x14d, 4) | inferred |
| 448 | 0x3c68b0 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x14b, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x14b, 4) | inferred |
| 449 | 0x3c68b0 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x14d, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x14d, 4) | inferred |
| 450 | 0x3c68b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14b, 4) | inferred |
| 451 | 0x3c68b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14d, 4) | inferred |
| 452 | 0x3c68b0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3c68b0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 454 | 0x3c68b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 455 | 0x3c68b8 | (unique, 0x100006e7, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100006e7, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 456 | 0x3c68b8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 457 | 0x3c68b8 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x151, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x151, 4) | inferred |
| 458 | 0x3c68b8 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x151, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x151, 4) | inferred |
| 459 | 0x3c68b8 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x151, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x151, 4) | inferred |
| 460 | 0x3c68b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x151, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x151, 4) | inferred |
| 461 | 0x3c68b8 | (unique, 0xc200, 8) = cast((unique, 0x100006e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e7, 8) | inferred |
| 462 | 0x3c68bc | *((register, 0x4040, 8)) = (unique, 0x100006ef, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100006ef, 8) | exact |
| 463 | 0x3c68bc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x153, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x153, 4) | inferred |
| 464 | 0x3c68bc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x153, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x153, 4) | inferred |
| 465 | 0x3c68bc | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x153, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x153, 4) | inferred |
| 466 | 0x3c68bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x153, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x153, 4) | inferred |
| 467 | 0x3c68bc | (unique, 0x100006ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ef, 8) | (unique, 0x23700, 8) | inferred |
| 468 | 0x3c68c0 | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 469 | 0x3c68c0 | (ram, 0x95bf70, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 470 | 0x3c68c0 | (ram, 0x95bf90, 4) = phi((ram, 0x95bf90, 4), (ram, 0x95bf90, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (ram, 0x95bf90, 4) | inferred |
| 471 | 0x3c68c0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 472 | 0x3c68cc | (ram, 0x32ece0, 8)((unique, 0x10000097, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000097, 8), (register, 0x4000, 8) | inferred |
| 473 | 0x3c68cc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x159, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x159, 4) | inferred |
| 474 | 0x3c68cc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x159, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x159, 4) | inferred |
| 475 | 0x3c68cc | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x159, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x159, 4) | inferred |
| 476 | 0x3c68cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 477 | 0x3c68cc | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf90, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x95bf90, 8) | inferred |
| 478 | 0x3c68dc | (ram, 0x32ece0, 8)((unique, 0x1000008f, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x1000008f, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x3c68dc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x15f, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x15f, 4) | inferred |
| 480 | 0x3c68dc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x15f, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x15f, 4) | inferred |
| 481 | 0x3c68dc | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x15f, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x15f, 4) | inferred |
| 482 | 0x3c68dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15f, 4) | inferred |
| 483 | 0x3c68dc | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 484 | 0x3c68e4 | (register, 0x4000, 8) = (ram, 0x3c5ebc, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c5ebc, 8), (register, 0x4000, 8) | inferred |
| 485 | 0x3c68e4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x162, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x162, 4) | inferred |
| 486 | 0x3c68e4 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x162, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x162, 4) | inferred |
| 487 | 0x3c68e4 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x162, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x162, 4) | inferred |
| 488 | 0x3c68e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x162, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x162, 4) | inferred |
| 489 | 0x3c68e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x3c68e8 | if ((unique, 0x31400, 1)) goto (ram, 0x3c6950, 1) |  | (ram, 0x3c6950, 1), (unique, 0x31400, 1) | inferred |
| 491 | 0x3c68f0 | (ram, 0x3c6288, 8)((register, 0x4000, 8)) |  | (ram, 0x3c6288, 8), (register, 0x4000, 8) | inferred |
| 492 | 0x3c68f0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x167, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x167, 4) | inferred |
| 493 | 0x3c68f0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x167, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x167, 4) | inferred |
| 494 | 0x3c68f0 | (ram, 0x95bf90, 4) = indirect((ram, 0x95bf90, 4), (const, 0x167, 4)) | (ram, 0x95bf90, 4) | (ram, 0x95bf90, 4), (const, 0x167, 4) | inferred |
| 495 | 0x3c68f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x167, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x167, 4) | inferred |
| 496 | 0x3c68f4 | branch((ram, 0x3c694c, 1)) |  | (ram, 0x3c694c, 1) | inferred |
| 497 | 0x3c68f8 | (register, 0x4008, 8) = int_zext((unique, 0x1000059b, 4)) | (register, 0x4008, 8) | (unique, 0x1000059b, 4) | inferred |
| 498 | 0x3c68f8 | (unique, 0x1000059b, 4) = cast((ram, 0x95bf90, 4)) | (unique, 0x1000059b, 4) | (ram, 0x95bf90, 4) | inferred |
| 499 | 0x3c6904 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6714\n0x3c6758"]
    BB1["Block 1\n0x3c68f8\n0x3c6918"]
    BB2["Block 2\n0x3c675c\n0x3c6794"]
    BB3["Block 3\n0x3c691c\n0x3c6948"]
    BB4["Block 4\n0x3c6798\n0x3c6890"]
    BB5["Block 5\n0x3c6894\n0x3c68bc"]
    BB6["Block 6\n0x3c68c0\n0x3c68e8"]
    BB7["Block 7\n0x3c6950\n0x3c6968"]
    BB8["Block 8\n0x3c68ec\n0x3c68f4"]
    BB9["Block 9\n0x3c6950\n0x3c6968"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6714 | 0x3c6758 | 0 | 2 |
| 1 | 0x3c68f8 | 0x3c6918 | 1 | 1 |
| 2 | 0x3c675c | 0x3c6794 | 1 | 2 |
| 3 | 0x3c691c | 0x3c6948 | 1 | 1 |
| 4 | 0x3c6798 | 0x3c6890 | 1 | 2 |
| 5 | 0x3c6894 | 0x3c68bc | 1 | 1 |
| 6 | 0x3c68c0 | 0x3c68e8 | 2 | 2 |
| 7 | 0x3c6950 | 0x3c6968 | 1 | 0 |
| 8 | 0x3c68ec | 0x3c68f4 | 1 | 1 |
| 9 | 0x3c6950 | 0x3c6968 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6714\n0x3c675b"]
    BB1["Block 1\n0x3c675c\n0x3c6797"]
    BB2["Block 2\n0x3c6798\n0x3c6893"]
    BB3["Block 3\n0x3c6894\n0x3c68bf"]
    BB4["Block 4\n0x3c68c0\n0x3c68eb"]
    BB5["Block 5\n0x3c68ec\n0x3c68f7"]
    BB6["Block 6\n0x3c68f8\n0x3c691b"]
    BB7["Block 7\n0x3c691c\n0x3c694b"]
    BB8["Block 8\n0x3c694c\n0x3c694f"]
    BB9["Block 9\n0x3c6950\n0x3c696b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6714 | 0x3c675b | 18 |
| 1 | 0x3c675c | 0x3c6797 | 15 |
| 2 | 0x3c6798 | 0x3c6893 | 63 |
| 3 | 0x3c6894 | 0x3c68bf | 11 |
| 4 | 0x3c68c0 | 0x3c68eb | 11 |
| 5 | 0x3c68ec | 0x3c68f7 | 3 |
| 6 | 0x3c68f8 | 0x3c691b | 9 |
| 7 | 0x3c691c | 0x3c694b | 12 |
| 8 | 0x3c694c | 0x3c694f | 1 |
| 9 | 0x3c6950 | 0x3c696b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boundingBox | RwBBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000467, 8) |
| global_write | addr: (unique, 0x10000477, 8) |
| global_write | addr: (unique, 0x10000487, 8) |
| global_write | addr: (unique, 0x10000497, 8) |
| call_arg | callee: (ram, 0x31cec0, 8) |
| global_write | addr: (unique, 0x1000049f, 8) |
| global_write | addr: (unique, 0x100004a7, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100005c7, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0x100005df, 8) |
| global_write | addr: (unique, 0x100005e7, 8) |
| global_write | addr: (unique, 0x100005ef, 8) |
| global_write | addr: (unique, 0x100005f7, 8) |
| global_write | addr: (unique, 0x100005ff, 8) |
| global_write | addr: (unique, 0x10000607, 8) |
| global_write | addr: (unique, 0x1000060f, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x10000623, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x10000637, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x1000064b, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0x1000065f, 8) |
| global_write | addr: (unique, 0x10000667, 8) |

## Call Graph

```mermaid
flowchart LR
    RpWorldCreate["RpWorldCreate"]
    RpWorldCreate_caller["RpWorldCreate"]
    RpWorldCreate_caller --> RpWorldCreate
    None_callee[""]
    RpWorldCreate --->|"indirect"| None_callee
    _rpMaterialListInitialize_callee["_rpMaterialListInitialize"]
    RpWorldCreate -->|"call"| _rpMaterialListInitialize_callee
    None_callee[""]
    RpWorldCreate --->|"indirect"| None_callee
    memset_callee["memset"]
    RpWorldCreate -->|"call"| memset_callee
    None_callee[""]
    RpWorldCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpWorldCreate -->|"call"| _rwPluginRegistryInitObject_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpWorldCreate -->|"call"| _rwPluginRegistryInitObject_callee
    RpWorldUnlock_callee["RpWorldUnlock"]
    RpWorldCreate -->|"call"| RpWorldUnlock_callee
    RpWorldDestroy_callee["RpWorldDestroy"]
    RpWorldCreate -->|"call"| RpWorldDestroy_callee
    _rwerror_callee["_rwerror"]
    RpWorldCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpWorldCreate -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RpWorldCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpWorldCreate -->|"call"| RwErrorSet_callee
    None_callee[""]
    RpWorldCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldCreate` | `—` | `0x331290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3c6750` | Yes | No |  |
| `_rpMaterialListInitialize` | `—` | `0x31cec0` | `0x3c676c` | No | Yes | _rpMaterialListInitialize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c678c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3c67d0` | No | Yes | memset |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c688c` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3c68cc` | No | Yes | _rwPluginRegistryInitObject |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3c68dc` | No | Yes | _rwPluginRegistryInitObject |
| `RpWorldUnlock` | `—` | `0x3c5ebc` | `0x3c68e4` | No | No |  |
| `RpWorldDestroy` | `—` | `0x3c6288` | `0x3c68f0` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3c6908` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c6914` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x3c692c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c6938` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c6948` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499f8` | — | — | DATA | No | Yes |
| `0x33129c` | RpWorldCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86b398` | — | — | INDIRECTION | No | Yes |
| `0x8998d8` | — | — | DATA | No | Yes |

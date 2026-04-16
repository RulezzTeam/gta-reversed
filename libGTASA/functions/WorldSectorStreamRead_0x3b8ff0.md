# Function: `WorldSectorStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b8ff0` |
| **Signature** | `RpWorldSector * WorldSectorStreamRead(RwStream * stream, RwUInt8 * * binaryWorldMallocAddr, RpWorld * world, RwUInt32 flags)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 299 |
| **Body Range** | `0x3b8ff0` .. `0x3b949b` |

## Function Metadata

**Comment:**

babinwor.cpp:638
DWARF DIE: 1a6fbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b8ff0
 * Signature: RpWorldSector * WorldSectorStreamRead(RwStream * stream, RwUInt8 * * binaryWorldMallocAddr, RpWorld * world, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RwMemNative16 @ 0x31af30 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: _rwPluginRegistryInvokeRights @ 0x326960 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RpPolygon * | RpPolygon
 * TYPE: RwStream * | RwStream
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RpVertexNormal * | RpVertexNormal
 * TYPE: long | long
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: ulong | ulong
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: RwUInt8 * * | RwUInt8
 * TYPE: RpWorld * | RpWorld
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
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* babinwor.cpp:638
   DWARF DIE: 1a6fbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector *
WorldSectorStreamRead
          (RwStream *stream,RwUInt8 **binaryWorldMallocAddr,RpWorld *world,RwUInt32 flags)

{
  RpPolygon **__s;
  uint uVar1;
  ushort uVar2;
  uint size;
  RwUInt16 *pRVar3;
  RwUInt16 RVar4;
  RwUInt16 RVar5;
  RwUInt16 RVar6;
  RwUInt16 RVar7;
  RwUInt16 RVar8;
  RwUInt16 RVar9;
  RwUInt16 RVar10;
  RwUInt16 RVar11;
  RwUInt16 RVar12;
  RwUInt16 RVar13;
  RwUInt16 RVar14;
  RwUInt16 RVar15;
  RwUInt16 RVar16;
  RwUInt16 RVar17;
  RwUInt16 RVar18;
  RwBool RVar19;
  RwUInt32 RVar20;
  RwUInt32 RVar21;
  RwError *code;
  RwStream *pRVar22;
  RpPolygon *__dest;
  RwPluginRegistry *pRVar23;
  RwV3d *reals;
  RpVertexNormal *buffer;
  RwRGBA *buffer_00;
  RwTexCoords *reals_00;
  RpPolygon *pRVar24;
  RpPolygon *pRVar25;
  RwUInt16 *pRVar26;
  long lVar27;
  RpPolygon *pRVar28;
  RpWorldSector *object;
  size_t __n;
  ulong uVar29;
  long lVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  RwError local_90;
  uint local_84;
  RwError local_80;
  int local_78;
  ulonglong local_74;
  RwReal local_6c;
  ulonglong local_68;
  RwReal local_60;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpWorldSector * worldSector@[???]
                       Unresolved local var: _rpWorldSector as@[???] */
  code = &local_90;
  RVar19 = RwStreamFindChunk(stream,1,(RwUInt32 *)0x0,&local_84);
  if (RVar19 == 0) {
    return (RpWorldSector *)0x0;
  }
  if (local_84 - 0x34000 >> 2 < 0x801) {
    RVar20 = RwStreamRead(stream,&local_80,0x2c);
    if (RVar20 != 0x2c) {
      return (RpWorldSector *)0x0;
    }
    RwMemNative32(&local_80,0x2c);
    RwMemFloat32ToReal(&local_74,0xc);
    RwMemFloat32ToReal(&local_68,0xc);
                    /* Begin: inline void * BinaryWorldMalloc(RwUInt8 * * binaryWorldMallocAddr,
                       RwInt32 size)
                       Unresolved local var: void * pMemory@[???] */
    object = (RpWorldSector *)*binaryWorldMallocAddr;
    *binaryWorldMallocAddr =
         (RwUInt8 *)((long)object->texCoords + (long)sectorTKList.sizeOfStruct + -0x20);
    if (object == (RpWorldSector *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_90.pluginID = 0;
      local_90.errorCode = _rwerror(-0x7fffffed,(ulong)(uint)sectorTKList.sizeOfStruct);
      RwErrorSet(&local_90);
      return (RpWorldSector *)0x0;
    }
    object->type = -1;
    (object->tightBoundingBox).inf.z = local_6c;
    __s = &object->polygons;
    (object->tightBoundingBox).inf.x = (RwReal)(undefined4)local_74;
    (object->tightBoundingBox).inf.y = (RwReal)local_74._4_4_;
    (object->tightBoundingBox).sup.z = local_60;
    (object->tightBoundingBox).sup.x = (RwReal)(undefined4)local_68;
    (object->tightBoundingBox).sup.y = (RwReal)local_68._4_4_;
    object->matListWindowBase = (RwUInt16)local_80.pluginID;
    object->numPolygons = (RwUInt16)local_80.errorCode;
    object->numVertices = (RwUInt16)local_78;
    memset(__s,0,0x68);
    object->mesh = (RpMeshHeader *)0x0;
    object->pipeline = (RxPipeline *)0x0;
    (object->collAtomicsInWorldSector).link.next = &(object->collAtomicsInWorldSector).link;
    (object->collAtomicsInWorldSector).link.prev = &(object->collAtomicsInWorldSector).link;
    (object->noCollAtomicsInWorldSector).link.next = &(object->noCollAtomicsInWorldSector).link;
    (object->noCollAtomicsInWorldSector).link.prev = &(object->noCollAtomicsInWorldSector).link;
    (object->lightsInWorldSector).link.next = &(object->lightsInWorldSector).link;
    (object->lightsInWorldSector).link.prev = &(object->lightsInWorldSector).link;
    if ((world->flags & 0x1000000) == 0) {
      if (local_78 != 0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwInt32 vertexSize@[???]
                       Begin: inline void * BinaryWorldMalloc(RwUInt8 * * binaryWorldMallocAddr,
                       RwInt32 size)
                       Unresolved local var: void * pMemory@[???] */
        reals = (RwV3d *)*binaryWorldMallocAddr;
        RVar20 = local_78 * 0xc;
        *binaryWorldMallocAddr = (RwUInt8 *)((long)&reals->x + (long)(int)RVar20);
        object->vertices = reals;
        if (reals == (RwV3d *)0x0) {
LAB_003b931c:
          uVar29 = (ulong)RVar20;
        }
        else {
          pRVar22 = RwStreamReadReal(stream,(RwReal *)reals,RVar20);
          if (pRVar22 == (RwStream *)0x0) {
            return (RpWorldSector *)0x0;
          }
          if ((flags >> 4 & 1) == 0) {
LAB_003b91a8:
            if ((flags >> 3 & 1) != 0) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: RwInt32 preLitLumSize@[???] */
                    /* Begin: inline void * BinaryWorldMalloc(RwUInt8 * * binaryWorldMallocAddr,
                       RwInt32 size)
                       Unresolved local var: void * pMemory@[???] */
              buffer_00 = (RwRGBA *)*binaryWorldMallocAddr;
              RVar20 = local_78 << 2;
              *binaryWorldMallocAddr = (buffer_00->super_RwRGBA_Base).field_0.col + (int)RVar20;
              object->preLitLum = buffer_00;
              if (buffer_00 == (RwRGBA *)0x0) goto LAB_003b931c;
              RVar20 = RwStreamRead(stream,buffer_00,RVar20);
              if (RVar20 == 0) {
                return (RpWorldSector *)0x0;
              }
            }
            if (0 < world->numTexCoordSets) {
                    /* Begin: lexical_block_2_3 - Disjoint
                       Unresolved local var: RwInt32 texCoordSize@[???] */
              uVar2 = object->numVertices;
              lVar30 = 0;
              uVar29 = (ulong)uVar2 * 8;
              do {
                    /* Begin: inline void * BinaryWorldMalloc(RwUInt8 * * binaryWorldMallocAddr,
                       RwInt32 size)
                       Unresolved local var: void * pMemory@[???] */
                reals_00 = (RwTexCoords *)*binaryWorldMallocAddr;
                *binaryWorldMallocAddr = (RwUInt8 *)(reals_00 + uVar2);
                object->texCoords[lVar30] = reals_00;
                if (reals_00 == (RwTexCoords *)0x0) goto LAB_003b9378;
                pRVar22 = RwStreamReadReal(stream,(RwReal *)reals_00,(RwUInt32)uVar29);
                if (pRVar22 == (RwStream *)0x0) {
                  return (RpWorldSector *)0x0;
                }
                lVar30 = lVar30 + 1;
              } while (lVar30 < world->numTexCoordSets);
            }
            goto LAB_003b9224;
          }
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: RwInt32 normalSize@[???] */
                    /* Begin: inline void * BinaryWorldMalloc(RwUInt8 * * binaryWorldMallocAddr,
                       RwInt32 size)
                       Unresolved local var: void * pMemory@[???] */
          buffer = (RpVertexNormal *)*binaryWorldMallocAddr;
          RVar20 = local_78 * 4;
          *binaryWorldMallocAddr = (RwUInt8 *)(&buffer->x + (int)RVar20);
          object->normals = buffer;
          if (buffer != (RpVertexNormal *)0x0) {
            RVar21 = RwStreamRead(stream,buffer,RVar20);
            if (RVar21 != RVar20) {
              return (RpWorldSector *)0x0;
            }
            goto LAB_003b91a8;
          }
                    /* Begin: lexical_block_2_1_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
          uVar29 = (ulong)RVar20;
        }
LAB_003b9378:
        local_90.pluginID = 0;
        local_90.errorCode = _rwerror(-0x7fffffed,uVar29);
        goto LAB_003b9060;
      }
LAB_003b9224:
      if (local_80.errorCode != 0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwInt32 polygonSize@[???]
                       Unresolved local var: RwInt32 sizeToRead@[???]
                       Begin: inline void * BinaryWorldMalloc(RwUInt8 * * binaryWorldMallocAddr,
                       RwInt32 size)
                       Unresolved local var: void * pMemory@[???] */
        pRVar24 = (RpPolygon *)*binaryWorldMallocAddr;
        size = local_80.errorCode * 8;
        *binaryWorldMallocAddr = (RwUInt8 *)((long)pRVar24->vertIndex + (long)(int)size + -2);
        *__s = pRVar24;
        if (pRVar24 == (RpPolygon *)0x0) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
          uVar29 = (ulong)size;
          goto LAB_003b9378;
        }
        uVar1 = size;
        if ((int)size < 0) {
          uVar1 = size + 1;
        }
        RVar20 = (int)uVar1 >> 1;
        if (0xc0 < local_84 >> 10) {
          RVar20 = size;
        }
        RVar21 = RwStreamRead(stream,pRVar24,RVar20);
        if (RVar21 != RVar20) {
          return (RpWorldSector *)0x0;
        }
        pRVar24 = *__s;
        if (local_84 < 0x30400) {
                    /* Begin: inline void Polygon4byteTo8ByteConvert(RpPolygon * polygons, RwInt32
                       numPolygons)
                       Unresolved local var: RwUInt8 * indices@[???]
                       Unresolved local var: RwUInt8 * tempInds@[???]
                       Unresolved local var: RwInt32 i@[???] */
          uVar2 = object->numPolygons;
          uVar29 = (ulong)uVar2;
          __n = uVar29 * 4;
          __dest = (RpPolygon *)(**(code **)((long)RwEngineInstance + 0x248))(__n);
          memcpy(__dest,pRVar24,__n);
          if (uVar29 != 0) {
            pRVar25 = __dest;
            if (uVar2 < 8) {
LAB_003b92ec:
              lVar30 = 0;
            }
            else {
              lVar30 = uVar29 - (uVar29 & 7);
              if (lVar30 != 0) {
                if ((pRVar24 < (RpPolygon *)(__dest->vertIndex + uVar29 * 2 + -1)) &&
                   (__dest < pRVar24 + uVar29)) goto LAB_003b92ec;
                lVar27 = lVar30;
                pRVar28 = pRVar24;
                do {
                  pRVar26 = &pRVar25->matIndex;
                  bVar31 = *(byte *)((long)&pRVar25->matIndex + 1);
                  RVar4 = pRVar25->vertIndex[0];
                  bVar39 = *(byte *)((long)pRVar25->vertIndex + 1);
                  RVar5 = pRVar25->vertIndex[1];
                  bVar32 = *(byte *)((long)pRVar25->vertIndex + 3);
                  RVar6 = pRVar25->vertIndex[2];
                  bVar40 = *(byte *)((long)pRVar25->vertIndex + 5);
                  RVar7 = pRVar25[1].matIndex;
                  bVar33 = *(byte *)((long)&pRVar25[1].matIndex + 1);
                  RVar8 = pRVar25[1].vertIndex[0];
                  bVar41 = *(byte *)((long)pRVar25[1].vertIndex + 1);
                  RVar9 = pRVar25[1].vertIndex[1];
                  bVar34 = *(byte *)((long)pRVar25[1].vertIndex + 3);
                  RVar10 = pRVar25[1].vertIndex[2];
                  bVar42 = *(byte *)((long)pRVar25[1].vertIndex + 5);
                  RVar11 = pRVar25[2].matIndex;
                  bVar35 = *(byte *)((long)&pRVar25[2].matIndex + 1);
                  RVar12 = pRVar25[2].vertIndex[0];
                  bVar43 = *(byte *)((long)pRVar25[2].vertIndex + 1);
                  RVar13 = pRVar25[2].vertIndex[1];
                  bVar36 = *(byte *)((long)pRVar25[2].vertIndex + 3);
                  RVar14 = pRVar25[2].vertIndex[2];
                  bVar44 = *(byte *)((long)pRVar25[2].vertIndex + 5);
                  RVar15 = pRVar25[3].matIndex;
                  bVar37 = *(byte *)((long)&pRVar25[3].matIndex + 1);
                  RVar16 = pRVar25[3].vertIndex[0];
                  bVar45 = *(byte *)((long)pRVar25[3].vertIndex + 1);
                  RVar17 = pRVar25[3].vertIndex[1];
                  bVar38 = *(byte *)((long)pRVar25[3].vertIndex + 3);
                  RVar18 = pRVar25[3].vertIndex[2];
                  bVar46 = *(byte *)((long)pRVar25[3].vertIndex + 5);
                  pRVar25 = pRVar25 + 4;
                  lVar27 = lVar27 + -8;
                  pRVar28->matIndex = (ushort)(byte)*pRVar26;
                  pRVar28->vertIndex[0] = (ushort)bVar31;
                  pRVar28->vertIndex[1] = (ushort)(byte)RVar4;
                  pRVar28->vertIndex[2] = (ushort)bVar39;
                  pRVar28[1].matIndex = (ushort)(byte)RVar5;
                  pRVar28[1].vertIndex[0] = (ushort)bVar32;
                  pRVar28[1].vertIndex[1] = (ushort)(byte)RVar6;
                  pRVar28[1].vertIndex[2] = (ushort)bVar40;
                  pRVar28[2].matIndex = (ushort)(byte)RVar7;
                  pRVar28[2].vertIndex[0] = (ushort)bVar33;
                  pRVar28[2].vertIndex[1] = (ushort)(byte)RVar8;
                  pRVar28[2].vertIndex[2] = (ushort)bVar41;
                  pRVar28[3].matIndex = (ushort)(byte)RVar9;
                  pRVar28[3].vertIndex[0] = (ushort)bVar34;
                  pRVar28[3].vertIndex[1] = (ushort)(byte)RVar10;
                  pRVar28[3].vertIndex[2] = (ushort)bVar42;
                  pRVar28[4].matIndex = (ushort)(byte)RVar11;
                  pRVar28[4].vertIndex[0] = (ushort)bVar35;
                  pRVar28[4].vertIndex[1] = (ushort)(byte)RVar12;
                  pRVar28[4].vertIndex[2] = (ushort)bVar43;
                  pRVar28[5].matIndex = (ushort)(byte)RVar13;
                  pRVar28[5].vertIndex[0] = (ushort)bVar36;
                  pRVar28[5].vertIndex[1] = (ushort)(byte)RVar14;
                  pRVar28[5].vertIndex[2] = (ushort)bVar44;
                  pRVar28[6].matIndex = (ushort)(byte)RVar15;
                  pRVar28[6].vertIndex[0] = (ushort)bVar37;
                  pRVar28[6].vertIndex[1] = (ushort)(byte)RVar16;
                  pRVar28[6].vertIndex[2] = (ushort)bVar45;
                  pRVar28[7].matIndex = (ushort)(byte)RVar17;
                  pRVar28[7].vertIndex[0] = (ushort)bVar38;
                  pRVar28[7].vertIndex[1] = (ushort)(byte)RVar18;
                  pRVar28[7].vertIndex[2] = (ushort)bVar46;
                  pRVar28 = pRVar28 + 8;
                } while (lVar27 != 0);
                pRVar25 = (RpPolygon *)((long)__dest + (__n - ((uVar2 & 7) << 2)));
                if ((uVar2 & 7) == 0) goto LAB_003b9410;
              }
            }
            lVar27 = uVar29 - lVar30;
            pRVar26 = pRVar24[lVar30].vertIndex + 1;
            do {
              lVar27 = lVar27 + -1;
              ((RpPolygon *)(pRVar26 + -2))->matIndex = (ushort)(byte)pRVar25->matIndex;
              pRVar26[-1] = (ushort)*(byte *)((long)&pRVar25->matIndex + 1);
              *pRVar26 = (ushort)(byte)pRVar25->vertIndex[0];
              pRVar3 = pRVar25->vertIndex;
              pRVar25 = (RpPolygon *)(pRVar25->vertIndex + 1);
              pRVar26[1] = (ushort)*(byte *)((long)pRVar3 + 1);
              pRVar26 = pRVar26 + 4;
            } while (lVar27 != 0);
          }
LAB_003b9410:
          (**(code **)((long)RwEngineInstance + 0x250))(__dest);
        }
        else {
          RwMemNative16(pRVar24,size);
        }
      }
    }
    _rwPluginRegistryInitObject(&sectorTKList,object);
    lastSeenSectRightsPluginId = 0;
    lastSeenSectExtraData = 0;
    pRVar23 = _rwPluginRegistryReadDataChunks(&sectorTKList,stream,object);
    if (pRVar23 != (RwPluginRegistry *)0x0) {
      if (lastSeenSectRightsPluginId != 0) {
        _rwPluginRegistryInvokeRights
                  (&sectorTKList,lastSeenSectRightsPluginId,object,lastSeenSectExtraData);
        return object;
      }
      return object;
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_80.pluginID = 0;
    local_80.errorCode = _rwerror(-0x7ffffffc);
    code = &local_80;
LAB_003b9060:
    RwErrorSet(code);
  }
  return (RpWorldSector *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b8ff0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b8ff0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b901c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b9028` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 4 | `0x3b9028` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3b9028` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3b9028` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3b9028` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3b9028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3b902c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x3b902c` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3b9034` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x34000, 4)` | Integer subtraction |
| 21 | `0x3b9038` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x3b903c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 23 | `0x3b9048` | **CBRANCH** | `` | `(ram, 0x3b9068, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3b9050` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3b9054` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 26 | `0x3b9054` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3b9054` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3b9054` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3b9054` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3b9054` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3b9054` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3b9054` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3b905c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b9060` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x3b9060` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3b9060` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3b9060` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3b9060` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3b9060` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3b9060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3b9060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3b9060` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3b9060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3b9060` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3b9060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3b9060` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3b9060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3b9060` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3b9060` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3b9060` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3b9060` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3b9064` | **BRANCH** | `` | `(ram, 0x3b9478, 1)` | Unconditional jump to target address |
| 53 | `0x3b9068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b9078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 55 | `0x3b9078` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3b9078` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3b9078` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3b9078` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3b9078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3b907c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c, 4)` | Integer inequality comparison (!=) |
| 68 | `0x3b9080` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3b9084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b908c` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x2c, 4)` | Direct function call |
| 71 | `0x3b908c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3b908c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3b908c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3b908c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3b908c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3b9090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b909c` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 85 | `0x3b909c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3b909c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3b909c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3b909c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3b909c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3b90a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b90ac` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 99 | `0x3b90ac` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3b90ac` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3b90ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3b90ac` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3b90ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3b90b8` | **LOAD** | `(unique, 0x10000c24, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 112 | `0x3b90b8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000c24, 8)` | Type cast without changing bit representation |
| 113 | `0x3b90bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95bf70, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x3b90c0` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 115 | `0x3b90c0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b90c0` | **INT_ADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (unique, 0x1000023c, 8)` | Integer addition |
| 117 | `0x3b90c0` | **CAST** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 118 | `0x3b90c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c34, 8)` | Type cast without changing bit representation |
| 119 | `0x3b90c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 120 | `0x3b90c4` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3b90c4` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3b90c4` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3b90c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3b90c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x3b90c8` | **CBRANCH** | `` | `(ram, 0x3b92f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3b90d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 127 | `0x3b90d0` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3b90d0` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3b90d0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3b90d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3b90d0` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3b90e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 133 | `0x3b90e0` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3b90e0` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3b90e0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3b90e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3b90e0` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3b90e0` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x1000025c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3b90e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3b90e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3b90f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8), (unique, 0x10000c40, 4)` | Store value to memory address |
| 142 | `0x3b90f0` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3b90f0` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3b90f0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3b90f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3b90f0` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x3b90f0` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x3b90f0` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3b90f0` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000b58, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3b90f0` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3b90f0` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3b90f0` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000b70, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3b90f0` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000b78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3b90f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b80, 8), (unique, 0x10000c44, 4)` | Store value to memory address |
| 155 | `0x3b90f0` | **CAST** | `(unique, 0x10000c40, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 156 | `0x3b90f0` | **CAST** | `(unique, 0x10000c44, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 157 | `0x3b90f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 158 | `0x3b90f8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3b90f8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3b90f8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3b90f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3b90f8` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3b90f8` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3b90f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3b9100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3b9104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b98, 8), (unique, 0x10000c48, 4)` | Store value to memory address |
| 167 | `0x3b9104` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3b9104` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3b9104` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3b9104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3b9104` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x3b9104` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x3b9104` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b9104` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000b88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b9104` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000b90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3b9104` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3b9104` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3b9104` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000ba8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3b9104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb0, 8), (unique, 0x10000c4c, 4)` | Store value to memory address |
| 180 | `0x3b9104` | **CAST** | `(unique, 0x10000c48, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 181 | `0x3b9104` | **CAST** | `(unique, 0x10000c4c, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 182 | `0x3b910c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 183 | `0x3b910c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x3b910c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3b910c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3b910c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3b910c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3b910c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3b9114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 190 | `0x3b9114` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x3b9114` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3b9114` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3b9114` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3b9114` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3b9114` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b911c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 197 | `0x3b911c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x3b911c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3b911c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3b911c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3b911c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3b911c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3b9120` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 204 | `0x3b9120` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3b9120` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3b9120` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3b9120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3b9120` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3b9120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3b9120` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3b9120` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3b9124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3b9128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3b912c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 215 | `0x3b912c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 216 | `0x3b912c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3b912c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3b912c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3b912c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3b912c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3b912c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3b912c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3b912c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3b912c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3b912c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4098, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3b9130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c5, 8), (unique, 0x10000c50, 8)` | Store value to memory address |
| 227 | `0x3b9130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000c58, 8)` | Store value to memory address |
| 228 | `0x3b9130` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3b9130` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3b9130` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3b9130` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3b9130` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3b9130` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3b9130` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3b9130` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3b9130` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3b9130` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3b9130` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4098, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3b9130` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3b9130` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b9130` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100009cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3b9130` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x3b9130` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x3b9134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8), (unique, 0x10000c60, 8)` | Store value to memory address |
| 245 | `0x3b9134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000c68, 8)` | Store value to memory address |
| 246 | `0x3b9134` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3b9134` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3b9134` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3b9134` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3b9134` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3b9134` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3b9134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3b9134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3b9134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3b9134` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3b9134` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3b9134` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3b9134` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3b9134` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100009e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3b9134` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b9134` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x3b9138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f5, 8), (unique, 0x10000c70, 8)` | Store value to memory address |
| 263 | `0x3b9138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000c78, 8)` | Store value to memory address |
| 264 | `0x3b9138` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3b9138` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3b9138` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3b9138` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3b9138` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3b9138` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3b9138` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3b9138` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3b9138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3b9138` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3b9138` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4098, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3b9138` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3b9138` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3b9138` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100009fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b9138` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x3b9138` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x3b913c` | **LOAD** | `(unique, 0x10000bb8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 281 | `0x3b913c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3b9140` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bf, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 283 | `0x3b9140` | **CBRANCH** | `` | `(ram, 0x3b9420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3b9140` | **INT_AND** | `(unique, 0x100001bf, 1)` | `(unique, 0x10000bb8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 285 | `0x3b9148` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x3b9148` | **CBRANCH** | `` | `(ram, 0x3b9224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x3b914c` | **LOAD** | `(unique, 0x10000c80, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 288 | `0x3b914c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000c80, 8)` | Type cast without changing bit representation |
| 289 | `0x3b9154` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc, 4)` | Integer multiplication |
| 290 | `0x3b9158` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000c88, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x3b9158` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3b9158` | **INT_ADD** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c8c, 8), (unique, 0xb700, 8)` | Integer addition |
| 293 | `0x3b9158` | **CAST** | `(unique, 0x10000c88, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 294 | `0x3b9158` | **CAST** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 295 | `0x3b9158` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000c94, 8)` | Type cast without changing bit representation |
| 296 | `0x3b915c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 297 | `0x3b915c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3b915c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3b915c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3b915c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3b9160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 302 | `0x3b9160` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3b9160` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3b9160` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3b9160` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3b9160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3b9164` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 308 | `0x3b9164` | **CBRANCH** | `` | `(ram, 0x3b931c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x3b916c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000c9c, 8), (...` | Direct function call |
| 310 | `0x3b916c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3b916c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3b916c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3b916c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3b916c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3b916c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3b916c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3b916c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3b916c` | **CAST** | `(unique, 0x10000c9c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 319 | `0x3b9170` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 320 | `0x3b9170` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3b9174` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x3b9174` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 323 | `0x3b9174` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x3b9174` | **CBRANCH** | `` | `(ram, 0x3b91a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x3b917c` | **LOAD** | `(unique, 0x10000ca4, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 326 | `0x3b917c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000ca4, 8)` | Type cast without changing bit representation |
| 327 | `0x3b9180` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4, 4)` | Integer multiplication |
| 328 | `0x3b9184` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000cac, 4)` | Sign-extend integer to a larger bit-width |
| 329 | `0x3b9184` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3b9184` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000036c, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3b9184` | **CAST** | `(unique, 0x10000cac, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 332 | `0x3b9188` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000cb0, 8)` | Store value to memory address |
| 333 | `0x3b9188` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3b9188` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3b9188` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3b9188` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3b9188` | **CAST** | `(unique, 0x10000cb0, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 338 | `0x3b918c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 339 | `0x3b918c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3b918c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3b918c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3b918c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3b918c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3b9190` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x3b9190` | **CBRANCH** | `` | `(ram, 0x3b9344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 346 | `0x3b919c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 347 | `0x3b919c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3b919c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3b919c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3b919c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3b919c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3b919c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3b919c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3b919c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3b91a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x4fd00, 4)` | Integer inequality comparison (!=) |
| 356 | `0x3b91a4` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x3b91a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x3b91a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 359 | `0x3b91a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 360 | `0x3b91a8` | **CBRANCH** | `` | `(ram, 0x3b91d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 361 | `0x3b91a8` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3b91a8` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3b91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3b91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3b91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3b91a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3b91a8` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3b91a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3b91b0` | **LOAD** | `(unique, 0x10000cb8, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 370 | `0x3b91b0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000cb8, 8)` | Type cast without changing bit representation |
| 371 | `0x3b91b4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2, 4)` | Left bit shift |
| 372 | `0x3b91b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000cc0, 4)` | Sign-extend integer to a larger bit-width |
| 373 | `0x3b91b8` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3b91b8` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3b91b8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000cc4, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3b91b8` | **CAST** | `(unique, 0x10000cc0, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 377 | `0x3b91b8` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x3b91bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 379 | `0x3b91bc` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3b91bc` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3b91bc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3b91bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3b91c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 384 | `0x3b91c0` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3b91c0` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3b91c0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3b91c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3b91c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3b91c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 390 | `0x3b91c4` | **CBRANCH** | `` | `(ram, 0x3b931c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 391 | `0x3b91cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 392 | `0x3b91cc` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3b91cc` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3b91cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3b91cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3b91cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3b91cc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3b91cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3b91d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x3b91d0` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3b91d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x3b91d4` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3b91d4` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3b91d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3b91d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3b91d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3b91d4` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3b91d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3b91d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3b91dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 411 | `0x3b91dc` | **CBRANCH** | `` | `(ram, 0x3b9224, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 412 | `0x3b91e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 413 | `0x3b91e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 414 | `0x3b91e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3b91e4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 416 | `0x3b91ec` | **INT_MULT** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 417 | `0x3b91f0` | **LOAD** | `(unique, 0x10000ccc, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 418 | `0x3b91f0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3b91f0` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x3b91f0` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3b91f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3b91f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3b91f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3b91f0` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3b91f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3b91f0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000ccc, 8)` | Type cast without changing bit representation |
| 427 | `0x3b91f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x3b91f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000cd4, 8)` | Store value to memory address |
| 429 | `0x3b91f8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3b91f8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3b91f8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3b91f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3b91f8` | **CAST** | `(unique, 0x10000cd4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 434 | `0x3b91fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 435 | `0x3b91fc` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3b91fc` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3b91fc` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3b91fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3b91fc` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3b91fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c4, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x3b9200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 442 | `0x3b9200` | **CBRANCH** | `` | `(ram, 0x3b9368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 443 | `0x3b920c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000cdc, 8), (...` | Direct function call |
| 444 | `0x3b920c` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x3b920c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3b920c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3b920c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3b920c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3b920c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3b920c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3b920c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3b920c` | **CAST** | `(unique, 0x10000cdc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 453 | `0x3b9210` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 454 | `0x3b9210` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3b9214` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 456 | `0x3b9214` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 457 | `0x3b9214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x3b9218` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 459 | `0x3b9220` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 460 | `0x3b9220` | **CBRANCH** | `` | `(ram, 0x3b91f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 461 | `0x3b9224` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3b9224` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3b9224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3b9224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3b9224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3b9224` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3b9224` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3b9228` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 469 | `0x3b9228` | **CBRANCH** | `` | `(ram, 0x3b9420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 470 | `0x3b922c` | **LOAD** | `(unique, 0x10000ce4, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 471 | `0x3b922c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000ce4, 8)` | Type cast without changing bit representation |
| 472 | `0x3b9230` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8, 4)` | Integer multiplication |
| 473 | `0x3b9234` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000cec, 4)` | Sign-extend integer to a larger bit-width |
| 474 | `0x3b9234` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 475 | `0x3b9234` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3b9234` | **INT_ADD** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000cf0, 8), (unique, 0x100003dc, 8)` | Integer addition |
| 477 | `0x3b9234` | **CAST** | `(unique, 0x10000cec, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 478 | `0x3b9234` | **CAST** | `(unique, 0x10000cf0, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 479 | `0x3b9234` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000cf8, 8)` | Type cast without changing bit representation |
| 480 | `0x3b9238` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 481 | `0x3b9238` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3b9238` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3b9238` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3b9238` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3b923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8)` | Store value to memory address |
| 486 | `0x3b923c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3b923c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3b923c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3b923c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3b9240` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 491 | `0x3b9240` | **CBRANCH** | `` | `(ram, 0x3b9330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 492 | `0x3b9248` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 493 | `0x3b9248` | **CAST** | `(unique, 0x10000d00, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 494 | `0x3b924c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 495 | `0x3b924c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Integer addition |
| 496 | `0x3b924c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000be0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3b924c` | **COPY** | `(unique, 0x10000be0, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 498 | `0x3b9250` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d04, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 499 | `0x3b9250` | **CAST** | `(unique, 0x10000d04, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 500 | `0x3b9254` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 501 | `0x3b9258` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xc0, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 502 | `0x3b925c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 503 | `0x3b925c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000be4, 4), (unique, 0x10000be8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3b925c` | **COPY** | `(unique, 0x10000be4, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 505 | `0x3b925c` | **COPY** | `(unique, 0x10000be8, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 506 | `0x3b9268` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 507 | `0x3b9268` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3b9268` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3b9268` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3b9268` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3b9268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3b926c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer inequality comparison (!=) |
| 513 | `0x3b9270` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 514 | `0x3b9278` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 515 | `0x3b9284` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30400, 4)` | Unsigned integer less-than (<) |
| 516 | `0x3b9288` | **CBRANCH** | `` | `(ram, 0x3b9358, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3b9294` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 518 | `0x3b9294` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 519 | `0x3b9294` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x3b929c` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer multiplication |
| 521 | `0x3b92a4` | **INT_ADD** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000d08, 8), (const, 0x248, 8)` | Integer addition |
| 522 | `0x3b92a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x3b92a4` | **CAST** | `(unique, 0x10000d08, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 524 | `0x3b92a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d10, 8)` | Type cast without changing bit representation |
| 525 | `0x3b92a8` | **CALLIND** | `(unique, 0x10000d18, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 526 | `0x3b92a8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3b92a8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3b92a8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3b92a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3b92a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d18, 8)` | Type cast without changing bit representation |
| 531 | `0x3b92b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 532 | `0x3b92b8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3b92b8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3b92b8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3b92b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3b92bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 537 | `0x3b92bc` | **CBRANCH** | `` | `(ram, 0x3b9410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 538 | `0x3b92c0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 539 | `0x3b92c0` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 540 | `0x3b92c4` | **CBRANCH** | `` | `(ram, 0x3b92ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 541 | `0x3b92c4` | **COPY** | `(unique, 0x10000c1c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 542 | `0x3b92c8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0x7, 8)` | Bitwise AND |
| 543 | `0x3b92cc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 544 | `0x3b92d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 545 | `0x3b92d0` | **CBRANCH** | `` | `(ram, 0x3b9388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x3b92d4` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x3b92d4` | **INT_MULT** | `(unique, 0x10000a35, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Integer multiplication |
| 548 | `0x3b92d4` | **INT_ADD** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000a35, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 549 | `0x3b92d4` | **PTRADD** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000404, 8), (unique, 0x10000a3d, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x3b92d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d20, 8)` | Type cast without changing bit representation |
| 551 | `0x3b92dc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 552 | `0x3b92dc` | **CBRANCH** | `` | `(ram, 0x3b9390, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 553 | `0x3b92e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3b92e4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 555 | `0x3b92e8` | **CBRANCH** | `` | `(ram, 0x3b9390, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 556 | `0x3b92ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 557 | `0x3b92f4` | **BRANCH** | `` | `(ram, 0x3b93d4, 1)` | Unconditional jump to target address |
| 558 | `0x3b92f8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000c3c, 4)` | Zero-extend integer to a larger bit-width |
| 559 | `0x3b92f8` | **CAST** | `(unique, 0x10000c3c, 4)` | `(ram, 0x95bf70, 4)` | Type cast without changing bit representation |
| 560 | `0x3b9304` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 561 | `0x3b9308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 562 | `0x3b9308` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3b9308` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3b9308` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3b9308` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3b9308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3b9314` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 568 | `0x3b9314` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3b9314` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3b9314` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3b9314` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x4000, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3b9314` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3b9314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3b931c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x3b931c` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x3b931c` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x3b931c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x3b931c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x3b931c` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x3b931c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3b9324` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 582 | `0x3b932c` | **BRANCH** | `` | `(ram, 0x3b9378, 1)` | Unconditional jump to target address |
| 583 | `0x3b933c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 584 | `0x3b9340` | **BRANCH** | `` | `(ram, 0x3b9378, 1)` | Unconditional jump to target address |
| 585 | `0x3b9350` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 586 | `0x3b9354` | **BRANCH** | `` | `(ram, 0x3b9378, 1)` | Unconditional jump to target address |
| 587 | `0x3b9360` | **CALL** | `` | `(ram, 0x31af30, 8), (register, 0x40b0, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 588 | `0x3b9360` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3b9360` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3b9360` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3b9360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3b9364` | **BRANCH** | `` | `(ram, 0x3b9420, 1)` | Unconditional jump to target address |
| 593 | `0x3b9378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 594 | `0x3b9378` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3b9378` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3b9378` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3b9378` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3b9378` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3b9378` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3b9378` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 601 | `0x3b9378` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3b9378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3b9378` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3b9378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3b9378` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3b9378` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3b9378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3b9378` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3b9384` | **BRANCH** | `` | `(ram, 0x3b9060, 1)` | Unconditional jump to target address |
| 610 | `0x3b9390` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0x7, 4)` | Bitwise AND |
| 611 | `0x3b9390` | **INT_AND** | `(unique, 0x100001c0, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Bitwise AND |
| 612 | `0x3b9394` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Left bit shift |
| 613 | `0x3b9394` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x3b939c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 615 | `0x3b93a0` | **INT_ADD** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000d28, 8), (register, 0x4040, 8)` | Integer addition |
| 616 | `0x3b93a0` | **CAST** | `(unique, 0x10000d28, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 617 | `0x3b93a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d30, 8)` | Type cast without changing bit representation |
| 618 | `0x3b93ac` | **COPY** | `(unique, 0x10000c04, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 619 | `0x3b93ac` | **COPY** | `(unique, 0x10000c0c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 620 | `0x3b93ac` | **COPY** | `(unique, 0x10000c14, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 621 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bbc, 2)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 622 | `0x3b93b0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 623 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bbe, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 624 | `0x3b93b0` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 625 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bc0, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 626 | `0x3b93b0` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 627 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bc2, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 628 | `0x3b93b0` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 629 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bc4, 2)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 630 | `0x3b93b0` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 631 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bc6, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 632 | `0x3b93b0` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 633 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bc8, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 634 | `0x3b93b0` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 635 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bca, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 636 | `0x3b93b0` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 637 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bcc, 2)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 638 | `0x3b93b0` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 639 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bce, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 640 | `0x3b93b0` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 641 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bd0, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 642 | `0x3b93b0` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 643 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bd2, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 644 | `0x3b93b0` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 645 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bd4, 2)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 646 | `0x3b93b0` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 647 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bd6, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 648 | `0x3b93b0` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 649 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bd8, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 650 | `0x3b93b0` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 651 | `0x3b93b0` | **LOAD** | `(unique, 0x10000bda, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 652 | `0x3b93b0` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 653 | `0x3b93b0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000c04, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3b93b0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000c0c, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3b93b0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000c14, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3b93b0` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3b93b0` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3b93b0` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3b93b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000d38, 8), (const, 0x1, 8)` | Integer addition |
| 663 | `0x3b93b0` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000d48, 8), (const, 0x1, 8)` | Integer addition |
| 666 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d58, 8), (const, 0x3, 8)` | Integer addition |
| 669 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0x5, 8)` | Integer addition |
| 672 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x3b93b0` | **PTRADD** | `(unique, 0x1000049c, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000d78, 8), (const, 0x1, 8)` | Integer addition |
| 677 | `0x3b93b0` | **PTRADD** | `(unique, 0x100004b4, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x3b93b0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100004b4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x3b93b0` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000d90, 8)` | `(unique, 0x10000d88, 8), (const, 0x1, 8)` | Integer addition |
| 682 | `0x3b93b0` | **PTRADD** | `(unique, 0x100004dc, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x3b93b0` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000da0, 8)` | `(unique, 0x10000d98, 8), (const, 0x3, 8)` | Integer addition |
| 687 | `0x3b93b0` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x3b93b0` | **PTRADD** | `(unique, 0x10000524, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000da8, 8), (const, 0x5, 8)` | Integer addition |
| 692 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x3b93b0` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000db8, 8), (const, 0x1, 8)` | Integer addition |
| 697 | `0x3b93b0` | **PTRADD** | `(unique, 0x10000564, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x3b93b0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000564, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x3b93b0` | **PTRADD** | `(unique, 0x10000574, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000dd0, 8)` | `(unique, 0x10000dc8, 8), (const, 0x1, 8)` | Integer addition |
| 702 | `0x3b93b0` | **PTRADD** | `(unique, 0x1000058c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x3b93b0` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000dd8, 8), (const, 0x3, 8)` | Integer addition |
| 707 | `0x3b93b0` | **PTRADD** | `(unique, 0x100005bc, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005bc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x3b93b0` | **PTRADD** | `(unique, 0x100005d4, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000de8, 8), (const, 0x5, 8)` | Integer addition |
| 712 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x3b93b0` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x3b93b0` | **PTRADD** | `(unique, 0x100005fc, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000df8, 8), (const, 0x1, 8)` | Integer addition |
| 717 | `0x3b93b0` | **PTRADD** | `(unique, 0x10000614, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3b93b0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000614, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x3b93b0` | **PTRADD** | `(unique, 0x10000624, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000e08, 8), (const, 0x1, 8)` | Integer addition |
| 722 | `0x3b93b0` | **PTRADD** | `(unique, 0x1000063c, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x3b93b0` | **PTRADD** | `(unique, 0x10000654, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000e20, 8)` | `(unique, 0x10000e18, 8), (const, 0x3, 8)` | Integer addition |
| 727 | `0x3b93b0` | **PTRADD** | `(unique, 0x1000066c, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x3b93b0` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x3b93b0` | **PTRADD** | `(unique, 0x10000684, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x3b93b0` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x3b93b0` | **INT_ADD** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x5, 8)` | Integer addition |
| 732 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000044c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000046c, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000514, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000594, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100005c4, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000644, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x3b93b0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000674, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10000bbc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x10000bbe, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10000bc0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000bc2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 745 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10000bc4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 746 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10000bc6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 747 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10000bc8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 748 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10000bca, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 749 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10000bcc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10000bce, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 751 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10000bd0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 752 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000bd2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 753 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10000bd4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 754 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000bd6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10000bd8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 756 | `0x3b93b0` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000bda, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x3b93b0` | **CAST** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 758 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d40, 8)` | Type cast without changing bit representation |
| 759 | `0x3b93b0` | **CAST** | `(unique, 0x10000d48, 8)` | `(unique, 0x1000043c, 8)` | Type cast without changing bit representation |
| 760 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d50, 8)` | Type cast without changing bit representation |
| 761 | `0x3b93b0` | **CAST** | `(unique, 0x10000d58, 8)` | `(unique, 0x1000045c, 8)` | Type cast without changing bit representation |
| 762 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d60, 8)` | Type cast without changing bit representation |
| 763 | `0x3b93b0` | **CAST** | `(unique, 0x10000d68, 8)` | `(unique, 0x1000047c, 8)` | Type cast without changing bit representation |
| 764 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d70, 8)` | Type cast without changing bit representation |
| 765 | `0x3b93b0` | **CAST** | `(unique, 0x10000d78, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 766 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d80, 8)` | Type cast without changing bit representation |
| 767 | `0x3b93b0` | **CAST** | `(unique, 0x10000d88, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 768 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d90, 8)` | Type cast without changing bit representation |
| 769 | `0x3b93b0` | **CAST** | `(unique, 0x10000d98, 8)` | `(unique, 0x100004fc, 8)` | Type cast without changing bit representation |
| 770 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000da0, 8)` | Type cast without changing bit representation |
| 771 | `0x3b93b0` | **CAST** | `(unique, 0x10000da8, 8)` | `(unique, 0x1000052c, 8)` | Type cast without changing bit representation |
| 772 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000db0, 8)` | Type cast without changing bit representation |
| 773 | `0x3b93b0` | **CAST** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000554, 8)` | Type cast without changing bit representation |
| 774 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000dc0, 8)` | Type cast without changing bit representation |
| 775 | `0x3b93b0` | **CAST** | `(unique, 0x10000dc8, 8)` | `(unique, 0x1000057c, 8)` | Type cast without changing bit representation |
| 776 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000dd0, 8)` | Type cast without changing bit representation |
| 777 | `0x3b93b0` | **CAST** | `(unique, 0x10000dd8, 8)` | `(unique, 0x100005ac, 8)` | Type cast without changing bit representation |
| 778 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000de0, 8)` | Type cast without changing bit representation |
| 779 | `0x3b93b0` | **CAST** | `(unique, 0x10000de8, 8)` | `(unique, 0x100005dc, 8)` | Type cast without changing bit representation |
| 780 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000df0, 8)` | Type cast without changing bit representation |
| 781 | `0x3b93b0` | **CAST** | `(unique, 0x10000df8, 8)` | `(unique, 0x10000604, 8)` | Type cast without changing bit representation |
| 782 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e00, 8)` | Type cast without changing bit representation |
| 783 | `0x3b93b0` | **CAST** | `(unique, 0x10000e08, 8)` | `(unique, 0x1000062c, 8)` | Type cast without changing bit representation |
| 784 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e10, 8)` | Type cast without changing bit representation |
| 785 | `0x3b93b0` | **CAST** | `(unique, 0x10000e18, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 786 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e20, 8)` | Type cast without changing bit representation |
| 787 | `0x3b93b0` | **CAST** | `(unique, 0x10000e28, 8)` | `(unique, 0x1000068c, 8)` | Type cast without changing bit representation |
| 788 | `0x3b93b0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e30, 8)` | Type cast without changing bit representation |
| 789 | `0x3b93b4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 790 | `0x3b93b8` | **INT_ZEXT** | `(register, 0x5084, 2)` | `(register, 0x5002, 1)` | Zero-extend integer to a larger bit-width |
| 791 | `0x3b93b8` | **INT_ZEXT** | `(register, 0x5086, 2)` | `(register, 0x5003, 1)` | Zero-extend integer to a larger bit-width |
| 792 | `0x3b93b8` | **INT_ZEXT** | `(register, 0x5088, 2)` | `(register, 0x5004, 1)` | Zero-extend integer to a larger bit-width |
| 793 | `0x3b93b8` | **INT_ZEXT** | `(register, 0x508a, 2)` | `(register, 0x5005, 1)` | Zero-extend integer to a larger bit-width |
| 794 | `0x3b93b8` | **INT_ZEXT** | `(register, 0x508c, 2)` | `(register, 0x5006, 1)` | Zero-extend integer to a larger bit-width |
| 795 | `0x3b93b8` | **INT_ZEXT** | `(register, 0x508e, 2)` | `(register, 0x5007, 1)` | Zero-extend integer to a larger bit-width |
| 796 | `0x3b93b8` | **INT_ZEXT** | `(unique, 0x100001c8, 2)` | `(register, 0x5001, 1)` | Zero-extend integer to a larger bit-width |
| 797 | `0x3b93b8` | **INT_ZEXT** | `(unique, 0x100001c6, 2)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 798 | `0x3b93bc` | **INT_ZEXT** | `(register, 0x50a4, 2)` | `(register, 0x5022, 1)` | Zero-extend integer to a larger bit-width |
| 799 | `0x3b93bc` | **INT_ZEXT** | `(register, 0x50a6, 2)` | `(register, 0x5023, 1)` | Zero-extend integer to a larger bit-width |
| 800 | `0x3b93bc` | **INT_ZEXT** | `(register, 0x50a8, 2)` | `(register, 0x5024, 1)` | Zero-extend integer to a larger bit-width |
| 801 | `0x3b93bc` | **INT_ZEXT** | `(register, 0x50aa, 2)` | `(register, 0x5025, 1)` | Zero-extend integer to a larger bit-width |
| 802 | `0x3b93bc` | **INT_ZEXT** | `(register, 0x50ac, 2)` | `(register, 0x5026, 1)` | Zero-extend integer to a larger bit-width |
| 803 | `0x3b93bc` | **INT_ZEXT** | `(register, 0x50ae, 2)` | `(register, 0x5027, 1)` | Zero-extend integer to a larger bit-width |
| 804 | `0x3b93bc` | **INT_ZEXT** | `(unique, 0x100001cc, 2)` | `(register, 0x5021, 1)` | Zero-extend integer to a larger bit-width |
| 805 | `0x3b93bc` | **INT_ZEXT** | `(unique, 0x100001ca, 2)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 806 | `0x3b93c0` | **INT_ZEXT** | `(register, 0x50c4, 2)` | `(register, 0x5042, 1)` | Zero-extend integer to a larger bit-width |
| 807 | `0x3b93c0` | **INT_ZEXT** | `(register, 0x50c6, 2)` | `(register, 0x5043, 1)` | Zero-extend integer to a larger bit-width |
| 808 | `0x3b93c0` | **INT_ZEXT** | `(register, 0x50c8, 2)` | `(register, 0x5044, 1)` | Zero-extend integer to a larger bit-width |
| 809 | `0x3b93c0` | **INT_ZEXT** | `(register, 0x50ca, 2)` | `(register, 0x5045, 1)` | Zero-extend integer to a larger bit-width |
| 810 | `0x3b93c0` | **INT_ZEXT** | `(register, 0x50cc, 2)` | `(register, 0x5046, 1)` | Zero-extend integer to a larger bit-width |
| 811 | `0x3b93c0` | **INT_ZEXT** | `(register, 0x50ce, 2)` | `(register, 0x5047, 1)` | Zero-extend integer to a larger bit-width |
| 812 | `0x3b93c0` | **INT_ZEXT** | `(unique, 0x100001d0, 2)` | `(register, 0x5041, 1)` | Zero-extend integer to a larger bit-width |
| 813 | `0x3b93c0` | **INT_ZEXT** | `(unique, 0x100001ce, 2)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 814 | `0x3b93c4` | **INT_ZEXT** | `(register, 0x50e4, 2)` | `(register, 0x5062, 1)` | Zero-extend integer to a larger bit-width |
| 815 | `0x3b93c4` | **INT_ZEXT** | `(register, 0x50e6, 2)` | `(register, 0x5063, 1)` | Zero-extend integer to a larger bit-width |
| 816 | `0x3b93c4` | **INT_ZEXT** | `(register, 0x50e8, 2)` | `(register, 0x5064, 1)` | Zero-extend integer to a larger bit-width |
| 817 | `0x3b93c4` | **INT_ZEXT** | `(register, 0x50ea, 2)` | `(register, 0x5065, 1)` | Zero-extend integer to a larger bit-width |
| 818 | `0x3b93c4` | **INT_ZEXT** | `(register, 0x50ec, 2)` | `(register, 0x5066, 1)` | Zero-extend integer to a larger bit-width |
| 819 | `0x3b93c4` | **INT_ZEXT** | `(register, 0x50ee, 2)` | `(register, 0x5067, 1)` | Zero-extend integer to a larger bit-width |
| 820 | `0x3b93c4` | **INT_ZEXT** | `(unique, 0x100001d4, 2)` | `(register, 0x5061, 1)` | Zero-extend integer to a larger bit-width |
| 821 | `0x3b93c4` | **INT_ZEXT** | `(unique, 0x100001d2, 2)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 822 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8), (unique, 0x100001c6, 2)` | Store value to memory address |
| 823 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x100001ca, 2)` | Store value to memory address |
| 824 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x100001ce, 2)` | Store value to memory address |
| 825 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x100001d2, 2)` | Store value to memory address |
| 826 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8), (unique, 0x100001c8, 2)` | Store value to memory address |
| 827 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x100001cc, 2)` | Store value to memory address |
| 828 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x100001d0, 2)` | Store value to memory address |
| 829 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (unique, 0x100001d4, 2)` | Store value to memory address |
| 830 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8), (register, 0x5084, 2)` | Store value to memory address |
| 831 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 2)` | Store value to memory address |
| 832 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 2)` | Store value to memory address |
| 833 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e4, 2)` | Store value to memory address |
| 834 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8), (register, 0x5086, 2)` | Store value to memory address |
| 835 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 2)` | Store value to memory address |
| 836 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 2)` | Store value to memory address |
| 837 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e6, 2)` | Store value to memory address |
| 838 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8), (register, 0x5088, 2)` | Store value to memory address |
| 839 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 2)` | Store value to memory address |
| 840 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 2)` | Store value to memory address |
| 841 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e8, 2)` | Store value to memory address |
| 842 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081c, 8), (register, 0x508a, 2)` | Store value to memory address |
| 843 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50aa, 2)` | Store value to memory address |
| 844 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ca, 2)` | Store value to memory address |
| 845 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ea, 2)` | Store value to memory address |
| 846 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8), (register, 0x508c, 2)` | Store value to memory address |
| 847 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 2)` | Store value to memory address |
| 848 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 2)` | Store value to memory address |
| 849 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ec, 2)` | Store value to memory address |
| 850 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bc, 8), (register, 0x508e, 2)` | Store value to memory address |
| 851 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ae, 2)` | Store value to memory address |
| 852 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ce, 2)` | Store value to memory address |
| 853 | `0x3b93c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ee, 2)` | Store value to memory address |
| 854 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x3b93c8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x3b93c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x3b93c8` | **PTRADD** | `(unique, 0x100006e4, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100006e4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x3b93c8` | **PTRADD** | `(unique, 0x100006f4, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x3b93c8` | **PTRADD** | `(unique, 0x1000070c, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x3b93c8` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000734, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000734, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000744, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000744, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x3b93c8` | **PTRADD** | `(unique, 0x1000075c, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x3b93c8` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x1000075c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000784, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000784, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000794, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x3b93c8` | **PTRADD** | `(unique, 0x100007ac, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x3b93c8` | **PTRADD** | `(unique, 0x100007d4, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100007d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x3b93c8` | **PTRADD** | `(unique, 0x100007e4, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x100007e4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x3b93c8` | **PTRADD** | `(unique, 0x100007fc, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x3b93c8` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000824, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000824, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000834, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000834, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x3b93c8` | **PTRADD** | `(unique, 0x1000084c, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x3b93c8` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000874, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000874, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x3b93c8` | **PTRADD** | `(unique, 0x10000884, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x3b93c8` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x10000884, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x3b93c8` | **PTRADD** | `(unique, 0x1000089c, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000089c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x3b93c8` | **PTRADD** | `(unique, 0x100008c4, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x3b93c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100008c4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x3b93c8` | **PTRADD** | `(unique, 0x100008d4, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x100008d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x3b93c8` | **PTRADD** | `(unique, 0x100008ec, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x3b93c8` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x100008ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100006b4, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100006c4, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100006fc, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000714, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000074c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000764, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1049 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000079c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1050 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100007b4, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100007ec, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000083c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000854, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000088c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100008a4, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1057 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100008dc, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x3b93c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100008f4, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x3b93cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1060 | `0x3b93cc` | **CBRANCH** | `` | `(ram, 0x3b93b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x3b93d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001c0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1062 | `0x3b93d0` | **CBRANCH** | `` | `(ram, 0x3b9410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x3b93d0` | **COPY** | `(unique, 0x10000bf4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1064 | `0x3b93d4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1065 | `0x3b93d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000c1c, 8), (unique, 0x10000bf4, 8), (unique, 0x10000c1c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x3b93d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x3b93d4` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x3b93d4` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x3b93d4` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x3b93d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x3b93dc` | **PTRADD** | `(unique, 0x10000914, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1072 | `0x3b93dc` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000914, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x3b93dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000091c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1074 | `0x3b93e0` | **LOAD** | `(unique, 0x10000bdc, 2)` | `(const, 0x1b1, 4), (unique, 0x1000092c, 8)` | Load value from memory address |
| 1075 | `0x3b93e0` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1076 | `0x3b93e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x3b93e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x3b93e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x3b93e0` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x3b93e0` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x3b93e0` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x3b93e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x3b93e0` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x3b93e0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000bdc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1085 | `0x3b93e4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1086 | `0x3b93e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8), (register, 0x4058, 2)` | Store value to memory address |
| 1087 | `0x3b93e8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3b93e8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3b93e8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3b93e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3b93e8` | **PTRADD** | `(unique, 0x10000e38, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x3b93e8` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x3b93e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000e38, 8)` | Type cast without changing bit representation |
| 1094 | `0x3b93ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1095 | `0x3b93ec` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1096 | `0x3b93ec` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x3b93ec` | **INT_ADD** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (const, 0x1, 8)` | Integer addition |
| 1098 | `0x3b93ec` | **CAST** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000944, 8)` | Type cast without changing bit representation |
| 1099 | `0x3b93ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e48, 8)` | Type cast without changing bit representation |
| 1100 | `0x3b93f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 1101 | `0x3b93f0` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x3b93f0` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x3b93f0` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x3b93f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x3b93f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x3b93f4` | **LOAD** | `(unique, 0x10000bde, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1107 | `0x3b93f4` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1108 | `0x3b93f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x3b93f4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000bde, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1110 | `0x3b93f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 2)` | Store value to memory address |
| 1111 | `0x3b93f8` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x3b93f8` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x3b93f8` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x3b93f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3b93fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1116 | `0x3b93fc` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1117 | `0x3b93fc` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x3b93fc` | **INT_ADD** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (const, 0x1, 8)` | Integer addition |
| 1119 | `0x3b93fc` | **CAST** | `(unique, 0x10000e50, 8)` | `(unique, 0x10000964, 8)` | Type cast without changing bit representation |
| 1120 | `0x3b93fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e58, 8)` | Type cast without changing bit representation |
| 1121 | `0x3b9400` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x3b9400` | **PTRADD** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000974, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x3b9400` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e60, 8)` | Type cast without changing bit representation |
| 1124 | `0x3b9404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 1125 | `0x3b9404` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3b9404` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3b9404` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x3b9404` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x3b9404` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x3b9408` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x3b940c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1132 | `0x3b940c` | **CBRANCH** | `` | `(ram, 0x3b93e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x3b9410` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x3b9410` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x3b9410` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x3b9410` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x3b9418` | **INT_ADD** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000e68, 8), (const, 0x250, 8)` | Integer addition |
| 1138 | `0x3b9418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1139 | `0x3b9418` | **CAST** | `(unique, 0x10000e68, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1140 | `0x3b9418` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e70, 8)` | Type cast without changing bit representation |
| 1141 | `0x3b941c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1142 | `0x3b941c` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3b941c` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3b941c` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3b941c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3b9420` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x3b9420` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x3b9420` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x3b9420` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x3b9430` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100001e4, 8), (register, 0x4098, 8)` | Direct function call |
| 1151 | `0x3b9430` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3b9430` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3b9430` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3b9430` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3b9430` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x3b9448` | **COPY** | `(ram, 0x99b08c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1157 | `0x3b944c` | **COPY** | `(ram, 0x99b090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1158 | `0x3b9450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100001ec, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1159 | `0x3b9450` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x3b9450` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x3b9450` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3b9450` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x3b9450` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x3b9454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1165 | `0x3b9454` | **CBRANCH** | `` | `(ram, 0x3b9478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x3b945c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b08c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1167 | `0x3b945c` | **CBRANCH** | `` | `(ram, 0x3b947c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x3b9470` | **CALL** | `` | `(ram, 0x326960, 8), (unique, 0x100001f4, 8), (ram, 0x99b08c, 4), (reg...` | Direct function call |
| 1169 | `0x3b9470` | **INDIRECT** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3b9470` | **INDIRECT** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3b9470` | **INDIRECT** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3b9470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3b9470` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x3b9478` | **MULTIEQUAL** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4), (ram, 0x99b08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x3b9478` | **MULTIEQUAL** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4), (ram, 0x99b090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x3b9478` | **MULTIEQUAL** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4), (ram, 0x95bf70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x3b9478` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1179 | `0x3b947c` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1180 | `0x3b947c` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1181 | `0x3b947c` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1182 | `0x3b947c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1183 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1184 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1185 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1186 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1187 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1188 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1189 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1190 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1191 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1192 | `0x3b947c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1193 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1194 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1195 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1196 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1197 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1198 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1199 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1200 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1201 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1202 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1203 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1204 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1205 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1206 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1207 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1208 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1209 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1210 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1211 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1212 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1213 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1214 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1215 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1216 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1217 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1218 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1219 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1220 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1221 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1222 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1223 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1224 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1225 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1226 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1227 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1228 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1229 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1230 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1231 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1232 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1233 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1234 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1235 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1236 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1237 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1238 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1239 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1240 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1241 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1242 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1243 | `0x3b9498` | **COPY** | `(ram, 0x99b08c, 4)` | `(ram, 0x99b08c, 4)` | Direct copy/assignment of a value |
| 1244 | `0x3b9498` | **COPY** | `(ram, 0x99b090, 4)` | `(ram, 0x99b090, 4)` | Direct copy/assignment of a value |
| 1245 | `0x3b9498` | **COPY** | `(ram, 0x95bf70, 4)` | `(ram, 0x95bf70, 4)` | Direct copy/assignment of a value |
| 1246 | `0x3b9498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1247 | `0x3b9498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar21 | (register, 0x4000, 4) | ? | — | 401 | 406 | 5 |
| RVar21 | (register, 0x4000, 4) | ? | — | 585 | 590 | 5 |
| RVar20 | (unique, 0x3b200, 4) | ? | — | 585 | 1455 | 870 |
| RVar20 | (unique, 0x4fd00, 4) | ? | — | 347 | 6806 | 6459 |
| RVar20 | (unique, 0x4fd00, 4) | ? | — | 423 | 6814 | 6391 |
| RVar20 | (unique, 0x4fd00, 4) | ? | — | 380 | 6811 | 6431 |
| RVar20 | (unique, 0x10000be4, 4) | ? | — | 1455 | 6782 | 5327 |
| RVar20 | (unique, 0x10000be8, 4) | ? | — | 1455 | 6783 | 5328 |
| RVar20 | (register, 0x4000, 4) | ? | — | 156 | 162 | 6 |
| RVar20 | (register, 0x4000, 4) | ? | — | 443 | 444 | 1 |
| RVar20 | (register, 0x4010, 4) | ? | — | 1027 | 5164 | 4137 |
| RVar19 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| reals | (register, 0x4008, 8) | ? | — | 362 | 6809 | 6447 |
| pRVar23 | (register, 0x4000, 8) | ? | — | 778 | 779 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 635 | 6829 | 6194 |
| pRVar22 | (register, 0x4000, 8) | ? | — | 367 | 368 | 1 |
| pRVar22 | (register, 0x4000, 8) | ? | — | 495 | 496 | 1 |
| pRVar24 | (register, 0x4008, 8) | ? | — | 541 | 6819 | 6278 |
| pRVar24 | (register, 0x40b0, 8) | ? | — | 601 | 6789 | 6188 |
| reals_00 | (register, 0x4008, 8) | ? | — | 489 | 6818 | 6329 |
| buffer_00 | (register, 0x4008, 8) | ? | — | 438 | 6813 | 6375 |
| buffer | (register, 0x4008, 8) | ? | — | 395 | 6810 | 6415 |
| pRVar28 | (unique, 0x10000c14, 8) | ? | — | 2365 | 6789 | 4424 |
| pRVar28 | (register, 0x3104, 8) | ? | — | 2365 | 6536 | 4171 |
| pRVar28 | (register, 0x4068, 8) | ? | — | 2365 | 6536 | 4171 |
| lVar27 | (unique, 0x10000c04, 8) | ? | — | 2292 | 6787 | 4495 |
| lVar27 | (register, 0x4050, 8) | ? | — | 713 | 2254 | 1541 |
| lVar27 | (register, 0x4050, 8) | ? | — | 694 | 2254 | 1560 |
| lVar27 | (register, 0x4050, 8) | ? | — | 713 | 2254 | 1541 |
| lVar27 | (register, 0x4058, 8) | ? | — | 878 | 2292 | 1414 |
| lVar27 | (register, 0x4058, 8) | ? | — | 878 | 2292 | 1414 |
| pRVar26 | (unique, 0x23700, 8) | ? | — | 2214 | 6602 | 4388 |
| pRVar26 | (unique, 0x23700, 8) | ? | — | 2214 | 6553 | 4339 |
| pRVar26 | (unique, 0x1000041c, 8) | ? | — | 813 | 6379 | 5566 |
| pRVar26 | (register, 0x4048, 8) | ? | — | 728 | 6553 | 5825 |
| pRVar25 | (unique, 0x23700, 8) | ? | — | 2173 | 6868 | 4695 |
| pRVar25 | (unique, 0x10000bf4, 8) | ? | — | 2170 | 6785 | 4615 |
| pRVar25 | (unique, 0x10000c0c, 8) | ? | — | 2329 | 6788 | 4459 |
| pRVar25 | (unique, 0x10000c1c, 8) | ? | — | 2170 | 6790 | 4620 |
| pRVar25 | (register, 0x3104, 8) | ? | — | 2329 | 6459 | 4130 |
| pRVar25 | (register, 0x4040, 8) | ? | — | 2173 | 6550 | 4377 |
| pRVar25 | (register, 0x4040, 8) | ? | — | 2170 | 2173 | 3 |
| pRVar25 | (register, 0x4060, 8) | ? | — | 2329 | 6459 | 4130 |
| lVar30 | (unique, 0x23700, 8) | ? | — | 504 | 2425 | 1921 |
| lVar30 | (register, 0x4048, 8) | ? | — | 694 | 6538 | 5844 |
| lVar30 | (register, 0x4048, 8) | ? | — | 691 | 2215 | 1524 |
| lVar30 | (register, 0x4048, 8) | ? | — | 651 | 6787 | 6136 |
| lVar30 | (register, 0x40c8, 8) | ? | — | 504 | 6574 | 6070 |
| lVar30 | (register, 0x40c8, 8) | ? | — | 464 | 2425 | 1961 |
| uVar29 | (register, 0x4008, 8) | ? | — | 1010 | 2028 | 1018 |
| uVar29 | (register, 0x4008, 8) | ? | — | 1007 | 2028 | 1021 |
| uVar29 | (register, 0x4008, 8) | ? | — | 1027 | 2028 | 1001 |
| uVar29 | (register, 0x4008, 8) | ? | — | 1039 | 2028 | 989 |
| uVar29 | (register, 0x40c0, 8) | ? | — | 472 | 2041 | 1569 |
| uVar29 | (register, 0x40c8, 8) | ? | — | 621 | 6575 | 5954 |
| __n | (register, 0x40b8, 8) | ? | — | 624 | 801 | 177 |
| object | (register, 0x4098, 8) | ? | — | 222 | 6791 | 6569 |
| bVar34 | (register, 0x5023, 1) | ? | — | 839 | 894 | 55 |
| bVar33 | (register, 0x5022, 1) | ? | — | 831 | 893 | 62 |
| bVar32 | (register, 0x5021, 1) | ? | — | 823 | 2454 | 1631 |
| bVar31 | (register, 0x5020, 1) | ? | — | 815 | 5225 | 4410 |
| bVar38 | (register, 0x5027, 1) | ? | — | 871 | 898 | 27 |
| bVar37 | (register, 0x5026, 1) | ? | — | 863 | 897 | 34 |
| bVar36 | (register, 0x5025, 1) | ? | — | 855 | 896 | 41 |
| bVar35 | (register, 0x5024, 1) | ? | — | 847 | 895 | 48 |
| bVar42 | (register, 0x5063, 1) | ? | — | 843 | 916 | 73 |
| bVar41 | (register, 0x5062, 1) | ? | — | 835 | 915 | 80 |
| bVar40 | (register, 0x5061, 1) | ? | — | 827 | 2456 | 1629 |
| bVar39 | (register, 0x5060, 1) | ? | — | 819 | 5227 | 4408 |
| size | (unique, 0x4fd00, 4) | ? | — | 526 | 6823 | 6297 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 462 | 463 | 1 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 620 | 5222 | 4602 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1415 | 6824 | 5409 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 561 | 1415 | 854 |
| uVar1 | (unique, 0x10000be0, 4) | ? | — | 1415 | 6781 | 5366 |
| __s | (unique, 0x23700, 8) | ? | — | 283 | 6325 | 6042 |
| RVar6 | (unique, 0x10000bc2, 2) | ? | — | 825 | 6766 | 5941 |
| RVar5 | (unique, 0x10000bc0, 2) | ? | — | 821 | 6765 | 5944 |
| RVar4 | (unique, 0x10000bbe, 2) | ? | — | 817 | 6764 | 5947 |
| pRVar3 | (unique, 0x10000964, 8) | ? | — | 6548 | 6866 | 318 |
| RVar10 | (unique, 0x10000bca, 2) | ? | — | 841 | 6770 | 5929 |
| RVar9 | (unique, 0x10000bc8, 2) | ? | — | 837 | 6769 | 5932 |
| RVar8 | (unique, 0x10000bc6, 2) | ? | — | 833 | 6768 | 5935 |
| RVar7 | (unique, 0x10000bc4, 2) | ? | — | 829 | 6767 | 5938 |
| RVar14 | (unique, 0x10000bd2, 2) | ? | — | 857 | 6774 | 5917 |
| RVar13 | (unique, 0x10000bd0, 2) | ? | — | 853 | 6773 | 5920 |
| RVar12 | (unique, 0x10000bce, 2) | ? | — | 849 | 6772 | 5923 |
| RVar11 | (unique, 0x10000bcc, 2) | ? | — | 845 | 6771 | 5926 |
| RVar18 | (unique, 0x10000bda, 2) | ? | — | 873 | 6778 | 5905 |
| RVar17 | (unique, 0x10000bd8, 2) | ? | — | 869 | 6777 | 5908 |
| RVar16 | (unique, 0x10000bd6, 2) | ? | — | 865 | 6776 | 5911 |
| RVar15 | (unique, 0x10000bd4, 2) | ? | — | 861 | 6775 | 5914 |
| stream | (register, 0x4000, 8) | ? | — | 52 | 778 | 726 |
| binaryWorldMallocAddr | (register, 0x4008, 8) | ? | — | 209 | 539 | 330 |
| world | (register, 0x4010, 8) | ? | — | 6352 | 6370 | 18 |
| flags | (register, 0x4018, 4) | ? | — | 370 | 413 | 43 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5496 | 5496 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 59 | 5497 | 5438 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5497 | 5498 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5498 | 5499 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5499 | 5500 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5500 | 5503 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5503 | 5521 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5504 | 5525 | 21 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5505 | 5525 | 20 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5506 | 5525 | 19 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5506 | 5524 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5521 | 5524 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5507 | 5522 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5507 | 5522 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 565 | 5521 | 4956 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 606 | 5509 | 4903 |
| local_90 | (register, 0x4000, 4) | ? | — | 1052 | 5469 | 4417 |
| local_90 | (register, 0x4000, 4) | ? | — | 1010 | 5495 | 4485 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 5463 | 5463 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 5463 | 5484 | 21 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 5484 | 5495 | 11 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 5485 | 5485 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 5485 | 5495 | 10 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 5469 | 5469 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5595 | 5595 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5595 | 5596 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5596 | 5597 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5597 | 5598 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5598 | 5599 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1527 | 5602 | 4075 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 335 | 5603 | 5268 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 380 | 5624 | 5244 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5604 | 5624 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 423 | 5624 | 5201 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 5628 | 5628 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 5628 | 5629 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 5629 | 5630 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 5630 | 5631 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 5631 | 5632 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 8) | ? | — | 5632 | 6746 | 1114 |
| local_80 | (register, 0x4000, 4) | ? | — | 85 | 5594 | 5509 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5562 | 5562 | 0 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5562 | 5563 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5584 | 5584 | 0 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5584 | 5594 | 10 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5563 | 5564 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5564 | 5565 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5565 | 5566 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 1526 | 5569 | 4043 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5569 | 5592 | 23 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5570 | 5591 | 21 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5571 | 5591 | 20 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5572 | 5592 | 20 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5572 | 5590 | 18 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5587 | 5590 | 3 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5573 | 5589 | 16 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5573 | 5588 | 15 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 522 | 5589 | 5067 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5589 | 5592 | 3 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5574 | 5594 | 20 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 5574 | 5589 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5727 | 5727 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5727 | 5728 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5728 | 5729 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5729 | 5730 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5730 | 5731 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 252 | 5731 | 5479 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5661 | 5661 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5661 | 5662 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5662 | 5663 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5663 | 5664 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5664 | 5665 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 234 | 5665 | 5431 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5694 | 5694 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5694 | 5695 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5695 | 5696 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5696 | 5697 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5697 | 5698 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5698 | 6755 | 1057 |
| bVar46 | (register, 0x5067, 1) | ? | — | 875 | 920 | 45 |
| bVar45 | (register, 0x5066, 1) | ? | — | 867 | 919 | 52 |
| bVar44 | (register, 0x5065, 1) | ? | — | 859 | 918 | 59 |
| bVar43 | (register, 0x5064, 1) | ? | — | 851 | 917 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryWorldMallocAddr | RwUInt8 * * | 1 |
| world | RpWorld * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar23 | RwPluginRegistry * | (register, 0x4000, 8) |
| __dest | RpPolygon * | (register, 0x4000, 8) |
| pRVar22 | RwStream * | (register, 0x4000, 8) |
| pRVar22 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar20 | (unique, 0x3b200, 4) | 0x3b925c | CALL@0x3b9268, INT_NOTEQUAL@0x3b926c |
| RVar20 | (register, 0x4010, 4) | 0x3b931c | INT_ZEXT@0x3b9324 |
| pRVar28 | (register, 0x4068, 8) | 0x3b93b0 | PTRSUB@0x3b93c8, PTRSUB@0x3b93c8, PTRSUB@0x3b93c8, PTRSUB@0x3b93c8, PTRADD@0x3b93c8, PT... |
| lVar27 | (register, 0x4050, 8) | 0x3b93e0 | INT_ADD@0x3b93e4 |
| lVar27 | (register, 0x4058, 8) | 0x3b93b0 | INT_ADD@0x3b93b4 |
| pRVar26 | (register, 0x4048, 8) | 0x3b93e0 | PTRADD@0x3b93e8, PTRADD@0x3b93f0, STORE@0x3b93f8, PTRADD@0x3b9404, PTRADD@0x3b9408 |
| pRVar25 | (register, 0x4040, 8) | 0x3b93e0 | PTRSUB@0x3b93e0, PTRSUB@0x3b93ec, PTRSUB@0x3b93f4, PTRSUB@0x3b93fc, PTRSUB@0x3b9400 |
| pRVar25 | (register, 0x4040, 8) | 0x3b93d4 | MULTIEQUAL@0x3b93e0 |
| pRVar25 | (register, 0x4060, 8) | 0x3b93b0 | PTRSUB@0x3b93b0, PTRSUB@0x3b93b0, PTRSUB@0x3b93b0, PTRSUB@0x3b93b0, PTRSUB@0x3b93b0, PT... |
| lVar30 | (register, 0x4048, 8) | 0x3b93d4 | INT_SUB@0x3b93d4, PTRADD@0x3b93dc |
| lVar30 | (register, 0x40c8, 8) | 0x3b91f0 | PTRADD@0x3b91fc, INT_ADD@0x3b9218 |
| uVar29 | (register, 0x4008, 8) | 0x3b9378 | CALL@0x3b9378 |
| uVar1 | (unique, 0x34700, 4) | 0x3b924c | CAST@0x3b9250 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x3b91a8 | INDIRECT@0x3b91cc, MULTIEQUAL@0x3b91d4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x3b91d4 | MULTIEQUAL@0x3b91f0, MULTIEQUAL@0x3b9224 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x3b91f0 | INDIRECT@0x3b920c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x3b9224 | INT_RIGHT@0x3b9254, INDIRECT@0x3b9268 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x3b9060 | INDIRECT@0x3b9060 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3b91a8 | INT_LEFT@0x3b91b4 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3b9060 | INDIRECT@0x3b9060 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3b91a8 | MULTIEQUAL@0x3b931c, INDIRECT@0x3b91cc, MULTIEQUAL@0x3b91d4 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3b91d4 | MULTIEQUAL@0x3b91f0, MULTIEQUAL@0x3b9224 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3b91f0 | INDIRECT@0x3b920c, MULTIEQUAL@0x3b9378 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3b9224 | INT_NOTEQUAL@0x3b9228, INT_MULT@0x3b9230, MULTIEQUAL@0x3b9378 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3b931c | MULTIEQUAL@0x3b9378 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x3b9378 | INDIRECT@0x3b9378 |

### SSA Def-Use Graph

Nodes: 179 | Edges: 558

## Decompiler AST

Nodes: 2556 | Edges: 2555

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b8ff0 | — |
| block_1 | BlockNode | B1 | 0x3b9478 | — |
| block_2 | BlockNode | B2 | 0x3b9030 | — |
| block_3 | BlockNode | B3 | 0x3b9068 | — |
| block_4 | BlockNode | B4 | 0x3b9478 | — |
| block_5 | BlockNode | B5 | 0x3b9084 | — |
| block_6 | BlockNode | B6 | 0x3b92f8 | — |
| block_7 | BlockNode | B7 | 0x3b90cc | — |
| block_8 | BlockNode | B8 | 0x3b9144 | — |
| block_9 | BlockNode | B9 | 0x3b914c | — |
| block_10 | BlockNode | B10 | 0x3b9168 | — |
| block_11 | BlockNode | B11 | 0x3b9478 | — |
| block_12 | BlockNode | B12 | 0x3b9174 | — |
| block_13 | BlockNode | B13 | 0x3b9178 | — |
| block_14 | BlockNode | B14 | 0x3b9194 | — |
| block_15 | BlockNode | B15 | 0x3b9478 | — |
| block_16 | BlockNode | B16 | 0x3b91a8 | — |
| block_17 | BlockNode | B17 | 0x3b91ac | — |
| block_18 | BlockNode | B18 | 0x3b931c | — |
| block_19 | BlockNode | B19 | 0x3b91c8 | — |
| block_20 | BlockNode | B20 | 0x3b9478 | — |
| block_21 | BlockNode | B21 | 0x3b91d4 | — |
| block_22 | BlockNode | B22 | 0x3b91e0 | — |
| block_23 | BlockNode | B23 | 0x3b91f0 | — |
| block_24 | BlockNode | B24 | 0x3b9204 | — |
| block_25 | BlockNode | B25 | 0x3b9478 | — |
| block_26 | BlockNode | B26 | 0x3b9214 | — |
| block_27 | BlockNode | B27 | 0x3b9344 | — |
| block_28 | BlockNode | B28 | 0x3b9224 | — |
| block_29 | BlockNode | B29 | 0x3b922c | — |
| block_30 | BlockNode | B30 | 0x3b9330 | — |
| block_31 | BlockNode | B31 | 0x3b9378 | — |
| block_32 | BlockNode | B32 | 0x3b9244 | — |
| block_33 | BlockNode | B33 | 0x3b924c | — |
| block_34 | BlockNode | B34 | 0x3b924c | — |
| block_35 | BlockNode | B35 | 0x3b925c | — |
| block_36 | BlockNode | B36 | 0x3b925c | — |
| block_37 | BlockNode | B37 | 0x3b9478 | — |
| block_38 | BlockNode | B38 | 0x3b9274 | — |
| block_39 | BlockNode | B39 | 0x3b9358 | — |
| block_40 | BlockNode | B40 | 0x3b928c | — |
| block_41 | BlockNode | B41 | 0x3b92c0 | — |
| block_42 | BlockNode | B42 | 0x3b92c8 | — |
| block_43 | BlockNode | B43 | 0x3b92d4 | — |
| block_44 | BlockNode | B44 | 0x3b92e0 | — |
| block_45 | BlockNode | B45 | 0x3b92ec | — |
| block_46 | BlockNode | B46 | 0x3b9390 | — |
| block_47 | BlockNode | B47 | 0x3b93b0 | — |
| block_48 | BlockNode | B48 | 0x3b93d0 | — |
| block_49 | BlockNode | B49 | 0x3b93d4 | — |
| block_50 | BlockNode | B50 | 0x3b93e0 | — |
| block_51 | BlockNode | B51 | 0x3b9410 | — |
| block_52 | BlockNode | B52 | 0x3b9420 | — |
| block_53 | BlockNode | B53 | 0x3b9458 | — |
| block_54 | BlockNode | B54 | 0x3b947c | — |
| block_55 | BlockNode | B55 | 0x3b9460 | — |
| block_56 | BlockNode | B56 | 0x3b904c | — |
| block_57 | BlockNode | B57 | 0x3b9060 | — |
| block_58 | BlockNode | B58 | 0x3b9478 | — |
| stmt_0 | StmtNode | assignment | 0x3b8ff0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b8ff0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b901c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3b9028 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_8 | StmtNode | assignment | 0x3b9028 | 4 |
| expr_9 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9028 | 5 |
| expr_11 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b9028 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9028 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9028 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9028 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9028 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9028 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b9028 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b9028 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b9028 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b9028 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b9028 | 16 |
| expr_33 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b9028 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b902c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3b902c | 19 |
| expr_39 | ExprNode | None (ram, 0x3b9478, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9034 | 20 |
| expr_41 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x34000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b9038 | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b903c | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3b9048 | 23 |
| expr_47 | ExprNode | None (ram, 0x3b9068, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b9050 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x3b9054 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b9054 | 26 |
| expr_53 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b9054 | 27 |
| expr_55 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9054 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b9054 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b9054 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b9054 | 31 |
| expr_63 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b9054 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b905c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3b9060 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c910, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b9060 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b9060 | 36 |
| expr_73 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b9060 | 37 |
| expr_75 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (ram, 0x99b08c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b9060 | 38 |
| expr_77 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b9060 | 39 |
| expr_79 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (ram, 0x99b090, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b9060 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b9060 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x3b9060 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b9060 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (register, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x3b9060 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b9060 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x3b9060 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b9060 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x4000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x3b9060 | 48 |
| expr_97 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b9060 | 49 |
| expr_99 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b9060 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b9060 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3b9064 | 52 |
| expr_105 | ExprNode | None (ram, 0x3b9478, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b9068 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3b9078 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x3b9078 | 55 |
| expr_111 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x9c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b9078 | 56 |
| expr_113 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x9c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b9078 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x9c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b9078 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x9c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b9078 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b9078 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b9078 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b9078 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b9078 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b9078 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x9c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b9078 | 65 |
| expr_131 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b9078 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b907c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3b9080 | 68 |
| expr_137 | ExprNode | None (ram, 0x3b9478, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b9084 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3b908c | 70 |
| expr_141 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x2c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b908c | 71 |
| expr_143 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xb2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b908c | 72 |
| expr_145 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xb2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b908c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b908c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b908c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b908c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b908c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0xb2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b908c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b908c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b908c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b908c | 81 |
| expr_163 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xb2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b908c | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b9090 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_168 | StmtNode | call | 0x3b909c | 84 |
| expr_169 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b909c | 85 |
| expr_171 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xbf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b909c | 86 |
| expr_173 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xbf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b909c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b909c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b909c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b909c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b909c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0xbf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b909c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b909c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b909c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b909c | 95 |
| expr_191 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xbf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b909c | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b90a0 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3b90ac | 98 |
| expr_197 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b90ac | 99 |
| expr_199 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xcc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b90ac | 100 |
| expr_201 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xcc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b90ac | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xcc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b90ac | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b90ac | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b90ac | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b90ac | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0xcc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b90ac | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b90ac | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b90ac | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b90ac | 109 |
| expr_219 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xcc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b90ac | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_222 | StmtNode | load | 0x3b90b8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000c24, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b90b8 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 8) (unique, 0x10000c24, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b90bc | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (ram, 0x95bf70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b90c0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b90c0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000244, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b90c0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000c34, 8) (unique, 0x10000c2c, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b90c0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000c2c, 8) (unique, 0x10000244, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b90c0 | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000c34, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3b90c4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b90c4 | 120 |
| expr_241 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xdd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b90c4 | 121 |
| expr_243 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xdd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b90c4 | 122 |
| expr_245 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xdd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b90c4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b90c8 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3b90c8 | 125 |
| expr_251 | ExprNode | None (ram, 0x3b92f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3b90d0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0xffffffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b90d0 | 127 |
| expr_255 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xe2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b90d0 | 128 |
| expr_257 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xe2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b90d0 | 129 |
| expr_259 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xe2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b90d0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b90d0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000254, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3b90e0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b90e0 | 133 |
| expr_267 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xea, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b90e0 | 134 |
| expr_269 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xea, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b90e0 | 135 |
| expr_271 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xea, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b90e0 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xea, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b90e0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b90e0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x1000025c, 8), (const, 0xc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b90e0 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000099d, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b90e8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3b90f0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b68, 8), (unique, 0x10000c40, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b90f0 | 142 |
| expr_285 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xf7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b90f0 | 143 |
| expr_287 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xf7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b90f0 | 144 |
| expr_289 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xf7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b90f0 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b90f0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b90f0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff8c, 8), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b90f0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000b58, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b90f0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000b58, 8), (const, 0xc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b90f0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000b68, 8) (unique, 0x10000b60, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b90f0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000b70, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b90f0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x10000b70, 8), (const, 0xc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b90f0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000b80, 8) (unique, 0x10000b78, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3b90f0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b80, 8), (unique, 0x10000c44, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b90f0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000c40, 4) (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b90f0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000c44, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_314 | StmtNode | store | 0x3b90f8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b90f8 | 158 |
| expr_317 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0xfc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b90f8 | 159 |
| expr_319 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0xfc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b90f8 | 160 |
| expr_321 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0xfc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b90f8 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b90f8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000284, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b90f8 | 163 |
| expr_327 | ExprNode | (unique, 0x100009b5, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b90f8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009b5, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b9100 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x70, 8) | — | — |
| stmt_332 | StmtNode | store | 0x3b9104 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b98, 8), (unique, 0x10000c48, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b9104 | 167 |
| expr_335 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x107, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b9104 | 168 |
| expr_337 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x107, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b9104 | 169 |
| expr_339 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x107, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b9104 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x107, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b9104 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b9104 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b9104 | 173 |
| expr_347 | ExprNode | (unique, 0x10000b88, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b9104 | 174 |
| expr_349 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x10000b88, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b9104 | 175 |
| expr_351 | ExprNode | (unique, 0x10000b98, 8) (unique, 0x10000b90, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b9104 | 176 |
| expr_353 | ExprNode | (unique, 0x10000ba0, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b9104 | 177 |
| expr_355 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x10000ba0, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b9104 | 178 |
| expr_357 | ExprNode | (unique, 0x10000bb0, 8) (unique, 0x10000ba8, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3b9104 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bb0, 8), (unique, 0x10000c4c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b9104 | 180 |
| expr_361 | ExprNode | (unique, 0x10000c48, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b9104 | 181 |
| expr_363 | ExprNode | (unique, 0x10000c4c, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_364 | StmtNode | store | 0x3b910c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b910c | 183 |
| expr_367 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b910c | 184 |
| expr_369 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x10d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b910c | 185 |
| expr_371 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x10d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b910c | 186 |
| expr_373 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x10d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b910c | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b910c | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0xe0, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3b9114 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b9114 | 190 |
| expr_381 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b9114 | 191 |
| expr_383 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x113, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b9114 | 192 |
| expr_385 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x113, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b9114 | 193 |
| expr_387 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x113, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b9114 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x113, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b9114 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0xe4, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3b911c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b911c | 197 |
| expr_395 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b911c | 198 |
| expr_397 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x119, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b911c | 199 |
| expr_399 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x119, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b911c | 200 |
| expr_401 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x119, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b911c | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x119, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b911c | 202 |
| expr_405 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0xe2, 8) | — | — |
| stmt_406 | StmtNode | call | 0x3b9120 | 203 |
| expr_407 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x68, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b9120 | 204 |
| expr_409 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x11b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b9120 | 205 |
| expr_411 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x11b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b9120 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b9120 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x11b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b9120 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x11b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b9120 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b9120 | 210 |
| expr_421 | ExprNode | (ram, 0x95bf70, 4) (ram, 0x95bf70, 4), (const, 0x11b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b9120 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b9124 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x80, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b9128 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x90, 8) | — | — |
| stmt_428 | StmtNode | store | 0x3b912c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | store | 0x3b912c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b912c | 216 |
| expr_433 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x12f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b912c | 217 |
| expr_435 | ExprNode | (ram, 0x99b08c, 4) (ram, 0x99b08c, 4), (const, 0x131, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b912c | 218 |
| expr_437 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x12f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b912c | 219 |
| expr_439 | ExprNode | (ram, 0x99b090, 4) (ram, 0x99b090, 4), (const, 0x131, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b8ff0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x3b8ff0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x3b901c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 3 | 0x3b9028 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 4 | 0x3b9028 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x34, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x34, 4) | inferred |
| 5 | 0x3b9028 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x34, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x34, 4) | inferred |
| 6 | 0x3b9028 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x34, 4) | inferred |
| 7 | 0x3b9028 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x34, 4) | inferred |
| 8 | 0x3b9028 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x34, 4) | inferred |
| 9 | 0x3b9028 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x34, 4) | inferred |
| 10 | 0x3b9028 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x34, 4) | inferred |
| 11 | 0x3b9028 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | inferred |
| 12 | 0x3b9028 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x34, 4) | inferred |
| 13 | 0x3b9028 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x34, 4) | inferred |
| 14 | 0x3b9028 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x34, 4) | inferred |
| 15 | 0x3b9028 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x34, 4) | inferred |
| 16 | 0x3b9028 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x34, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x34, 4) | inferred |
| 17 | 0x3b9028 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 18 | 0x3b902c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3b902c | if ((unique, 0x31500, 1)) goto (ram, 0x3b9478, 1) |  | (ram, 0x3b9478, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3b9034 | (unique, 0x79000, 4) = (stack, 0xffffffffffffff7c, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x34000, 4) | exact |
| 21 | 0x3b9038 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 22 | 0x3b903c | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 23 | 0x3b9048 | if ((register, 0x105, 1)) goto (ram, 0x3b9068, 1) |  | (ram, 0x3b9068, 1), (register, 0x105, 1) | inferred |
| 24 | 0x3b9050 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x3b9054 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 26 | 0x3b9054 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x55, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x55, 4) | inferred |
| 27 | 0x3b9054 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x55, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x55, 4) | inferred |
| 28 | 0x3b9054 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x55, 4) | inferred |
| 29 | 0x3b9054 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x55, 4) | inferred |
| 30 | 0x3b9054 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x55, 4) | inferred |
| 31 | 0x3b9054 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x55, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x55, 4) | inferred |
| 32 | 0x3b9054 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 33 | 0x3b905c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 34 | 0x3b9060 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3b9060 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 36 | 0x3b9060 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x60, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x60, 4) | inferred |
| 37 | 0x3b9060 | (ram, 0x99b08c, 4) = phi((ram, 0x99b08c, 4), (ram, 0x99b08c, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (ram, 0x99b08c, 4) | inferred |
| 38 | 0x3b9060 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x60, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x60, 4) | inferred |
| 39 | 0x3b9060 | (ram, 0x99b090, 4) = phi((ram, 0x99b090, 4), (ram, 0x99b090, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (ram, 0x99b090, 4) | inferred |
| 40 | 0x3b9060 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x60, 4) | inferred |
| 41 | 0x3b9060 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 42 | 0x3b9060 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x60, 4) | inferred |
| 43 | 0x3b9060 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x4000, 4) | inferred |
| 44 | 0x3b9060 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | inferred |
| 45 | 0x3b9060 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 46 | 0x3b9060 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | inferred |
| 47 | 0x3b9060 | (stack, 0xffffffffffffff84, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 48 | 0x3b9060 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x60, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x60, 4) | inferred |
| 49 | 0x3b9060 | (ram, 0x95bf70, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 50 | 0x3b9060 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 51 | 0x3b9060 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 52 | 0x3b9064 | branch((ram, 0x3b9478, 1)) |  | (ram, 0x3b9478, 1) | inferred |
| 53 | 0x3b9068 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 54 | 0x3b9078 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2c, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 55 | 0x3b9078 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x9c, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x9c, 4) | inferred |
| 56 | 0x3b9078 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x9c, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x9c, 4) | inferred |
| 57 | 0x3b9078 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x9c, 4) | inferred |
| 58 | 0x3b9078 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x9c, 4) | inferred |
| 59 | 0x3b9078 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9c, 4) | inferred |
| 60 | 0x3b9078 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9c, 4) | inferred |
| 61 | 0x3b9078 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x9c, 4) | inferred |
| 62 | 0x3b9078 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9c, 4) | inferred |
| 63 | 0x3b9078 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9c, 4) | inferred |
| 64 | 0x3b9078 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x9c, 4) | inferred |
| 65 | 0x3b9078 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x9c, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x9c, 4) | inferred |
| 66 | 0x3b9078 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 67 | 0x3b907c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c, 4) | inferred |
| 68 | 0x3b9080 | if ((register, 0x108, 1)) goto (ram, 0x3b9478, 1) |  | (ram, 0x3b9478, 1), (register, 0x108, 1) | inferred |
| 69 | 0x3b9084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 70 | 0x3b908c | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x2c, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x2c, 4) | inferred |
| 71 | 0x3b908c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xb2, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xb2, 4) | inferred |
| 72 | 0x3b908c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xb2, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xb2, 4) | inferred |
| 73 | 0x3b908c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4) | inferred |
| 74 | 0x3b908c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb2, 4) | inferred |
| 75 | 0x3b908c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb2, 4) | inferred |
| 76 | 0x3b908c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | inferred |
| 77 | 0x3b908c | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0xb2, 4) | inferred |
| 78 | 0x3b908c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb2, 4) | inferred |
| 79 | 0x3b908c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb2, 4) | inferred |
| 80 | 0x3b908c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4) | inferred |
| 81 | 0x3b908c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xb2, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xb2, 4) | inferred |
| 82 | 0x3b908c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 83 | 0x3b9090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 84 | 0x3b909c | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 85 | 0x3b909c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xbf, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xbf, 4) | inferred |
| 86 | 0x3b909c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xbf, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xbf, 4) | inferred |
| 87 | 0x3b909c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | inferred |
| 88 | 0x3b909c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbf, 4) | inferred |
| 89 | 0x3b909c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbf, 4) | inferred |
| 90 | 0x3b909c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | inferred |
| 91 | 0x3b909c | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0xbf, 4) | inferred |
| 92 | 0x3b909c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | inferred |
| 93 | 0x3b909c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | inferred |
| 94 | 0x3b909c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4) | inferred |
| 95 | 0x3b909c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xbf, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xbf, 4) | inferred |
| 96 | 0x3b909c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |
| 97 | 0x3b90a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 98 | 0x3b90ac | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 99 | 0x3b90ac | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xcc, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xcc, 4) | inferred |
| 100 | 0x3b90ac | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xcc, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xcc, 4) | inferred |
| 101 | 0x3b90ac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xcc, 4) | inferred |
| 102 | 0x3b90ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | inferred |
| 103 | 0x3b90ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | inferred |
| 104 | 0x3b90ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | inferred |
| 105 | 0x3b90ac | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0xcc, 4) | inferred |
| 106 | 0x3b90ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcc, 4) | inferred |
| 107 | 0x3b90ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcc, 4) | inferred |
| 108 | 0x3b90ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4) | inferred |
| 109 | 0x3b90ac | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xcc, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xcc, 4) | inferred |
| 110 | 0x3b90ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 111 | 0x3b90b8 | (unique, 0x10000c24, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c24, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 112 | 0x3b90b8 | (register, 0x4098, 8) = cast((unique, 0x10000c24, 8)) | (register, 0x4098, 8) | (unique, 0x10000c24, 8) | inferred |
| 113 | 0x3b90bc | (register, 0x4048, 8) = int_sext((ram, 0x95bf70, 4)) | (register, 0x4048, 8) | (ram, 0x95bf70, 4) | inferred |
| 114 | 0x3b90c0 | (unique, 0x1000023c, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000023c, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 115 | 0x3b90c0 | (unique, 0x10000244, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000244, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 116 | 0x3b90c0 | (unique, 0x10000c34, 8) = (unique, 0x10000c2c, 8) + (unique, 0x1000023c, 8) | (unique, 0x10000c34, 8) | (unique, 0x10000c2c, 8), (unique, 0x1000023c, 8) | exact |
| 117 | 0x3b90c0 | (unique, 0x10000c2c, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x10000244, 8) | inferred |
| 118 | 0x3b90c0 | (unique, 0x24100, 8) = cast((unique, 0x10000c34, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c34, 8) | inferred |
| 119 | 0x3b90c4 | *((register, 0x4008, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x24100, 8) | exact |
| 120 | 0x3b90c4 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xdd, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xdd, 4) | inferred |
| 121 | 0x3b90c4 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xdd, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xdd, 4) | inferred |
| 122 | 0x3b90c4 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xdd, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xdd, 4) | inferred |
| 123 | 0x3b90c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 124 | 0x3b90c8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3b90c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b92f8, 1) |  | (ram, 0x3b92f8, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x3b90d0 | *((unique, 0x10000254, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0xffffffff, 4) | exact |
| 127 | 0x3b90d0 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xe2, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xe2, 4) | inferred |
| 128 | 0x3b90d0 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xe2, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xe2, 4) | inferred |
| 129 | 0x3b90d0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xe2, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xe2, 4) | inferred |
| 130 | 0x3b90d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 131 | 0x3b90d0 | (unique, 0x10000254, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3b90e0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 133 | 0x3b90e0 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xea, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xea, 4) | inferred |
| 134 | 0x3b90e0 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xea, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xea, 4) | inferred |
| 135 | 0x3b90e0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xea, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xea, 4) | inferred |
| 136 | 0x3b90e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 137 | 0x3b90e0 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0x1000025c, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 138 | 0x3b90e0 | (unique, 0x1000099d, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0xc, 8)) | (unique, 0x1000099d, 8) | (unique, 0x1000025c, 8), (const, 0xc, 8) | inferred |
| 139 | 0x3b90e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000099d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099d, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3b90e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3b90f0 | *((unique, 0x10000b68, 8)) = (unique, 0x10000c40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b68, 8), (unique, 0x10000c40, 4) | exact |
| 142 | 0x3b90f0 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xf7, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xf7, 4) | inferred |
| 143 | 0x3b90f0 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xf7, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xf7, 4) | inferred |
| 144 | 0x3b90f0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xf7, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xf7, 4) | inferred |
| 145 | 0x3b90f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 146 | 0x3b90f0 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff8c, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 8), (const, 0x0, 4) | inferred |
| 147 | 0x3b90f0 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff8c, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff8c, 8), (const, 0x4, 4) | inferred |
| 148 | 0x3b90f0 | (unique, 0x10000b58, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0x10000b58, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 149 | 0x3b90f0 | (unique, 0x10000b60, 8) = ptrsub((unique, 0x10000b58, 8), (const, 0xc, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000b58, 8), (const, 0xc, 8) | inferred |
| 150 | 0x3b90f0 | (unique, 0x10000b68, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x0, 8)) | (unique, 0x10000b68, 8) | (unique, 0x10000b60, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3b90f0 | (unique, 0x10000b70, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0x10000b70, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 152 | 0x3b90f0 | (unique, 0x10000b78, 8) = ptrsub((unique, 0x10000b70, 8), (const, 0xc, 8)) | (unique, 0x10000b78, 8) | (unique, 0x10000b70, 8), (const, 0xc, 8) | inferred |
| 153 | 0x3b90f0 | (unique, 0x10000b80, 8) = ptrsub((unique, 0x10000b78, 8), (const, 0x4, 8)) | (unique, 0x10000b80, 8) | (unique, 0x10000b78, 8), (const, 0x4, 8) | inferred |
| 154 | 0x3b90f0 | *((unique, 0x10000b80, 8)) = (unique, 0x10000c44, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b80, 8), (unique, 0x10000c44, 4) | exact |
| 155 | 0x3b90f0 | (unique, 0x10000c40, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000c40, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 156 | 0x3b90f0 | (unique, 0x10000c44, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000c44, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 157 | 0x3b90f8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 158 | 0x3b90f8 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0xfc, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0xfc, 4) | inferred |
| 159 | 0x3b90f8 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0xfc, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0xfc, 4) | inferred |
| 160 | 0x3b90f8 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0xfc, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0xfc, 4) | inferred |
| 161 | 0x3b90f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 162 | 0x3b90f8 | (unique, 0x10000284, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0x10000284, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 163 | 0x3b90f8 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 164 | 0x3b90f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b5, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3b9100 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x70, 8) | inferred |
| 166 | 0x3b9104 | *((unique, 0x10000b98, 8)) = (unique, 0x10000c48, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b98, 8), (unique, 0x10000c48, 4) | exact |
| 167 | 0x3b9104 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x107, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x107, 4) | inferred |
| 168 | 0x3b9104 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x107, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x107, 4) | inferred |
| 169 | 0x3b9104 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x107, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x107, 4) | inferred |
| 170 | 0x3b9104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x107, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x107, 4) | inferred |
| 171 | 0x3b9104 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 172 | 0x3b9104 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 173 | 0x3b9104 | (unique, 0x10000b88, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0x10000b88, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 174 | 0x3b9104 | (unique, 0x10000b90, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x0, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000b88, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3b9104 | (unique, 0x10000b98, 8) = ptrsub((unique, 0x10000b90, 8), (const, 0x0, 8)) | (unique, 0x10000b98, 8) | (unique, 0x10000b90, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3b9104 | (unique, 0x10000ba0, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0x10000ba0, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 177 | 0x3b9104 | (unique, 0x10000ba8, 8) = ptrsub((unique, 0x10000ba0, 8), (const, 0x0, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x10000ba0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3b9104 | (unique, 0x10000bb0, 8) = ptrsub((unique, 0x10000ba8, 8), (const, 0x4, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x10000ba8, 8), (const, 0x4, 8) | inferred |
| 179 | 0x3b9104 | *((unique, 0x10000bb0, 8)) = (unique, 0x10000c4c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bb0, 8), (unique, 0x10000c4c, 4) | exact |
| 180 | 0x3b9104 | (unique, 0x10000c48, 4) = cast((stack, 0xffffffffffffff98, 4)) | (unique, 0x10000c48, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 181 | 0x3b9104 | (unique, 0x10000c4c, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000c4c, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 182 | 0x3b910c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 183 | 0x3b910c | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff80, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | inferred |
| 184 | 0x3b910c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x10d, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x10d, 4) | inferred |
| 185 | 0x3b910c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x10d, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x10d, 4) | inferred |
| 186 | 0x3b910c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x10d, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x10d, 4) | inferred |
| 187 | 0x3b910c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 188 | 0x3b910c | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0xe0, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0xe0, 8) | inferred |
| 189 | 0x3b9114 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 190 | 0x3b9114 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff84, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | inferred |
| 191 | 0x3b9114 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x113, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x113, 4) | inferred |
| 192 | 0x3b9114 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x113, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x113, 4) | inferred |
| 193 | 0x3b9114 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x113, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x113, 4) | inferred |
| 194 | 0x3b9114 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 195 | 0x3b9114 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0xe4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0xe4, 8) | inferred |
| 196 | 0x3b911c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 197 | 0x3b911c | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 198 | 0x3b911c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x119, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x119, 4) | inferred |
| 199 | 0x3b911c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x119, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x119, 4) | inferred |
| 200 | 0x3b911c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x119, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x119, 4) | inferred |
| 201 | 0x3b911c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x119, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x119, 4) | inferred |
| 202 | 0x3b911c | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0xe2, 8) | inferred |
| 203 | 0x3b9120 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x68, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 204 | 0x3b9120 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x11b, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x11b, 4) | inferred |
| 205 | 0x3b9120 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x11b, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x11b, 4) | inferred |
| 206 | 0x3b9120 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x11b, 4) | inferred |
| 207 | 0x3b9120 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11b, 4) | inferred |
| 208 | 0x3b9120 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11b, 4) | inferred |
| 209 | 0x3b9120 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11b, 4) | inferred |
| 210 | 0x3b9120 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x11b, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x11b, 4) | inferred |
| 211 | 0x3b9120 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11b, 4) | inferred |
| 212 | 0x3b9124 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 213 | 0x3b9128 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x90, 8) | inferred |
| 214 | 0x3b912c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 215 | 0x3b912c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 216 | 0x3b912c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x12f, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x12f, 4) | inferred |
| 217 | 0x3b912c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x131, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x131, 4) | inferred |
| 218 | 0x3b912c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x12f, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x12f, 4) | inferred |
| 219 | 0x3b912c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x131, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x131, 4) | inferred |
| 220 | 0x3b912c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x12f, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x12f, 4) | inferred |
| 221 | 0x3b912c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x131, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x131, 4) | inferred |
| 222 | 0x3b912c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12f, 4) | inferred |
| 223 | 0x3b912c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x131, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x131, 4) | inferred |
| 224 | 0x3b912c | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0xd0, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0xd0, 8) | inferred |
| 225 | 0x3b912c | (unique, 0x74100, 8) = ptrsub((register, 0x4098, 8), (const, 0xd8, 8)) | (unique, 0x74100, 8) | (register, 0x4098, 8), (const, 0xd8, 8) | inferred |
| 226 | 0x3b9130 | *((unique, 0x100009c5, 8)) = (unique, 0x10000c50, 8) |  | (const, 0x1b1, 4), (unique, 0x100009c5, 8), (unique, 0x10000c50, 8) | exact |
| 227 | 0x3b9130 | *((unique, 0x74100, 8)) = (unique, 0x10000c58, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000c58, 8) | exact |
| 228 | 0x3b9130 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x135, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x135, 4) | inferred |
| 229 | 0x3b9130 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x137, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x137, 4) | inferred |
| 230 | 0x3b9130 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x135, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x135, 4) | inferred |
| 231 | 0x3b9130 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x137, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x137, 4) | inferred |
| 232 | 0x3b9130 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x135, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x135, 4) | inferred |
| 233 | 0x3b9130 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x137, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x137, 4) | inferred |
| 234 | 0x3b9130 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x135, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x135, 4) | inferred |
| 235 | 0x3b9130 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x137, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x137, 4) | inferred |
| 236 | 0x3b9130 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x70, 8) | inferred |
| 237 | 0x3b9130 | (unique, 0x100002ec, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3b9130 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4098, 8), (const, 0x70, 8)) | (unique, 0x100002f4, 8) | (register, 0x4098, 8), (const, 0x70, 8) | inferred |
| 239 | 0x3b9130 | (unique, 0x100009c5, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 240 | 0x3b9130 | (unique, 0x100009cd, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3b9130 | (unique, 0x74100, 8) = ptrsub((unique, 0x100009cd, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100009cd, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3b9130 | (unique, 0x10000c50, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c50, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 243 | 0x3b9130 | (unique, 0x10000c58, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c58, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 244 | 0x3b9134 | *((unique, 0x100009dd, 8)) = (unique, 0x10000c60, 8) |  | (const, 0x1b1, 4), (unique, 0x100009dd, 8), (unique, 0x10000c60, 8) | exact |
| 245 | 0x3b9134 | *((unique, 0x74100, 8)) = (unique, 0x10000c68, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000c68, 8) | exact |
| 246 | 0x3b9134 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x13b, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x13b, 4) | inferred |
| 247 | 0x3b9134 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x13d, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x13d, 4) | inferred |
| 248 | 0x3b9134 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x13b, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x13b, 4) | inferred |
| 249 | 0x3b9134 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x13d, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x13d, 4) | inferred |
| 250 | 0x3b9134 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x13b, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x13b, 4) | inferred |
| 251 | 0x3b9134 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x13d, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x13d, 4) | inferred |
| 252 | 0x3b9134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 253 | 0x3b9134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13d, 4) | inferred |
| 254 | 0x3b9134 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 255 | 0x3b9134 | (unique, 0x1000030c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3b9134 | (unique, 0x10000314, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000314, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 257 | 0x3b9134 | (unique, 0x100009dd, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100009dd, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3b9134 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3b9134 | (unique, 0x74100, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100009e5, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3b9134 | (unique, 0x10000c60, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c60, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 261 | 0x3b9134 | (unique, 0x10000c68, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c68, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 262 | 0x3b9138 | *((unique, 0x100009f5, 8)) = (unique, 0x10000c70, 8) |  | (const, 0x1b1, 4), (unique, 0x100009f5, 8), (unique, 0x10000c70, 8) | exact |
| 263 | 0x3b9138 | *((unique, 0x74100, 8)) = (unique, 0x10000c78, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000c78, 8) | exact |
| 264 | 0x3b9138 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x141, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x141, 4) | inferred |
| 265 | 0x3b9138 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x143, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x143, 4) | inferred |
| 266 | 0x3b9138 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x141, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x141, 4) | inferred |
| 267 | 0x3b9138 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x143, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x143, 4) | inferred |
| 268 | 0x3b9138 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x141, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x141, 4) | inferred |
| 269 | 0x3b9138 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x143, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x143, 4) | inferred |
| 270 | 0x3b9138 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x141, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x141, 4) | inferred |
| 271 | 0x3b9138 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 272 | 0x3b9138 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x90, 8) | inferred |
| 273 | 0x3b9138 | (unique, 0x1000032c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3b9138 | (unique, 0x10000334, 8) = ptrsub((register, 0x4098, 8), (const, 0x90, 8)) | (unique, 0x10000334, 8) | (register, 0x4098, 8), (const, 0x90, 8) | inferred |
| 275 | 0x3b9138 | (unique, 0x100009f5, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 276 | 0x3b9138 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3b9138 | (unique, 0x74100, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100009fd, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3b9138 | (unique, 0x10000c70, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c70, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 279 | 0x3b9138 | (unique, 0x10000c78, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c78, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 280 | 0x3b913c | (unique, 0x10000bb8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bb8, 4) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 281 | 0x3b913c | (unique, 0x10000344, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000344, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 282 | 0x3b9140 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001bf, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001bf, 1), (const, 0x0, 4) | inferred |
| 283 | 0x3b9140 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b9420, 1) |  | (ram, 0x3b9420, 1), (unique, 0x30c00, 1) | inferred |
| 284 | 0x3b9140 | (unique, 0x100001bf, 1) = int_and((unique, 0x10000bb8, 4), (const, 0x1000000, 4)) | (unique, 0x100001bf, 1) | (unique, 0x10000bb8, 4), (const, 0x1000000, 4) | inferred |
| 285 | 0x3b9148 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 286 | 0x3b9148 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9224, 1) |  | (ram, 0x3b9224, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x3b914c | (unique, 0x10000c80, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c80, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 288 | 0x3b914c | (register, 0x4008, 8) = cast((unique, 0x10000c80, 8)) | (register, 0x4008, 8) | (unique, 0x10000c80, 8) | inferred |
| 289 | 0x3b9154 | (unique, 0x4fd00, 4) = int_mult((stack, 0xffffffffffffff88, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc, 4) | inferred |
| 290 | 0x3b9158 | (unique, 0xb700, 8) = int_sext((unique, 0x10000c88, 4)) | (unique, 0xb700, 8) | (unique, 0x10000c88, 4) | inferred |
| 291 | 0x3b9158 | (unique, 0x10000354, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 292 | 0x3b9158 | (unique, 0x10000c94, 8) = (unique, 0x10000c8c, 8) + (unique, 0xb700, 8) | (unique, 0x10000c94, 8) | (unique, 0x10000c8c, 8), (unique, 0xb700, 8) | exact |
| 293 | 0x3b9158 | (unique, 0x10000c88, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000c88, 4) | (unique, 0x4fd00, 4) | inferred |
| 294 | 0x3b9158 | (unique, 0x10000c8c, 8) = cast((unique, 0x10000354, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000354, 8) | inferred |
| 295 | 0x3b9158 | (unique, 0x22800, 8) = cast((unique, 0x10000c94, 8)) | (unique, 0x22800, 8) | (unique, 0x10000c94, 8) | inferred |
| 296 | 0x3b915c | *((register, 0x4008, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22800, 8) | exact |
| 297 | 0x3b915c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x168, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x168, 4) | inferred |
| 298 | 0x3b915c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x168, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x168, 4) | inferred |
| 299 | 0x3b915c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x168, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x168, 4) | inferred |
| 300 | 0x3b915c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x168, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x168, 4) | inferred |
| 301 | 0x3b9160 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 302 | 0x3b9160 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x16a, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x16a, 4) | inferred |
| 303 | 0x3b9160 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x16a, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x16a, 4) | inferred |
| 304 | 0x3b9160 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x16a, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x16a, 4) | inferred |
| 305 | 0x3b9160 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16a, 4) | inferred |
| 306 | 0x3b9160 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 307 | 0x3b9164 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 308 | 0x3b9164 | if ((unique, 0x31600, 1)) goto (ram, 0x3b931c, 1) |  | (ram, 0x3b931c, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x3b916c | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x10000c9c, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000c9c, 8),... | inferred |
| 310 | 0x3b916c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x16f, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x16f, 4) | inferred |
| 311 | 0x3b916c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x16f, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x16f, 4) | inferred |
| 312 | 0x3b916c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x16f, 4) | inferred |
| 313 | 0x3b916c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16f, 4) | inferred |
| 314 | 0x3b916c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x16f, 4) | inferred |
| 315 | 0x3b916c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16f, 4) | inferred |
| 316 | 0x3b916c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x16f, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x16f, 4) | inferred |
| 317 | 0x3b916c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16f, 4) | inferred |
| 318 | 0x3b916c | (unique, 0x10000c9c, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000c9c, 8) | (register, 0x4008, 8) | inferred |
| 319 | 0x3b9170 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3b9170 | if ((unique, 0x31600, 1)) goto (ram, 0x3b9478, 1) |  | (ram, 0x3b9478, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x3b9174 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 322 | 0x3b9174 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 323 | 0x3b9174 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 324 | 0x3b9174 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b91a8, 1) |  | (ram, 0x3b91a8, 1), (unique, 0x30c00, 1) | inferred |
| 325 | 0x3b917c | (unique, 0x10000ca4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ca4, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 326 | 0x3b917c | (register, 0x4008, 8) = cast((unique, 0x10000ca4, 8)) | (register, 0x4008, 8) | (unique, 0x10000ca4, 8) | inferred |
| 327 | 0x3b9180 | (unique, 0x4fd00, 4) = int_mult((stack, 0xffffffffffffff88, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4, 4) | inferred |
| 328 | 0x3b9184 | (unique, 0xb700, 8) = int_sext((unique, 0x10000cac, 4)) | (unique, 0xb700, 8) | (unique, 0x10000cac, 4) | inferred |
| 329 | 0x3b9184 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 330 | 0x3b9184 | (unique, 0x22800, 8) = ptradd((unique, 0x1000036c, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000036c, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 331 | 0x3b9184 | (unique, 0x10000cac, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000cac, 4) | (unique, 0x4fd00, 4) | inferred |
| 332 | 0x3b9188 | *((register, 0x4008, 8)) = (unique, 0x10000cb0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000cb0, 8) | exact |
| 333 | 0x3b9188 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x189, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x189, 4) | inferred |
| 334 | 0x3b9188 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x189, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x189, 4) | inferred |
| 335 | 0x3b9188 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x189, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x189, 4) | inferred |
| 336 | 0x3b9188 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x189, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x189, 4) | inferred |
| 337 | 0x3b9188 | (unique, 0x10000cb0, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000cb0, 8) | (unique, 0x22800, 8) | inferred |
| 338 | 0x3b918c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 339 | 0x3b918c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x18b, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x18b, 4) | inferred |
| 340 | 0x3b918c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x18b, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x18b, 4) | inferred |
| 341 | 0x3b918c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x18b, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x18b, 4) | inferred |
| 342 | 0x3b918c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18b, 4) | inferred |
| 343 | 0x3b918c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 344 | 0x3b9190 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 345 | 0x3b9190 | if ((unique, 0x31600, 1)) goto (ram, 0x3b9344, 1) |  | (ram, 0x3b9344, 1), (unique, 0x31600, 1) | inferred |
| 346 | 0x3b919c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 347 | 0x3b919c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x191, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x191, 4) | inferred |
| 348 | 0x3b919c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x191, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x191, 4) | inferred |
| 349 | 0x3b919c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x191, 4) | inferred |
| 350 | 0x3b919c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x191, 4) | inferred |
| 351 | 0x3b919c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x191, 4) | inferred |
| 352 | 0x3b919c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x191, 4) | inferred |
| 353 | 0x3b919c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x191, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x191, 4) | inferred |
| 354 | 0x3b919c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x191, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x191, 4) | inferred |
| 355 | 0x3b91a0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x4fd00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x4fd00, 4) | inferred |
| 356 | 0x3b91a4 | if ((register, 0x108, 1)) goto (ram, 0x3b9478, 1) |  | (ram, 0x3b9478, 1), (register, 0x108, 1) | inferred |
| 357 | 0x3b91a8 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 358 | 0x3b91a8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 359 | 0x3b91a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 360 | 0x3b91a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b91d4, 1) |  | (ram, 0x3b91d4, 1), (unique, 0x30c00, 1) | inferred |
| 361 | 0x3b91a8 | (ram, 0x99b08c, 4) = phi((ram, 0x99b08c, 4), (ram, 0x99b08c, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (ram, 0x99b08c, 4) | inferred |
| 362 | 0x3b91a8 | (ram, 0x99b090, 4) = phi((ram, 0x99b090, 4), (ram, 0x99b090, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (ram, 0x99b090, 4) | inferred |
| 363 | 0x3b91a8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 364 | 0x3b91a8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 365 | 0x3b91a8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 366 | 0x3b91a8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 367 | 0x3b91a8 | (ram, 0x95bf70, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 368 | 0x3b91a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 369 | 0x3b91b0 | (unique, 0x10000cb8, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000cb8, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 370 | 0x3b91b0 | (register, 0x4008, 8) = cast((unique, 0x10000cb8, 8)) | (register, 0x4008, 8) | (unique, 0x10000cb8, 8) | inferred |
| 371 | 0x3b91b4 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffff88, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2, 4) | inferred |
| 372 | 0x3b91b8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000cc0, 4)) | (unique, 0xb700, 8) | (unique, 0x10000cc0, 4) | inferred |
| 373 | 0x3b91b8 | (unique, 0x10000384, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 374 | 0x3b91b8 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 375 | 0x3b91b8 | (unique, 0x22800, 8) = ptradd((unique, 0x10000cc4, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000cc4, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 376 | 0x3b91b8 | (unique, 0x10000cc0, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000cc0, 4) | (unique, 0x4fd00, 4) | inferred |
| 377 | 0x3b91b8 | (unique, 0x10000cc4, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x0, 4)) | (unique, 0x10000cc4, 8) | (unique, 0x10000a0d, 8), (const, 0x0, 4) | inferred |
| 378 | 0x3b91bc | *((register, 0x4008, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22800, 8) | exact |
| 379 | 0x3b91bc | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x1b4, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x1b4, 4) | inferred |
| 380 | 0x3b91bc | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x1b4, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x1b4, 4) | inferred |
| 381 | 0x3b91bc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x1b4, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x1b4, 4) | inferred |
| 382 | 0x3b91bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b4, 4) | inferred |
| 383 | 0x3b91c0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 384 | 0x3b91c0 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x1b6, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x1b6, 4) | inferred |
| 385 | 0x3b91c0 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x1b6, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x1b6, 4) | inferred |
| 386 | 0x3b91c0 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x1b6, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x1b6, 4) | inferred |
| 387 | 0x3b91c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b6, 4) | inferred |
| 388 | 0x3b91c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 389 | 0x3b91c4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 390 | 0x3b91c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3b931c, 1) |  | (ram, 0x3b931c, 1), (unique, 0x31600, 1) | inferred |
| 391 | 0x3b91cc | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 392 | 0x3b91cc | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x1bb, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x1bb, 4) | inferred |
| 393 | 0x3b91cc | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x1bb, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x1bb, 4) | inferred |
| 394 | 0x3b91cc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4) | inferred |
| 395 | 0x3b91cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4) | inferred |
| 396 | 0x3b91cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1bb, 4) | inferred |
| 397 | 0x3b91cc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x1bb, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x1bb, 4) | inferred |
| 398 | 0x3b91cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1bb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1bb, 4) | inferred |
| 399 | 0x3b91d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 400 | 0x3b91d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9478, 1) |  | (ram, 0x3b9478, 1), (unique, 0x31500, 1) | inferred |
| 401 | 0x3b91d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x3b91d4 | (ram, 0x99b08c, 4) = phi((ram, 0x99b08c, 4), (ram, 0x99b08c, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (ram, 0x99b08c, 4) | inferred |
| 403 | 0x3b91d4 | (ram, 0x99b090, 4) = phi((ram, 0x99b090, 4), (ram, 0x99b090, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (ram, 0x99b090, 4) | inferred |
| 404 | 0x3b91d4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 405 | 0x3b91d4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 406 | 0x3b91d4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 407 | 0x3b91d4 | (ram, 0x95bf70, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 408 | 0x3b91d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 409 | 0x3b91d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 410 | 0x3b91dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 411 | 0x3b91dc | if ((unique, 0x2400, 1)) goto (ram, 0x3b9224, 1) |  | (ram, 0x3b9224, 1), (unique, 0x2400, 1) | inferred |
| 412 | 0x3b91e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 413 | 0x3b91e0 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 414 | 0x3b91e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0xe2, 8) | inferred |
| 415 | 0x3b91e4 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 416 | 0x3b91ec | (register, 0x40c0, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 417 | 0x3b91f0 | (unique, 0x10000ccc, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ccc, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 418 | 0x3b91f0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 419 | 0x3b91f0 | (ram, 0x99b08c, 4) = phi((ram, 0x99b08c, 4), (ram, 0x99b08c, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (ram, 0x99b08c, 4) | inferred |
| 420 | 0x3b91f0 | (ram, 0x99b090, 4) = phi((ram, 0x99b090, 4), (ram, 0x99b090, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (ram, 0x99b090, 4) | inferred |
| 421 | 0x3b91f0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 422 | 0x3b91f0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 423 | 0x3b91f0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 424 | 0x3b91f0 | (ram, 0x95bf70, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 425 | 0x3b91f0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 426 | 0x3b91f0 | (register, 0x4008, 8) = cast((unique, 0x10000ccc, 8)) | (register, 0x4008, 8) | (unique, 0x10000ccc, 8) | inferred |
| 427 | 0x3b91f4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 428 | 0x3b91f8 | *((register, 0x4008, 8)) = (unique, 0x10000cd4, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000cd4, 8) | exact |
| 429 | 0x3b91f8 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x1e3, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x1e3, 4) | inferred |
| 430 | 0x3b91f8 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x1e3, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x1e3, 4) | inferred |
| 431 | 0x3b91f8 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x1e3, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x1e3, 4) | inferred |
| 432 | 0x3b91f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e3, 4) | inferred |
| 433 | 0x3b91f8 | (unique, 0x10000cd4, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x24100, 8) | inferred |
| 434 | 0x3b91fc | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 435 | 0x3b91fc | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x1e9, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x1e9, 4) | inferred |
| 436 | 0x3b91fc | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x1e9, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x1e9, 4) | inferred |
| 437 | 0x3b91fc | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x1e9, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x1e9, 4) | inferred |
| 438 | 0x3b91fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e9, 4) | inferred |
| 439 | 0x3b91fc | (unique, 0x100003c4, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100003c4, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 440 | 0x3b91fc | (unique, 0xe300, 8) = ptradd((unique, 0x100003c4, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c4, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 441 | 0x3b9200 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 442 | 0x3b9200 | if ((unique, 0x31600, 1)) goto (ram, 0x3b9368, 1) |  | (ram, 0x3b9368, 1), (unique, 0x31600, 1) | inferred |
| 443 | 0x3b920c | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x10000cdc, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x10000cdc, 8),... | inferred |
| 444 | 0x3b920c | (register, 0x4010, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 445 | 0x3b920c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x1ef, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x1ef, 4) | inferred |
| 446 | 0x3b920c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x1ef, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x1ef, 4) | inferred |
| 447 | 0x3b920c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ef, 4) | inferred |
| 448 | 0x3b920c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4) | inferred |
| 449 | 0x3b920c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4) | inferred |
| 450 | 0x3b920c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x1ef, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x1ef, 4) | inferred |
| 451 | 0x3b920c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ef, 4) | inferred |
| 452 | 0x3b920c | (unique, 0x10000cdc, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000cdc, 8) | (register, 0x4008, 8) | inferred |
| 453 | 0x3b9210 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x3b9210 | if ((unique, 0x31600, 1)) goto (ram, 0x3b9478, 1) |  | (ram, 0x3b9478, 1), (unique, 0x31600, 1) | inferred |
| 455 | 0x3b9214 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 456 | 0x3b9214 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 457 | 0x3b9214 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 458 | 0x3b9218 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 459 | 0x3b9220 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 460 | 0x3b9220 | if ((unique, 0x2400, 1)) goto (ram, 0x3b91f0, 1) |  | (ram, 0x3b91f0, 1), (unique, 0x2400, 1) | inferred |
| 461 | 0x3b9224 | (ram, 0x99b08c, 4) = phi((ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x99b08c, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (ram, 0x99b08c, 4), (ram, 0x99b08c, 4) | inferred |
| 462 | 0x3b9224 | (ram, 0x99b090, 4) = phi((ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x99b090, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (ram, 0x99b090, 4), (ram, 0x99b090, 4) | inferred |
| 463 | 0x3b9224 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 464 | 0x3b9224 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 465 | 0x3b9224 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 466 | 0x3b9224 | (ram, 0x95bf70, 4) = phi((ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (ram, 0x95bf70, 4), (ram, 0x95bf70, 4) | inferred |
| 467 | 0x3b9224 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 468 | 0x3b9228 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff84, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | inferred |
| 469 | 0x3b9228 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9420, 1) |  | (ram, 0x3b9420, 1), (unique, 0x31500, 1) | inferred |
| 470 | 0x3b922c | (unique, 0x10000ce4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ce4, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 471 | 0x3b922c | (register, 0x4008, 8) = cast((unique, 0x10000ce4, 8)) | (register, 0x4008, 8) | (unique, 0x10000ce4, 8) | inferred |
| 472 | 0x3b9230 | (unique, 0x4fd00, 4) = int_mult((stack, 0xffffffffffffff84, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x8, 4) | inferred |
| 473 | 0x3b9234 | (unique, 0xb700, 8) = int_sext((unique, 0x10000cec, 4)) | (unique, 0xb700, 8) | (unique, 0x10000cec, 4) | inferred |
| 474 | 0x3b9234 | (unique, 0x100003dc, 8) = (unique, 0xb700, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100003dc, 8) | (unique, 0xb700, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 475 | 0x3b9234 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x100003e4, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 476 | 0x3b9234 | (unique, 0x10000cf8, 8) = (unique, 0x10000cf0, 8) + (unique, 0x100003dc, 8) | (unique, 0x10000cf8, 8) | (unique, 0x10000cf0, 8), (unique, 0x100003dc, 8) | exact |
| 477 | 0x3b9234 | (unique, 0x10000cec, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000cec, 4) | (unique, 0x4fd00, 4) | inferred |
| 478 | 0x3b9234 | (unique, 0x10000cf0, 8) = cast((unique, 0x100003e4, 8)) | (unique, 0x10000cf0, 8) | (unique, 0x100003e4, 8) | inferred |
| 479 | 0x3b9234 | (unique, 0x22800, 8) = cast((unique, 0x10000cf8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000cf8, 8) | inferred |
| 480 | 0x3b9238 | *((register, 0x4008, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22800, 8) | exact |
| 481 | 0x3b9238 | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x21b, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x21b, 4) | inferred |
| 482 | 0x3b9238 | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x21b, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x21b, 4) | inferred |
| 483 | 0x3b9238 | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x21b, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x21b, 4) | inferred |
| 484 | 0x3b9238 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21b, 4) | inferred |
| 485 | 0x3b923c | *((unique, 0x23700, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | exact |
| 486 | 0x3b923c | (ram, 0x99b08c, 4) = indirect((ram, 0x99b08c, 4), (const, 0x21d, 4)) | (ram, 0x99b08c, 4) | (ram, 0x99b08c, 4), (const, 0x21d, 4) | inferred |
| 487 | 0x3b923c | (ram, 0x99b090, 4) = indirect((ram, 0x99b090, 4), (const, 0x21d, 4)) | (ram, 0x99b090, 4) | (ram, 0x99b090, 4), (const, 0x21d, 4) | inferred |
| 488 | 0x3b923c | (ram, 0x95bf70, 4) = indirect((ram, 0x95bf70, 4), (const, 0x21d, 4)) | (ram, 0x95bf70, 4) | (ram, 0x95bf70, 4), (const, 0x21d, 4) | inferred |
| 489 | 0x3b923c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21d, 4) | inferred |
| 490 | 0x3b9240 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 491 | 0x3b9240 | if ((unique, 0x31600, 1)) goto (ram, 0x3b9330, 1) |  | (ram, 0x3b9330, 1), (unique, 0x31600, 1) | inferred |
| 492 | 0x3b9248 | (register, 0x107, 1) = int_sless((unique, 0x10000d00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000d00, 4), (const, 0x0, 4) | inferred |
| 493 | 0x3b9248 | (unique, 0x10000d00, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000d00, 4) | (unique, 0x4fd00, 4) | inferred |
| 494 | 0x3b924c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 495 | 0x3b924c | (unique, 0x34700, 4) = (unique, 0x4fd00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | exact |
| 496 | 0x3b924c | (unique, 0x34700, 4) = phi((unique, 0x10000be0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000be0, 4), (unique, 0x34700, 4) | inferred |
| 497 | 0x3b924c | (unique, 0x10000be0, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000be0, 4) | (unique, 0x4fd00, 4) | inferred |
| 498 | 0x3b9250 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d04, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d04, 4), (const, 0x1, 4) | inferred |
| 499 | 0x3b9250 | (unique, 0x10000d04, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000d04, 4) | (unique, 0x34700, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x3b8ff0\n0x3b902c"]
    BB1["Block 1\n0x3b9478\n0x3b9498"]
    BB2["Block 2\n0x3b9030\n0x3b9048"]
    BB3["Block 3\n0x3b9068\n0x3b9080"]
    BB4["Block 4\n0x3b9478\n0x3b9498"]
    BB5["Block 5\n0x3b9084\n0x3b90c8"]
    BB6["Block 6\n0x3b92f8\n0x3b9498"]
    BB7["Block 7\n0x3b90cc\n0x3b9140"]
    BB8["Block 8\n0x3b9144\n0x3b9148"]
    BB9["Block 9\n0x3b914c\n0x3b9164"]
    BB10["Block 10\n0x3b9168\n0x3b9170"]
    BB11["Block 11\n0x3b9478\n0x3b9498"]
    BB12["Block 12\n0x3b9174\n0x3b9174"]
    BB13["Block 13\n0x3b9178\n0x3b9190"]
    BB14["Block 14\n0x3b9194\n0x3b91a4"]
    BB15["Block 15\n0x3b9478\n0x3b9498"]
    BB16["Block 16\n0x3b91a8\n0x3b91a8"]
    BB17["Block 17\n0x3b91ac\n0x3b91c4"]
    BB18["Block 18\n0x3b931c\n0x3b932c"]
    BB19["Block 19\n0x3b91c8\n0x3b91d0"]
    BB20["Block 20\n0x3b9478\n0x3b9498"]
    BB21["Block 21\n0x3b91d4\n0x3b91dc"]
    BB22["Block 22\n0x3b91e0\n0x3b91ec"]
    BB23["Block 23\n0x3b91f0\n0x3b9200"]
    BB24["Block 24\n0x3b9204\n0x3b9210"]
    BB25["Block 25\n0x3b9478\n0x3b9498"]
    BB26["Block 26\n0x3b9214\n0x3b9220"]
    BB27["Block 27\n0x3b9344\n0x3b9354"]
    BB28["Block 28\n0x3b9224\n0x3b9228"]
    BB29["Block 29\n0x3b922c\n0x3b9240"]
    BB30["Block 30\n0x3b9330\n0x3b9340"]
    BB31["Block 31\n0x3b9378\n0x3b9384"]
    BB32["Block 32\n0x3b9244\n0x3b924c"]
    BB33["Block 33\n0x3b924c\n0x3b924c"]
    BB34["Block 34\n0x3b924c\n0x3b925c"]
    BB35["Block 35\n0x3b925c\n0x3b925c"]
    BB36["Block 36\n0x3b925c\n0x3b9270"]
    BB37["Block 37\n0x3b9478\n0x3b9498"]
    BB38["Block 38\n0x3b9274\n0x3b9288"]
    BB39["Block 39\n0x3b9358\n0x3b9364"]
    BB40["Block 40\n0x3b928c\n0x3b92bc"]
    BB41["Block 41\n0x3b92c0\n0x3b92c4"]
    BB42["Block 42\n0x3b92c8\n0x3b92d0"]
    BB43["Block 43\n0x3b92d4\n0x3b92dc"]
    BB44["Block 44\n0x3b92e0\n0x3b92e8"]
    BB45["Block 45\n0x3b92ec\n0x3b92f4"]
    BB46["Block 46\n0x3b9390\n0x3b93ac"]
    BB47["Block 47\n0x3b93b0\n0x3b93cc"]
    BB48["Block 48\n0x3b93d0\n0x3b93d0"]
    BB49["Block 49\n0x3b93d4\n0x3b93dc"]
    BB50["Block 50\n0x3b93e0\n0x3b940c"]
    BB51["Block 51\n0x3b9410\n0x3b941c"]
    BB52["Block 52\n0x3b9420\n0x3b9454"]
    BB53["Block 53\n0x3b9458\n0x3b945c"]
    BB54["Block 54\n0x3b947c\n0x3b9498"]
    BB55["Block 55\n0x3b9460\n0x3b9498"]
    BB56["Block 56\n0x3b904c\n0x3b905c"]
    BB57["Block 57\n0x3b9060\n0x3b9064"]
    BB58["Block 58\n0x3b9478\n0x3b9498"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB58
    BB2 -->|"branch false"| BB56
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB58
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB52
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB58
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB58
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB31
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB58
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB58
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB23
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB52
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB57
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB58
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB52
    BB40 -->|"branch false"| BB51
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB58
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b8ff0 | 0x3b902c | 0 | 2 |
| 1 | 0x3b9478 | 0x3b9498 | 1 | 0 |
| 2 | 0x3b9030 | 0x3b9048 | 1 | 2 |
| 3 | 0x3b9068 | 0x3b9080 | 1 | 2 |
| 4 | 0x3b9478 | 0x3b9498 | 1 | 0 |
| 5 | 0x3b9084 | 0x3b90c8 | 1 | 2 |
| 6 | 0x3b92f8 | 0x3b9498 | 1 | 0 |
| 7 | 0x3b90cc | 0x3b9140 | 1 | 2 |
| 8 | 0x3b9144 | 0x3b9148 | 1 | 2 |
| 9 | 0x3b914c | 0x3b9164 | 1 | 2 |
| 10 | 0x3b9168 | 0x3b9170 | 1 | 2 |
| 11 | 0x3b9478 | 0x3b9498 | 1 | 0 |
| 12 | 0x3b9174 | 0x3b9174 | 1 | 2 |
| 13 | 0x3b9178 | 0x3b9190 | 1 | 2 |
| 14 | 0x3b9194 | 0x3b91a4 | 1 | 2 |
| 15 | 0x3b9478 | 0x3b9498 | 1 | 0 |
| 16 | 0x3b91a8 | 0x3b91a8 | 2 | 2 |
| 17 | 0x3b91ac | 0x3b91c4 | 1 | 2 |
| 18 | 0x3b931c | 0x3b932c | 2 | 1 |
| 19 | 0x3b91c8 | 0x3b91d0 | 1 | 2 |
| 20 | 0x3b9478 | 0x3b9498 | 1 | 0 |
| 21 | 0x3b91d4 | 0x3b91dc | 2 | 2 |
| 22 | 0x3b91e0 | 0x3b91ec | 1 | 1 |
| 23 | 0x3b91f0 | 0x3b9200 | 2 | 2 |
| 24 | 0x3b9204 | 0x3b9210 | 1 | 2 |
| 25 | 0x3b9478 | 0x3b9498 | 1 | 0 |
| 26 | 0x3b9214 | 0x3b9220 | 1 | 2 |
| 27 | 0x3b9344 | 0x3b9354 | 1 | 1 |
| 28 | 0x3b9224 | 0x3b9228 | 3 | 2 |
| 29 | 0x3b922c | 0x3b9240 | 1 | 2 |
| 30 | 0x3b9330 | 0x3b9340 | 1 | 1 |
| 31 | 0x3b9378 | 0x3b9384 | 4 | 1 |
| 32 | 0x3b9244 | 0x3b924c | 1 | 2 |
| 33 | 0x3b924c | 0x3b924c | 1 | 1 |
| 34 | 0x3b924c | 0x3b925c | 2 | 2 |
| 35 | 0x3b925c | 0x3b925c | 1 | 1 |
| 36 | 0x3b925c | 0x3b9270 | 2 | 2 |
| 37 | 0x3b9478 | 0x3b9498 | 1 | 0 |
| 38 | 0x3b9274 | 0x3b9288 | 1 | 2 |
| 39 | 0x3b9358 | 0x3b9364 | 1 | 1 |
| 40 | 0x3b928c | 0x3b92bc | 1 | 2 |
| 41 | 0x3b92c0 | 0x3b92c4 | 1 | 2 |
| 42 | 0x3b92c8 | 0x3b92d0 | 1 | 2 |
| 43 | 0x3b92d4 | 0x3b92dc | 1 | 2 |
| 44 | 0x3b92e0 | 0x3b92e8 | 1 | 2 |
| 45 | 0x3b92ec | 0x3b92f4 | 2 | 1 |
| 46 | 0x3b9390 | 0x3b93ac | 2 | 1 |
| 47 | 0x3b93b0 | 0x3b93cc | 2 | 2 |
| 48 | 0x3b93d0 | 0x3b93d0 | 1 | 2 |
| 49 | 0x3b93d4 | 0x3b93dc | 3 | 1 |
| 50 | 0x3b93e0 | 0x3b940c | 2 | 2 |
| 51 | 0x3b9410 | 0x3b941c | 3 | 1 |
| 52 | 0x3b9420 | 0x3b9454 | 4 | 2 |
| 53 | 0x3b9458 | 0x3b945c | 1 | 2 |
| 54 | 0x3b947c | 0x3b9498 | 1 | 0 |
| 55 | 0x3b9460 | 0x3b9498 | 1 | 0 |
| 56 | 0x3b904c | 0x3b905c | 1 | 1 |
| 57 | 0x3b9060 | 0x3b9064 | 2 | 1 |
| 58 | 0x3b9478 | 0x3b9498 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x3b8ff0\n0x3b902f"]
    BB1["Block 1\n0x3b9030\n0x3b904b"]
    BB2["Block 2\n0x3b904c\n0x3b905f"]
    BB3["Block 3\n0x3b9060\n0x3b9067"]
    BB4["Block 4\n0x3b9068\n0x3b9083"]
    BB5["Block 5\n0x3b9084\n0x3b90cb"]
    BB6["Block 6\n0x3b90cc\n0x3b9143"]
    BB7["Block 7\n0x3b9144\n0x3b914b"]
    BB8["Block 8\n0x3b914c\n0x3b9167"]
    BB9["Block 9\n0x3b9168\n0x3b9173"]
    BB10["Block 10\n0x3b9174\n0x3b9177"]
    BB11["Block 11\n0x3b9178\n0x3b9193"]
    BB12["Block 12\n0x3b9194\n0x3b91a7"]
    BB13["Block 13\n0x3b91a8\n0x3b91ab"]
    BB14["Block 14\n0x3b91ac\n0x3b91c7"]
    BB15["Block 15\n0x3b91c8\n0x3b91d3"]
    BB16["Block 16\n0x3b91d4\n0x3b91df"]
    BB17["Block 17\n0x3b91e0\n0x3b91ef"]
    BB18["Block 18\n0x3b91f0\n0x3b9203"]
    BB19["Block 19\n0x3b9204\n0x3b9213"]
    BB20["Block 20\n0x3b9214\n0x3b9223"]
    BB21["Block 21\n0x3b9224\n0x3b922b"]
    BB22["Block 22\n0x3b922c\n0x3b9243"]
    BB23["Block 23\n0x3b9244\n0x3b9273"]
    BB24["Block 24\n0x3b9274\n0x3b928b"]
    BB25["Block 25\n0x3b928c\n0x3b92bf"]
    BB26["Block 26\n0x3b92c0\n0x3b92c7"]
    BB27["Block 27\n0x3b92c8\n0x3b92d3"]
    BB28["Block 28\n0x3b92d4\n0x3b92df"]
    BB29["Block 29\n0x3b92e0\n0x3b92eb"]
    BB30["Block 30\n0x3b92ec\n0x3b92f7"]
    BB31["Block 31\n0x3b92f8\n0x3b931b"]
    BB32["Block 32\n0x3b931c\n0x3b932f"]
    BB33["Block 33\n0x3b9330\n0x3b9343"]
    BB34["Block 34\n0x3b9344\n0x3b9357"]
    BB35["Block 35\n0x3b9358\n0x3b9367"]
    BB36["Block 36\n0x3b9368\n0x3b9377"]
    BB37["Block 37\n0x3b9378\n0x3b9387"]
    BB38["Block 38\n0x3b9388\n0x3b938f"]
    BB39["Block 39\n0x3b9390\n0x3b93af"]
    BB40["Block 40\n0x3b93b0\n0x3b93cf"]
    BB41["Block 41\n0x3b93d0\n0x3b93d3"]
    BB42["Block 42\n0x3b93d4\n0x3b93df"]
    BB43["Block 43\n0x3b93e0\n0x3b940f"]
    BB44["Block 44\n0x3b9410\n0x3b941f"]
    BB45["Block 45\n0x3b9420\n0x3b9457"]
    BB46["Block 46\n0x3b9458\n0x3b945f"]
    BB47["Block 47\n0x3b9460\n0x3b9477"]
    BB48["Block 48\n0x3b9478\n0x3b947b"]
    BB49["Block 49\n0x3b947c\n0x3b949b"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB48
    BB4 -->|"CONDITIONAL JUMP"| BB48
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB31
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB45
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB32
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB48
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB48
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB48
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB48
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB45
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB48
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB42
    BB31 -->|"UNCONDITIONAL JUMP"| BB49
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB3
    BB38 -->|"UNCONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b8ff0 | 0x3b902f | 16 |
| 1 | 0x3b9030 | 0x3b904b | 7 |
| 2 | 0x3b904c | 0x3b905f | 5 |
| 3 | 0x3b9060 | 0x3b9067 | 2 |
| 4 | 0x3b9068 | 0x3b9083 | 7 |
| 5 | 0x3b9084 | 0x3b90cb | 18 |
| 6 | 0x3b90cc | 0x3b9143 | 30 |
| 7 | 0x3b9144 | 0x3b914b | 2 |
| 8 | 0x3b914c | 0x3b9167 | 7 |
| 9 | 0x3b9168 | 0x3b9173 | 3 |
| 10 | 0x3b9174 | 0x3b9177 | 1 |
| 11 | 0x3b9178 | 0x3b9193 | 7 |
| 12 | 0x3b9194 | 0x3b91a7 | 5 |
| 13 | 0x3b91a8 | 0x3b91ab | 1 |
| 14 | 0x3b91ac | 0x3b91c7 | 7 |
| 15 | 0x3b91c8 | 0x3b91d3 | 3 |
| 16 | 0x3b91d4 | 0x3b91df | 3 |
| 17 | 0x3b91e0 | 0x3b91ef | 4 |
| 18 | 0x3b91f0 | 0x3b9203 | 5 |
| 19 | 0x3b9204 | 0x3b9213 | 4 |
| 20 | 0x3b9214 | 0x3b9223 | 4 |
| 21 | 0x3b9224 | 0x3b922b | 2 |
| 22 | 0x3b922c | 0x3b9243 | 6 |
| 23 | 0x3b9244 | 0x3b9273 | 12 |
| 24 | 0x3b9274 | 0x3b928b | 6 |
| 25 | 0x3b928c | 0x3b92bf | 13 |
| 26 | 0x3b92c0 | 0x3b92c7 | 2 |
| 27 | 0x3b92c8 | 0x3b92d3 | 3 |
| 28 | 0x3b92d4 | 0x3b92df | 3 |
| 29 | 0x3b92e0 | 0x3b92eb | 3 |
| 30 | 0x3b92ec | 0x3b92f7 | 3 |
| 31 | 0x3b92f8 | 0x3b931b | 9 |
| 32 | 0x3b931c | 0x3b932f | 5 |
| 33 | 0x3b9330 | 0x3b9343 | 5 |
| 34 | 0x3b9344 | 0x3b9357 | 5 |
| 35 | 0x3b9358 | 0x3b9367 | 4 |
| 36 | 0x3b9368 | 0x3b9377 | 4 |
| 37 | 0x3b9378 | 0x3b9387 | 4 |
| 38 | 0x3b9388 | 0x3b938f | 2 |
| 39 | 0x3b9390 | 0x3b93af | 8 |
| 40 | 0x3b93b0 | 0x3b93cf | 8 |
| 41 | 0x3b93d0 | 0x3b93d3 | 1 |
| 42 | 0x3b93d4 | 0x3b93df | 3 |
| 43 | 0x3b93e0 | 0x3b940f | 12 |
| 44 | 0x3b9410 | 0x3b941f | 4 |
| 45 | 0x3b9420 | 0x3b9457 | 14 |
| 46 | 0x3b9458 | 0x3b945f | 2 |
| 47 | 0x3b9460 | 0x3b9477 | 6 |
| 48 | 0x3b9478 | 0x3b947b | 1 |
| 49 | 0x3b947c | 0x3b949b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 16 |
| 16 | 17 |
| 9 | 18 |
| 17 | 19 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 26 |
| 13 | 27 |
| 8 | 28 |
| 28 | 29 |
| 29 | 30 |
| 8 | 31 |
| 29 | 32 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 41 | 49 |
| 49 | 50 |
| 40 | 51 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 2 | 56 |
| 2 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryWorldMallocAddr | RwUInt8 * * |
| parameter | world | RpWorld * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b68, 8) |
| global_write | addr: (unique, 0x10000b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b98, 8) |
| global_write | addr: (unique, 0x10000bb0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100009c5, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100009dd, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100009f5, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320480, 8) |

## Call Graph

```mermaid
flowchart LR
    WorldSectorStreamRead["WorldSectorStreamRead"]
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> WorldSectorStreamRead
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> WorldSectorStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    WorldSectorStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    WorldSectorStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    WorldSectorStreamRead -->|"call"| RwErrorSet_callee
    RwStreamRead_callee["RwStreamRead"]
    WorldSectorStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    WorldSectorStreamRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    WorldSectorStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    WorldSectorStreamRead -->|"call"| RwMemFloat32ToReal_callee
    memset_callee["memset"]
    WorldSectorStreamRead -->|"call"| memset_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    WorldSectorStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamRead_callee["RwStreamRead"]
    WorldSectorStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    WorldSectorStreamRead -->|"call"| RwStreamRead_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    WorldSectorStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamRead_callee["RwStreamRead"]
    WorldSectorStreamRead -->|"call"| RwStreamRead_callee
    None_callee[""]
    WorldSectorStreamRead --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    WorldSectorStreamRead -->|"call"| memcpy_callee
    _rwerror_callee["_rwerror"]
    WorldSectorStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    WorldSectorStreamRead -->|"call"| RwErrorSet_callee
    RwMemNative16_callee["RwMemNative16"]
    WorldSectorStreamRead -->|"call"| RwMemNative16_callee
    _rwerror_callee["_rwerror"]
    WorldSectorStreamRead -->|"call"| _rwerror_callee
    None_callee[""]
    WorldSectorStreamRead --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    WorldSectorStreamRead -->|"call"| _rwPluginRegistryInitObject_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    WorldSectorStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    _rwPluginRegistryInvokeRights_callee["_rwPluginRegistryInvokeRights"]
    WorldSectorStreamRead -->|"call"| _rwPluginRegistryInvokeRights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b9028` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3b9054` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b9060` | No | Yes | RwErrorSet |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b9078` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3b908c` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b909c` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b90ac` | No | Yes | RwMemFloat32ToReal |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3b9120` | No | Yes | memset |
| `RwStreamReadReal` | `—` | `0x320480` | `0x3b916c` | No | Yes | RwStreamReadReal |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b919c` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b91cc` | No | Yes | RwStreamRead |
| `RwStreamReadReal` | `—` | `0x320480` | `0x3b920c` | No | Yes | RwStreamReadReal |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b9268` | No | Yes | RwStreamRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b92a8` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3b92b8` | No | Yes | memcpy |
| `_rwerror` | `—` | `0x32c620` | `0x3b9308` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b9314` | No | Yes | RwErrorSet |
| `RwMemNative16` | `—` | `0x31af30` | `0x3b9360` | No | Yes | RwMemNative16 |
| `_rwerror` | `—` | `0x32c620` | `0x3b9378` | No | Yes | _rwerror |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b941c` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3b9430` | No | Yes | _rwPluginRegistryInitObject |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x3b9450` | No | Yes | _rwPluginRegistryReadDataChunks |
| `_rwPluginRegistryInvokeRights` | `—` | `0x326960` | `0x3b9470` | No | Yes | _rwPluginRegistryInvokeRights |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ac90` | — | — | INDIRECTION | No | Yes |
| `0x897d68` | — | — | DATA | No | Yes |
| `0x3b8e54` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9644` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b96e0` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

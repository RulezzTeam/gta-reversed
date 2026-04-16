# Function: `_rpGeometryNativeRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cab4c` |
| **Signature** | `RpGeometry * _rpGeometryNativeRead(RwStream * stream, RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 476 |
| **Body Range** | `0x3cab4c` .. `0x3cb2bb` |

## Function Metadata

**Comment:**

native.cpp:357
DWARF DIE: 1d9f58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cab4c
 * Signature: RpGeometry * _rpGeometryNativeRead(RwStream * stream, RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysReset @ 0x320e20 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: emu_ArraysVertexAttrib @ 0x31bb60 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: emu_ArraysVertex @ 0x331920 | (global)
 * CALLEE: emu_ArraysStore @ 0x32a2a0 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: ulong | ulong
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: bool | bool
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: long | long
 */

/* native.cpp:357
   DWARF DIE: 1d9f58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * _rpGeometryNativeRead(RwStream *stream,RpGeometry *geometry)

{
  GLuint length;
  uint attributeIndex;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  bool bVar5;
  RwUInt32 RVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  u_native uVar10;
  GLenum type;
  uint uVar11;
  GLenum type_00;
  undefined4 uVar12;
  ulong uVar13;
  ulong extraout_x9;
  char *pcVar14;
  long lVar15;
  uint numComponents;
  ulong uVar16;
  ulong uVar17;
  void *__ptr;
  uint uVar18;
  void *pvVar19;
  uint uVar20;
  uint local_f8;
  uint local_f4;
  void *local_f0;
  void *local_e8;
  void *local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  void *local_88;
  void *local_78;
  void *local_70;
  uint local_64;
  
  if ((geometry->flags >> 0x18 & 1) != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint numStreams@[???]
                       Unresolved local var: int dayOffset@[???]
                       Unresolved local var: int nightOffset@[???]
                       Unresolved local var: int size@[???]
                       Unresolved local var: void * vertexData@[???]
                       Unresolved local var: _rpGeometryStreamBuilder builder@[???]
                       Unresolved local var: OSArray<unsigned_int> swapSizes@[???]
                       Unresolved local var: OSArray<unsigned_int> swapCounts@[???]
                       Unresolved local var: OSArray<unsigned_int> swapOffsets@[???]
                       Unresolved local var: uchar * baseData@[???] */
    if (1 < geometry->numTexCoordSets) {
      geometry->numTexCoordSets = 1;
      geometry->flags = geometry->flags & 0xffffff7b | 4;
    }
    emu_ArraysReset();
                    /* Begin: inline uint ReadInt(RwStream * stream)
                       Unresolved local var: RwUInt32 val@[???] */
    RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
    uVar13 = (ulong)local_64;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint i@[???] */
    if (local_64 == 0) {
      pvVar19 = (void *)0x0;
      local_c8 = (void *)0x0;
      pvVar8 = (void *)0x0;
      __ptr = (void *)0x0;
      local_f4 = 0xffffffff;
      local_88 = (void *)0x0;
      local_f0 = (void *)0x0;
      local_70 = (void *)0x0;
      local_f8 = 0xffffffff;
      uVar13 = extraout_x9;
    }
    else {
      __ptr = (void *)0x0;
      uVar20 = 0;
      pvVar19 = (void *)0x0;
      uVar18 = 0;
      local_f8 = 0xffffffff;
      local_70 = (void *)0x0;
      local_e8 = (void *)0x0;
      local_e0 = (void *)0x0;
      local_d8 = (void *)0x0;
      local_d0 = (void *)0x0;
      local_f0 = (void *)0x0;
      local_a0 = 0;
      local_78 = (void *)0x0;
      local_c8 = (void *)0x0;
      local_c0 = (void *)0x0;
      local_90 = 0;
      local_b8 = (void *)0x0;
      local_88 = (void *)0x0;
      local_98 = 0;
      local_f4 = 0xffffffff;
      uVar16 = 0;
      do {
                    /* Begin: inline void ReadStreamInfo(_rpGeometryStreamBuilder * this, RwStream *
                       stream)
                       Begin: inline uint ReadInt(RwStream * stream)
                       Unresolved local var: RwUInt32 val@[???] */
        uVar17 = (ulong)uVar18;
        RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
        attributeIndex = local_64;
                    /* Begin: inline uint ReadInt(RwStream * stream)
                       Unresolved local var: RwUInt32 val@[???] */
        RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
        uVar1 = local_64;
                    /* Begin: inline GLenum VertexAttrFormatToGL(RQVertexAttributeFormat f) */
                    /* Begin: inline uint ReadInt(RwStream * stream)
                       Unresolved local var: RwUInt32 val@[???] */
        RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
                    /* Begin: inline uint ReadInt(RwStream * stream)
                       Unresolved local var: RwUInt32 val@[???] */
        bVar5 = local_64 != 0;
        RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
        numComponents = local_64;
                    /* Begin: inline uint ReadInt(RwStream * stream)
                       Unresolved local var: RwUInt32 val@[???] */
        RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
        uVar2 = local_64;
                    /* Begin: inline uint ReadInt(RwStream * stream)
                       Unresolved local var: RwUInt32 val@[???] */
        RwStreamReadInt32(stream,(RwInt32 *)&local_64,4);
        uVar3 = local_64;
        uVar11 = (uint)local_a0;
        type = 0x1402;
        type_00 = 0x1400;
        pvVar8 = local_78;
        pvVar7 = local_70;
        pvVar9 = local_c8;
        switch(uVar1) {
        case 0:
          emu_ArraysVertexAttrib(attributeIndex,numComponents,0x1406,bVar5,local_64);
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item)
                       Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
          if (uVar11 < uVar20 + 1) {
            local_a0 = (ulong)(((uVar20 + 1) * 4) / 3 + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
            pvVar7 = malloc(local_a0 << 2);
            if (local_70 != (void *)0x0) {
              memcpy(pvVar7,local_e8,(ulong)uVar20 << 2);
              free(local_e8);
            }
            uVar12 = 4;
            __ptr = pvVar7;
            local_f0 = pvVar7;
            local_e8 = pvVar7;
            local_e0 = pvVar7;
            local_d8 = pvVar7;
            local_d0 = pvVar7;
          }
          else {
            uVar12 = 4;
          }
          break;
        case 2:
          type_00 = 0x1401;
        case 1:
          emu_ArraysVertexAttrib(attributeIndex,numComponents,type_00,bVar5,local_64);
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item)
                       Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
          pvVar4 = local_d0;
          if (uVar11 < uVar20 + 1) {
            local_a0 = (ulong)(((uVar20 + 1) * 4) / 3 + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
            pvVar7 = malloc(local_a0 << 2);
            __ptr = pvVar7;
            local_f0 = pvVar7;
            local_e8 = pvVar7;
            local_e0 = pvVar7;
            local_d8 = pvVar7;
            pvVar4 = pvVar7;
            if (local_70 != (void *)0x0) {
              memcpy(pvVar7,local_d0,(ulong)uVar20 << 2);
              free(local_d0);
            }
          }
          local_d0 = pvVar4;
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item) */
                    /* Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
          *(undefined4 *)((long)pvVar7 + (ulong)uVar20 * 4) = 4;
          local_70 = pvVar7;
          if ((uint)local_98 < uVar18 + 1) {
            local_98 = (ulong)(((uVar18 + 1) * 4) / 3 + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
            pvVar8 = malloc(local_98 << 2);
            if (local_78 != (void *)0x0) {
              memcpy(pvVar8,local_c0,(ulong)uVar18 << 2);
              free(local_c0);
            }
            numComponents = 1;
            pvVar9 = pvVar8;
            local_c0 = pvVar8;
          }
          else {
            numComponents = 1;
          }
          goto LAB_003cb020;
        case 4:
          type = 0x1403;
        case 3:
          emu_ArraysVertexAttrib(attributeIndex,numComponents,type,bVar5,local_64);
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item)
                       Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
          if (uVar11 < uVar20 + 1) {
            local_a0 = (ulong)(((uVar20 + 1) * 4) / 3 + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
            pvVar7 = malloc(local_a0 << 2);
            if (local_70 != (void *)0x0) {
              memcpy(pvVar7,local_d8,(ulong)uVar20 << 2);
              free(local_d8);
            }
            uVar12 = 2;
            __ptr = pvVar7;
            local_f0 = pvVar7;
            local_e8 = pvVar7;
            local_e0 = pvVar7;
            local_d8 = pvVar7;
            local_d0 = pvVar7;
          }
          else {
            uVar12 = 2;
          }
          break;
        default:
          emu_ArraysVertexAttrib(attributeIndex,numComponents,0,bVar5,local_64);
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item)
                       Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
          if (uVar11 < uVar20 + 1) {
            local_a0 = (ulong)(((uVar20 + 1) * 4) / 3 + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
            pvVar7 = malloc(local_a0 << 2);
            if (local_70 != (void *)0x0) {
              memcpy(pvVar7,local_e0,(ulong)uVar20 << 2);
              free(local_e0);
            }
            uVar12 = 1;
            __ptr = pvVar7;
            local_f0 = pvVar7;
            local_e8 = pvVar7;
            local_e0 = pvVar7;
            local_d8 = pvVar7;
            local_d0 = pvVar7;
          }
          else {
            uVar12 = 1;
          }
        }
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item)
                       Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
        *(undefined4 *)((long)pvVar7 + (ulong)uVar20 * 4) = uVar12;
        local_70 = pvVar7;
        if ((uint)local_98 < uVar18 + 1) {
          local_98 = (ulong)(((uVar18 + 1) * 4) / 3 + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
          pvVar8 = malloc(local_98 << 2);
          pvVar9 = pvVar8;
          local_c0 = pvVar8;
          if (local_78 != (void *)0x0) {
            memcpy(pvVar8,local_c8,uVar17 << 2);
            free(local_c8);
          }
        }
LAB_003cb020:
        local_c8 = pvVar9;
        uVar18 = uVar18 + 1;
        uVar20 = uVar20 + 1;
        *(uint *)((long)pvVar8 + uVar17 * 4) = numComponents;
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item)
                       Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
        uVar17 = uVar16 + 1;
        pvVar9 = local_b8;
        if (local_90 <= uVar16) {
          local_90 = (ulong)((uint)((int)uVar17 << 2) / 3 + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
          local_88 = malloc(local_90 << 2);
          bVar5 = pvVar19 != (void *)0x0;
          pvVar19 = local_88;
          pvVar9 = local_88;
          if (bVar5) {
            memcpy(local_88,local_b8,uVar16 << 2);
            free(local_b8);
            pvVar9 = local_88;
          }
        }
        local_b8 = pvVar9;
        *(uint *)((long)pvVar19 + uVar16 * 4) = uVar3;
        if (attributeIndex == 3) {
          local_f4 = uVar3;
        }
        else if (attributeIndex == 6) {
          local_f8 = uVar3;
        }
        uVar16 = uVar17;
        local_78 = pvVar8;
      } while (uVar17 != uVar13);
      uVar13 = (ulong)uVar2;
    }
    length = geometry->numVertices * (GLuint)uVar13;
    pvVar9 = malloc((long)(int)length);
    RVar6 = RwStreamRead(stream,pvVar9,length);
    if (RVar6 == 0) {
                    /* Begin: inline void ~OSArray(OSArray<unsigned_int> * this)
                       Begin: inline void Dealloc(OSArray<unsigned_int> * this) */
      if (pvVar19 != (void *)0x0) {
        free(local_88);
      }
                    /* Begin: inline void ~OSArray(OSArray<unsigned_int> * this)
                       Begin: inline void Dealloc(OSArray<unsigned_int> * this) */
      if (pvVar8 != (void *)0x0) {
        free(local_c8);
      }
                    /* Begin: inline void ~OSArray(OSArray<unsigned_int> * this)
                       Begin: inline void Dealloc(OSArray<unsigned_int> * this) */
      if (local_70 != (void *)0x0) {
        free(local_f0);
      }
      geometry = (RpGeometry *)0x0;
    }
    else {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: uint v@[???] */
      uVar18 = 0;
      if (local_f8 == 0xffffffff || modelNightBoost == false) {
        uVar18 = geometry->numVertices;
      }
      if ((geometry->numVertices != 0) && (local_f8 != 0xffffffff && modelNightBoost != false)) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: uchar * baseData@[???]
                       Begin: lexical_block_0_2_0
                       Unresolved local var: uint v@[???] */
        uVar20 = 0;
        pcVar14 = (char *)((long)pvVar9 + (long)(int)local_f8 + 2);
        do {
                    /* Begin: lexical_block_0_2_0_0 - Disjoint
                       Unresolved local var: RwRGBA * nightColor@[???] */
          uVar20 = uVar20 + 1;
          pcVar14[-2] = pcVar14[-2] + '\f';
          pcVar14[-1] = pcVar14[-1] + '\f';
          *pcVar14 = *pcVar14 + '\x10';
          uVar18 = geometry->numVertices;
          pcVar14 = pcVar14 + (uVar13 & 0xffffffff);
        } while (uVar20 < uVar18);
      }
                    /* Begin: lexical_block_0_4
                       Unresolved local var: uchar * baseData@[???]
                       Begin: lexical_block_0_4_0
                       Unresolved local var: uint v@[???] */
      if ((((local_f4 != 0xffffffff) && (local_f8 != 0xffffffff)) && (modelForceColorAlpha != false)
          ) && (uVar18 != 0)) {
        uVar20 = 0;
        lVar15 = 3;
        do {
                    /* Begin: lexical_block_0_4_0_0
                       Unresolved local var: RwRGBA * nightColor@[???]
                       Unresolved local var: RwRGBA * dayColor@[???] */
          *(undefined1 *)((long)pvVar9 + lVar15 + (int)local_f8) = 0xff;
          *(undefined1 *)((long)pvVar9 + lVar15 + (int)local_f4) = 0xff;
          uVar18 = geometry->numVertices;
          uVar20 = uVar20 + 1;
          lVar15 = lVar15 + (uVar13 & 0xffffffff);
        } while (uVar20 < uVar18);
      }
      emu_ArraysVertex(pvVar9,length,uVar18,(GLuint)uVar13);
      uVar10 = emu_ArraysStore('\0','\x01');
      geometry->vertexBuffer = uVar10;
                    /* Begin: inline void ~OSArray(OSArray<unsigned_int> * this)
                       Begin: inline void Dealloc(OSArray<unsigned_int> * this) */
      if (pvVar19 != (void *)0x0) {
        free(local_88);
      }
                    /* Begin: inline void ~OSArray(OSArray<unsigned_int> * this)
                       Begin: inline void Dealloc(OSArray<unsigned_int> * this) */
      if (pvVar8 != (void *)0x0) {
        free(local_c8);
      }
                    /* Begin: inline void ~OSArray(OSArray<unsigned_int> * this)
                       Begin: inline void Dealloc(OSArray<unsigned_int> * this) */
      if (local_70 != (void *)0x0) {
        free(__ptr);
      }
    }
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cab70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3cab70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cab78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3cab78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3cab78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3cab78` | **CBRANCH** | `` | `(ram, 0x3cb284, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cab7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3cab7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3cab84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x3cab84` | **CBRANCH** | `` | `(ram, 0x3caba0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3cab8c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff7b, 4)` | Bitwise AND |
| 11 | `0x3cab94` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x4, 4)` | Bitwise OR |
| 12 | `0x3cab98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 13 | `0x3cab98` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3cab98` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3cab98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3cab9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 17 | `0x3cab9c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3cab9c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3cab9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3caba0` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 21 | `0x3caba0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3caba0` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3caba0` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3caba0` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3caba0` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3caba4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3cabb0` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005d7, 8), (...` | Direct function call |
| 28 | `0x3cabb0` | **INDIRECT** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cabb0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cabb0` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3cabb0` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3cabb0` | **CAST** | `(unique, 0x100005d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x3cabb4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff9c, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3cabbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x3cabbc` | **CBRANCH** | `` | `(ram, 0x3cb0d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3cabc4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3cabc8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x3cabcc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x3cabd0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x3cabd4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x3cabd8` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 42 | `0x3cabe4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x3cabe8` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x3cabe8` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x3cabec` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3cabec` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x3cabf0` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x3cabf4` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x3cabf8` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x3cabfc` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x3cabfc` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x3cac00` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3cac04` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x3cac08` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x3cac0c` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3cac10` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x3cac10` | **COPY** | `(unique, 0x1000031f, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 58 | `0x3cac10` | **COPY** | `(unique, 0x1000057f, 8)` | `(stack, 0xffffffffffffff88, 8)` | Direct copy/assignment of a value |
| 59 | `0x3cac14` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000031f, 8), (unique, 0x10000327, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3cac14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3cac14` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3cac14` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3cac14` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000057f, 8), (unique, 0x10000587, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3cac14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3cac14` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3cac14` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3cac14` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3cac24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3cac2c` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005df, 8), (...` | Direct function call |
| 86 | `0x3cac2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3cac2c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3cac2c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3cac2c` | **COPY** | `(unique, 0x100002cb, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 90 | `0x3cac2c` | **CAST** | `(unique, 0x100005df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 91 | `0x3cac34` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3cac40` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005e7, 8), (...` | Direct function call |
| 93 | `0x3cac40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3cac40` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3cac40` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3cac40` | **COPY** | `(unique, 0x100002cf, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 97 | `0x3cac40` | **CAST** | `(unique, 0x100005e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 98 | `0x3cac48` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3cac54` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005ef, 8), (...` | Direct function call |
| 100 | `0x3cac54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cac54` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cac54` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3cac54` | **CAST** | `(unique, 0x100005ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x3cac5c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3cac68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x3cac70` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005f7, 8), (...` | Direct function call |
| 107 | `0x3cac70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3cac70` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3cac70` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3cac70` | **COPY** | `(unique, 0x100002d3, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 111 | `0x3cac70` | **CAST** | `(unique, 0x100005f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 112 | `0x3cac78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3cac84` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005ff, 8), (...` | Direct function call |
| 114 | `0x3cac84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3cac84` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3cac84` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3cac84` | **COPY** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 118 | `0x3cac84` | **CAST** | `(unique, 0x100005ff, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x3cac8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3cac9c` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000607, 8), (...` | Direct function call |
| 121 | `0x3cac9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3cac9c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3cac9c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3cac9c` | **COPY** | `(unique, 0x100002db, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 125 | `0x3cac9c` | **CAST** | `(unique, 0x10000607, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 126 | `0x3caca8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x3caca8` | **SUBPIECE** | `(register, 0x4098, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x3cacbc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1402, 4)` | Direct copy/assignment of a value |
| 129 | `0x3cacc4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1400, 4)` | Direct copy/assignment of a value |
| 130 | `0x3cacc8` | **BRANCHIND** | `` | `(unique, 0x100002cf, 4)` | Indirect (computed) branch; target from register/memory |
| 131 | `0x3cacc8` | **COPY** | `(unique, 0x100005b7, 8)` | `(stack, 0xffffffffffffff88, 8)` | Direct copy/assignment of a value |
| 132 | `0x3cacc8` | **COPY** | `(unique, 0x100005bf, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 133 | `0x3cacc8` | **COPY** | `(unique, 0x100005c7, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 134 | `0x3cace0` | **CALL** | `` | `(ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4),...` | Direct function call |
| 135 | `0x3cace0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3cace0` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3cace0` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3cace8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x3cacec` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 140 | `0x3cacf0` | **CBRANCH** | `` | `(ram, 0x3caf80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3cacf8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 142 | `0x3cad08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 143 | `0x3cad08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x3cad08` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 145 | `0x3cad0c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 146 | `0x3cad14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x3cad14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3cad14` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3cad14` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3cad20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x3cad20` | **CBRANCH** | `` | `(ram, 0x3cad44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3cad28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3cad2c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 154 | `0x3cad38` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff18...` | Direct function call |
| 155 | `0x3cad38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3cad38` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3cad38` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3cad40` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff18, 8)` | Direct function call |
| 159 | `0x3cad40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3cad40` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3cad40` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3cad44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 163 | `0x3cad44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3cad44` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3cad44` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3cad48` | **BRANCH** | `` | `(ram, 0x3caedc, 1)` | Unconditional jump to target address |
| 167 | `0x3cad48` | **COPY** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 168 | `0x3cad48` | **COPY** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 169 | `0x3cad48` | **COPY** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 170 | `0x3cad48` | **COPY** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 171 | `0x3cad48` | **COPY** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 172 | `0x3cad48` | **COPY** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 173 | `0x3cad60` | **CALL** | `` | `(ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4),...` | Direct function call |
| 174 | `0x3cad60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3cad60` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3cad60` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3cad68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x3cad6c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 179 | `0x3cad70` | **CBRANCH** | `` | `(ram, 0x3caf8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3cad78` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 181 | `0x3cad88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 182 | `0x3cad88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3cad88` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 184 | `0x3cad8c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 185 | `0x3cad94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 186 | `0x3cad94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3cad94` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3cad94` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3cada0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x3cada0` | **CBRANCH** | `` | `(ram, 0x3cadc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3cada8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x3cadac` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 193 | `0x3cadb8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff20...` | Direct function call |
| 194 | `0x3cadb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3cadb8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3cadb8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3cadc0` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff20, 8)` | Direct function call |
| 198 | `0x3cadc0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3cadc0` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3cadc0` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3cadc4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 202 | `0x3cadc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3cadc4` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3cadc4` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3cadc8` | **BRANCH** | `` | `(ram, 0x3caedc, 1)` | Unconditional jump to target address |
| 206 | `0x3cadc8` | **COPY** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 207 | `0x3cadc8` | **COPY** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 208 | `0x3cadc8` | **COPY** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 209 | `0x3cadc8` | **COPY** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 210 | `0x3cadc8` | **COPY** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 211 | `0x3cadc8` | **COPY** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 212 | `0x3cadcc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1401, 4)` | Direct copy/assignment of a value |
| 213 | `0x3cadd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3cade4` | **CALL** | `` | `(ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4),...` | Direct function call |
| 215 | `0x3cade4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3cade4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3cade4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3cadec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x3cadf0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 220 | `0x3cadf4` | **CBRANCH** | `` | `(ram, 0x3caef0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3cadf4` | **COPY** | `(unique, 0x100002e7, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 222 | `0x3cadf4` | **COPY** | `(unique, 0x1000032f, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 223 | `0x3cadf4` | **COPY** | `(unique, 0x10000387, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 224 | `0x3cadf4` | **COPY** | `(unique, 0x100003cf, 8)` | `(stack, 0xffffffffffffff18, 8)` | Direct copy/assignment of a value |
| 225 | `0x3cadf4` | **COPY** | `(unique, 0x10000417, 8)` | `(stack, 0xffffffffffffff20, 8)` | Direct copy/assignment of a value |
| 226 | `0x3cadf4` | **COPY** | `(unique, 0x1000045f, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 227 | `0x3cadf4` | **COPY** | `(unique, 0x100004a7, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 228 | `0x3cadfc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 229 | `0x3cae0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 230 | `0x3cae0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x3cae0c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 232 | `0x3cae10` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 233 | `0x3cae18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 234 | `0x3cae18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3cae18` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3cae18` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3cae28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x3cae28` | **CBRANCH** | `` | `(ram, 0x3cae4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3cae28` | **COPY** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 240 | `0x3cae28` | **COPY** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 241 | `0x3cae28` | **COPY** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 242 | `0x3cae28` | **COPY** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 243 | `0x3cae28` | **COPY** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 244 | `0x3cae28` | **COPY** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 245 | `0x3cae30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 246 | `0x3cae34` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 247 | `0x3cae40` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff30...` | Direct function call |
| 248 | `0x3cae40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3cae40` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3cae40` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3cae48` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff30, 8)` | Direct function call |
| 252 | `0x3cae48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3cae48` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3cae48` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3cae60` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1403, 4)` | Direct copy/assignment of a value |
| 256 | `0x3cae64` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3cae74` | **CALL** | `` | `(ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4),...` | Direct function call |
| 258 | `0x3cae74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3cae74` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3cae74` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3cae7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 262 | `0x3cae80` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 263 | `0x3cae84` | **CBRANCH** | `` | `(ram, 0x3caf6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3cae8c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 265 | `0x3cae9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 266 | `0x3cae9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3cae9c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 268 | `0x3caea0` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 269 | `0x3caea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 270 | `0x3caea8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3caea8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3caea8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3caeb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x3caeb4` | **CBRANCH** | `` | `(ram, 0x3caed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3caebc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x3caec0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 277 | `0x3caecc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff28...` | Direct function call |
| 278 | `0x3caecc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3caecc` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3caecc` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3caed4` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff28, 8)` | Direct function call |
| 282 | `0x3caed4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3caed4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3caed4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3caed8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 286 | `0x3caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3caed8` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3caed8` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3caed8` | **COPY** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 290 | `0x3caed8` | **COPY** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 291 | `0x3caed8` | **COPY** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 292 | `0x3caed8` | **COPY** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 293 | `0x3caed8` | **COPY** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 294 | `0x3caed8` | **COPY** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 295 | `0x3caef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x3caef8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002e7, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3caef8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000032f, 8), (unique, 0x10000337, 8), (unique, 0x10000337...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3caef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000387, 8), (unique, 0x1000038f, 8), (unique, 0x1000038f...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3caef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x100003cf, 8), (unique, 0x100003d7, 8), (unique, 0x100003d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3caef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000417, 8), (unique, 0x1000041f, 8), (unique, 0x1000041f...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3caef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000045f, 8), (unique, 0x10000467, 8), (unique, 0x10000467...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3caef8` | **MULTIEQUAL** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004a7, 8), (unique, 0x100004af, 8), (unique, 0x100004af...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3caef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4040, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3caef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3caef8` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3caef8` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3caef8` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100004bf, 8)` | Direct copy/assignment of a value |
| 308 | `0x3caefc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 309 | `0x3caf08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 310 | `0x3caf08` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 311 | `0x3caf08` | **INT_ADD** | `(unique, 0x10000617, 8)` | `(unique, 0x1000060f, 8), (unique, 0xd800, 8)` | Integer addition |
| 312 | `0x3caf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4)` | Store value to memory address |
| 313 | `0x3caf08` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3caf08` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3caf08` | **CAST** | `(unique, 0x1000060f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 316 | `0x3caf08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000617, 8)` | Type cast without changing bit representation |
| 317 | `0x3caf0c` | **CBRANCH** | `` | `(ram, 0x3caf78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3caf0c` | **COPY** | `(unique, 0x100005cf, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 319 | `0x3caf14` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 320 | `0x3caf24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 321 | `0x3caf24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x3caf24` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 323 | `0x3caf28` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 324 | `0x3caf30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 325 | `0x3caf30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3caf30` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3caf30` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3caf3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x3caf3c` | **CBRANCH** | `` | `(ram, 0x3caf60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x3caf44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x3caf48` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 332 | `0x3caf54` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff40...` | Direct function call |
| 333 | `0x3caf54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3caf54` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3caf54` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3caf5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff40, 8)` | Direct function call |
| 337 | `0x3caf5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3caf5c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3caf5c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3caf60` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 341 | `0x3caf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3caf60` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3caf60` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3caf68` | **BRANCH** | `` | `(ram, 0x3cb004, 1)` | Unconditional jump to target address |
| 345 | `0x3caf68` | **COPY** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 346 | `0x3caf68` | **COPY** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 347 | `0x3caf70` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 348 | `0x3caf74` | **BRANCH** | `` | `(ram, 0x3caf94, 1)` | Unconditional jump to target address |
| 349 | `0x3caf74` | **COPY** | `(unique, 0x1000034f, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 350 | `0x3caf74` | **COPY** | `(unique, 0x100003a7, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 351 | `0x3caf74` | **COPY** | `(unique, 0x100003ef, 8)` | `(stack, 0xffffffffffffff18, 8)` | Direct copy/assignment of a value |
| 352 | `0x3caf74` | **COPY** | `(unique, 0x10000437, 8)` | `(stack, 0xffffffffffffff20, 8)` | Direct copy/assignment of a value |
| 353 | `0x3caf74` | **COPY** | `(unique, 0x1000047f, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 354 | `0x3caf74` | **COPY** | `(unique, 0x100004cf, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 355 | `0x3caf78` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 356 | `0x3caf7c` | **BRANCH** | `` | `(ram, 0x3cb018, 1)` | Unconditional jump to target address |
| 357 | `0x3caf7c` | **COPY** | `(unique, 0x1000052f, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 358 | `0x3caf84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 359 | `0x3caf88` | **BRANCH** | `` | `(ram, 0x3caf94, 1)` | Unconditional jump to target address |
| 360 | `0x3caf88` | **COPY** | `(unique, 0x10000357, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 361 | `0x3caf88` | **COPY** | `(unique, 0x100003af, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 362 | `0x3caf88` | **COPY** | `(unique, 0x100003f7, 8)` | `(stack, 0xffffffffffffff18, 8)` | Direct copy/assignment of a value |
| 363 | `0x3caf88` | **COPY** | `(unique, 0x1000043f, 8)` | `(stack, 0xffffffffffffff20, 8)` | Direct copy/assignment of a value |
| 364 | `0x3caf88` | **COPY** | `(unique, 0x10000487, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 365 | `0x3caf88` | **COPY** | `(unique, 0x100004d7, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 366 | `0x3caf90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 367 | `0x3caf90` | **COPY** | `(unique, 0x10000347, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 368 | `0x3caf90` | **COPY** | `(unique, 0x1000039f, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 369 | `0x3caf90` | **COPY** | `(unique, 0x100003e7, 8)` | `(stack, 0xffffffffffffff18, 8)` | Direct copy/assignment of a value |
| 370 | `0x3caf90` | **COPY** | `(unique, 0x1000042f, 8)` | `(stack, 0xffffffffffffff20, 8)` | Direct copy/assignment of a value |
| 371 | `0x3caf90` | **COPY** | `(unique, 0x10000477, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 372 | `0x3caf90` | **COPY** | `(unique, 0x100004c7, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 373 | `0x3caf94` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005bf, 8), (unique, 0x100005bf, 8), (unique, 0x100005bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3caf94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000347, 8), (unique, 0x1000034f, 8), (unique, 0x10000357...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3caf94` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3caf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x1000039f, 8), (unique, 0x100003a7, 8), (unique, 0x100003af...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3caf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x100003e7, 8), (unique, 0x100003ef, 8), (unique, 0x100003f7...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3caf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x1000042f, 8), (unique, 0x10000437, 8), (unique, 0x1000043f...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3caf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000477, 8), (unique, 0x1000047f, 8), (unique, 0x10000487...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3caf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100004c7, 8), (unique, 0x100004cf, 8), (unique, 0x100004d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3caf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3caf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3caf94` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3caf94` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3caf98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 386 | `0x3caf9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 387 | `0x3caf9c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 388 | `0x3caf9c` | **INT_ADD** | `(unique, 0x10000627, 8)` | `(unique, 0x1000061f, 8), (unique, 0xd800, 8)` | Integer addition |
| 389 | `0x3caf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 390 | `0x3caf9c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3caf9c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3caf9c` | **CAST** | `(unique, 0x1000061f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 393 | `0x3caf9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000627, 8)` | Type cast without changing bit representation |
| 394 | `0x3cafa4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 395 | `0x3cafa8` | **CBRANCH** | `` | `(ram, 0x3cb018, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3cafa8` | **COPY** | `(unique, 0x10000527, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 397 | `0x3cafa8` | **COPY** | `(unique, 0x1000058f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 398 | `0x3cafb0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 399 | `0x3cafc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 400 | `0x3cafc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 401 | `0x3cafc0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 402 | `0x3cafc4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 403 | `0x3cafcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 404 | `0x3cafcc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3cafcc` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3cafcc` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3cafdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 408 | `0x3cafdc` | **CBRANCH** | `` | `(ram, 0x3cb004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 409 | `0x3cafdc` | **COPY** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 410 | `0x3cafdc` | **COPY** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 411 | `0x3cafec` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Left bit shift |
| 412 | `0x3caff4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff38...` | Direct function call |
| 413 | `0x3caff4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3caff4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3caff4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3cb000` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff38, 8)` | Direct function call |
| 417 | `0x3cb000` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3cb000` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3cb000` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3cb004` | **INT_ADD** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 421 | `0x3cb020` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100005b7, 8), (unique, 0x100005b7, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3cb020` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3cb020` | **INT_ADD** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 424 | `0x3cb020` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100002d3, 4), (register, 0x4098, 4), (unique, 0x100002d3, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3cb020` | **MULTIEQUAL** | `(unique, 0x1000051f, 8)` | `(unique, 0x100005c7, 8), (unique, 0x100005c7, 8), (unique, 0x10000507...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000527, 8), (unique, 0x1000052f, 8), (unique, 0x10000537...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000058f, 8), (unique, 0x100005cf, 8), (unique, 0x1000058f...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3cb020` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3cb020` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3cb020` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x1000051f, 8)` | Direct copy/assignment of a value |
| 439 | `0x3cb024` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 440 | `0x3cb024` | **INT_ADD** | `(unique, 0x10000637, 8)` | `(unique, 0x1000062f, 8), (unique, 0xd800, 8)` | Integer addition |
| 441 | `0x3cb024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 4)` | Store value to memory address |
| 442 | `0x3cb024` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3cb024` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3cb024` | **CAST** | `(unique, 0x1000062f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 445 | `0x3cb024` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000637, 8)` | Type cast without changing bit representation |
| 446 | `0x3cb02c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 447 | `0x3cb030` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4098, 8)` | Unsigned integer less-than-or-equal (<=) |
| 448 | `0x3cb034` | **CBRANCH** | `` | `(ram, 0x3cb040, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 449 | `0x3cb034` | **COPY** | `(unique, 0x1000056f, 8)` | `(stack, 0xffffffffffffff48, 8)` | Direct copy/assignment of a value |
| 450 | `0x3cb044` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x2, 4)` | Left bit shift |
| 451 | `0x3cb044` | **SUBPIECE** | `(register, 0x4098, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x3cb054` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 453 | `0x3cb054` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 454 | `0x3cb054` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x1000063f, 4), (const, 0x3, 4)` | Unsigned integer division |
| 455 | `0x3cb054` | **CAST** | `(unique, 0x1000063f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 456 | `0x3cb058` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 457 | `0x3cb060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 458 | `0x3cb060` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3cb060` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3cb060` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3cb068` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x3cb068` | **CBRANCH** | `` | `(ram, 0x3cb088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 463 | `0x3cb068` | **COPY** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 464 | `0x3cb068` | **COPY** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 465 | `0x3cb068` | **COPY** | `(unique, 0x1000055f, 8)` | `(unique, 0x1000054f, 8)` | Direct copy/assignment of a value |
| 466 | `0x3cb070` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 467 | `0x3cb07c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff48...` | Direct function call |
| 468 | `0x3cb07c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3cb07c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3cb07c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3cb084` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff48, 8)` | Direct function call |
| 472 | `0x3cb084` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3cb084` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3cb084` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3cb084` | **COPY** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 476 | `0x3cb084` | **COPY** | `(unique, 0x10000567, 8)` | `(unique, 0x10000557, 8)` | Direct copy/assignment of a value |
| 477 | `0x3cb090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002cb, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 478 | `0x3cb090` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3cb090` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000377, 8), (unique, 0x10000377, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3cb090` | **MULTIEQUAL** | `(unique, 0x10000577, 8)` | `(unique, 0x1000055f, 8), (unique, 0x10000567, 8), (unique, 0x1000056f...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3cb090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3cb090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3cb090` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3cb090` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3cb090` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000577, 8)` | Direct copy/assignment of a value |
| 486 | `0x3cb094` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer multiplication |
| 487 | `0x3cb094` | **INT_ADD** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000643, 8), (unique, 0xda00, 8)` | Integer addition |
| 488 | `0x3cb094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002db, 4)` | Store value to memory address |
| 489 | `0x3cb094` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3cb094` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3cb094` | **CAST** | `(unique, 0x10000643, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 492 | `0x3cb094` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000064b, 8)` | Type cast without changing bit representation |
| 493 | `0x3cb098` | **CBRANCH** | `` | `(ram, 0x3cb0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x3cb09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002cb, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 495 | `0x3cb0a0` | **CBRANCH** | `` | `(ram, 0x3cb0b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x3cb0a4` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100002db, 4)` | Direct copy/assignment of a value |
| 497 | `0x3cb0a8` | **BRANCH** | `` | `(ram, 0x3cb0b0, 1)` | Unconditional jump to target address |
| 498 | `0x3cb0ac` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100002db, 4)` | Direct copy/assignment of a value |
| 499 | `0x3cb0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3cb0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3cb0b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 502 | `0x3cb0bc` | **CBRANCH** | `` | `(ram, 0x3cac14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x3cb0bc` | **COPY** | `(unique, 0x10000327, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 504 | `0x3cb0bc` | **COPY** | `(unique, 0x10000587, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 505 | `0x3cb0cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100002d7, 4)` | Zero-extend integer to a larger bit-width |
| 506 | `0x3cb0d4` | **BRANCH** | `` | `(ram, 0x3cb104, 1)` | Unconditional jump to target address |
| 507 | `0x3cb0dc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 508 | `0x3cb0e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 509 | `0x3cb0e4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 510 | `0x3cb0e8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 511 | `0x3cb0ec` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 512 | `0x3cb0f4` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 513 | `0x3cb0f8` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 514 | `0x3cb0fc` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 515 | `0x3cb100` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 516 | `0x3cb100` | **COPY** | `(unique, 0x100002ff, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 517 | `0x3cb104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 518 | `0x3cb104` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x100002ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3cb104` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffff38, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3cb104` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3cb104` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3cb104` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3cb104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3cb104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3cb104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3cb104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x40a8, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3cb104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3cb104` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3cb104` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3cb104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x3cb108` | **INT_AND** | `(register, 0x40d8, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 532 | `0x3cb108` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x3cb10c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40d8, 4)` | Integer multiplication |
| 534 | `0x3cb110` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000653, 4)` | Sign-extend integer to a larger bit-width |
| 535 | `0x3cb110` | **CAST** | `(unique, 0x10000653, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 536 | `0x3cb114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 537 | `0x3cb114` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3cb114` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3cb128` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 540 | `0x3cb128` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3cb128` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3cb12c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 543 | `0x3cb12c` | **CBRANCH** | `` | `(ram, 0x3cb258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 544 | `0x3cb13c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x3cb13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3cb144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b298, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 547 | `0x3cb14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 548 | `0x3cb158` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x3cb158` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000218, 1)` | Conditional branch based on boolean condition |
| 550 | `0x3cb158` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3cb158` | **BOOL_OR** | `(unique, 0x10000218, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 552 | `0x3cb158` | **COPY** | `(unique, 0x100002df, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 553 | `0x3cb158` | **COPY** | `(unique, 0x100002e3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 554 | `0x3cb15c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 555 | `0x3cb15c` | **CBRANCH** | `` | `(ram, 0x3cb2a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 556 | `0x3cb16c` | **CBRANCH** | `` | `(ram, 0x3cb1b8, 1), (unique, 0x1000021b, 1)` | Conditional branch based on boolean condition |
| 557 | `0x3cb16c` | **BOOL_AND** | `(unique, 0x1000021b, 1)` | `(unique, 0x1000021c, 1), (unique, 0x1000021d, 1)` | Boolean AND |
| 558 | `0x3cb16c` | **BOOL_NEGATE** | `(unique, 0x1000021c, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 559 | `0x3cb16c` | **BOOL_NEGATE** | `(unique, 0x1000021d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 560 | `0x3cb170` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000657, 4)` | Sign-extend integer to a larger bit-width |
| 561 | `0x3cb170` | **CAST** | `(unique, 0x10000657, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| 562 | `0x3cb174` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 563 | `0x3cb17c` | **INT_ADD** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (unique, 0x10000290, 8)` | Integer addition |
| 564 | `0x3cb17c` | **INT_ADD** | `(unique, 0x10000290, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer addition |
| 565 | `0x3cb17c` | **CAST** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 566 | `0x3cb17c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000663, 8)` | Type cast without changing bit representation |
| 567 | `0x3cb180` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x3cb180` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 569 | `0x3cb180` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3cb180` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3cb180` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x3cb180` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3cb184` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x3cb184` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 575 | `0x3cb188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 576 | `0x3cb18c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 577 | `0x3cb190` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4d400, 1), (const, 0xc, 1)` | Integer addition |
| 578 | `0x3cb194` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4d400, 1), (const, 0xc, 1)` | Integer addition |
| 579 | `0x3cb198` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer addition |
| 580 | `0x3cb19c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3cb19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 582 | `0x3cb19c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3cb19c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3cb1a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x3cb1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 586 | `0x3cb1a0` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3cb1a0` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3cb1a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 589 | `0x3cb1a4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3cb1a4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3cb1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x3cb1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x3cb1ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x3cb1b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 595 | `0x3cb1b4` | **CBRANCH** | `` | `(ram, 0x3cb180, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 596 | `0x3cb1c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 597 | `0x3cb1c4` | **CBRANCH** | `` | `(ram, 0x3cb210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 598 | `0x3cb1d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002c6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 599 | `0x3cb1d4` | **CBRANCH** | `` | `(ram, 0x3cb210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 600 | `0x3cb1d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002c1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 601 | `0x3cb1d8` | **CBRANCH** | `` | `(ram, 0x3cb210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 602 | `0x3cb1dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 603 | `0x3cb1e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000066b, 4)` | Sign-extend integer to a larger bit-width |
| 604 | `0x3cb1e4` | **CAST** | `(unique, 0x1000066b, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| 605 | `0x3cb1e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000066f, 4)` | Sign-extend integer to a larger bit-width |
| 606 | `0x3cb1e8` | **CAST** | `(unique, 0x1000066f, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 607 | `0x3cb1ec` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 608 | `0x3cb1f4` | **INT_ADD** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (unique, 0x100002a0, 8)` | Integer addition |
| 609 | `0x3cb1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff, 1)` | Store value to memory address |
| 610 | `0x3cb1f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3cb1f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3cb1f4` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3cb1f4` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(unique, 0x100002c5, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3cb1f4` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3cb1f4` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(unique, 0x100002c6, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3cb1f4` | **INT_ADD** | `(unique, 0x100002a0, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8)` | Integer addition |
| 617 | `0x3cb1f4` | **CAST** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 618 | `0x3cb1f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000067b, 8)` | Type cast without changing bit representation |
| 619 | `0x3cb1f8` | **INT_ADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (unique, 0x100002a8, 8)` | Integer addition |
| 620 | `0x3cb1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff, 1)` | Store value to memory address |
| 621 | `0x3cb1f8` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3cb1f8` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3cb1f8` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8)` | Integer addition |
| 624 | `0x3cb1f8` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 625 | `0x3cb1f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000068b, 8)` | Type cast without changing bit representation |
| 626 | `0x3cb1fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 627 | `0x3cb1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x3cb200` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 629 | `0x3cb204` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x40d8, 8)` | Integer addition |
| 630 | `0x3cb208` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 631 | `0x3cb20c` | **CBRANCH** | `` | `(ram, 0x3cb1f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 632 | `0x3cb210` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c1, 4), (unique, 0x100002c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x3cb210` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(unique, 0x100002c5, 1), (unique, 0x100002c5, 1), (unique, 0x100002c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3cb210` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(unique, 0x100002c6, 1), (unique, 0x100002c6, 1), (unique, 0x100002c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x3cb218` | **CALL** | `` | `(ram, 0x331920, 8), (register, 0x4000, 8), (unique, 0x55e00, 4), (reg...` | Direct function call |
| 636 | `0x3cb218` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3cb218` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3cb224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a2a0, 8), (const, 0x0, 1), (const, 0x1, 1)` | Direct function call |
| 639 | `0x3cb224` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3cb224` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3cb228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 642 | `0x3cb228` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3cb228` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3cb228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3cb22c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 646 | `0x3cb22c` | **CBRANCH** | `` | `(ram, 0x3cb238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 647 | `0x3cb234` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 648 | `0x3cb234` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3cb234` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x3cb238` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 651 | `0x3cb238` | **CBRANCH** | `` | `(ram, 0x3cb244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 652 | `0x3cb238` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3cb238` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3cb240` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 655 | `0x3cb240` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3cb240` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3cb244` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3cb244` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3cb248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 660 | `0x3cb248` | **CBRANCH** | `` | `(ram, 0x3cb284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 661 | `0x3cb250` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 662 | `0x3cb250` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3cb250` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3cb254` | **BRANCH** | `` | `(ram, 0x3cb284, 1)` | Unconditional jump to target address |
| 665 | `0x3cb258` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 666 | `0x3cb258` | **CBRANCH** | `` | `(ram, 0x3cb264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 667 | `0x3cb260` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 668 | `0x3cb260` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3cb260` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3cb264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 671 | `0x3cb264` | **CBRANCH** | `` | `(ram, 0x3cb270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 672 | `0x3cb264` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3cb264` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3cb26c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 675 | `0x3cb26c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3cb26c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x3cb270` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x3cb270` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3cb274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 680 | `0x3cb274` | **CBRANCH** | `` | `(ram, 0x3cb280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 681 | `0x3cb27c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff10, 8)` | Direct function call |
| 682 | `0x3cb27c` | **INDIRECT** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3cb27c` | **INDIRECT** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3cb280` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 685 | `0x3cb280` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3cb280` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x3cb284` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 688 | `0x3cb284` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x3cb284` | **MULTIEQUAL** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x3cb284` | **MULTIEQUAL** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3cb2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 692 | `0x3cb2a4` | **COPY** | `(ram, 0x99b298, 1)` | `(ram, 0x99b298, 1)` | Direct copy/assignment of a value |
| 693 | `0x3cb2a4` | **COPY** | `(ram, 0x99b299, 1)` | `(ram, 0x99b299, 1)` | Direct copy/assignment of a value |
| 694 | `0x3cb2b0` | **INT_NOTEQUAL** | `(unique, 0x100002c0, 1)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 695 | `0x3cb2b4` | **CBRANCH** | `` | `(ram, 0x3cb1c0, 1), (unique, 0x100002c0, 1)` | Conditional branch based on boolean condition |
| 696 | `0x3cb2b4` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x3cb2b4` | **MULTIEQUAL** | `(unique, 0x100002c5, 1)` | `(ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x3cb2b4` | **MULTIEQUAL** | `(unique, 0x100002c6, 1)` | `(ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 158 | 3957 | 3799 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 3956 | 3957 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 896 | 3956 | 3060 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 3956 | 3958 | 2 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 951 | 3958 | 3007 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 867 | 6228 | 5361 |
| local_f0 | (unique, 0x10000387, 8) | ? | — | 4014 | 6133 | 2119 |
| local_f0 | (unique, 0x1000038f, 8) | ? | — | 4014 | 6134 | 2120 |
| local_f0 | (unique, 0x1000039f, 8) | ? | — | 4024 | 6136 | 2112 |
| local_f0 | (unique, 0x100003a7, 8) | ? | — | 4024 | 6137 | 2113 |
| local_f0 | (unique, 0x100003af, 8) | ? | — | 4024 | 6138 | 2114 |
| local_f0 | (unique, 0x100003b7, 8) | ? | — | 4024 | 6139 | 2115 |
| local_f0 | (unique, 0x100003bf, 8) | ? | — | 4024 | 6140 | 2116 |
| local_f0 | (unique, 0x100003c7, 8) | ? | — | 4024 | 6141 | 2117 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 128 | 4022 | 3894 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4022 | 6138 | 2116 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4014 | 4025 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4024 | 4025 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 4021 | 4025 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 959 | 4021 | 3062 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 893 | 4021 | 3128 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 102 | 3886 | 3784 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3885 | 3886 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 489 | 3885 | 3396 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3885 | 3887 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 965 | 3887 | 2922 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 564 | 6227 | 5663 |
| local_d8 | (unique, 0x1000045f, 8) | ? | — | 4206 | 6160 | 1954 |
| local_d8 | (unique, 0x10000467, 8) | ? | — | 4206 | 6161 | 1955 |
| local_d8 | (unique, 0x10000477, 8) | ? | — | 4216 | 6163 | 1947 |
| local_d8 | (unique, 0x1000047f, 8) | ? | — | 4216 | 6164 | 1948 |
| local_d8 | (unique, 0x10000487, 8) | ? | — | 4216 | 6165 | 1949 |
| local_d8 | (unique, 0x1000048f, 8) | ? | — | 4216 | 6166 | 1950 |
| local_d8 | (unique, 0x10000497, 8) | ? | — | 4216 | 6167 | 1951 |
| local_d8 | (unique, 0x1000049f, 8) | ? | — | 4216 | 6168 | 1952 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 123 | 4214 | 4091 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 1026 | 6165 | 5139 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4206 | 4217 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4216 | 4217 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4214 | 4217 | 3 |
| local_d0 | (unique, 0x100004c7, 8) | ? | — | 4280 | 6173 | 1893 |
| local_d0 | (unique, 0x100004cf, 8) | ? | — | 4280 | 6174 | 1894 |
| local_d0 | (unique, 0x100004d7, 8) | ? | — | 4280 | 6175 | 1895 |
| local_d0 | (unique, 0x100004df, 8) | ? | — | 4280 | 6176 | 1896 |
| local_d0 | (unique, 0x100004e7, 8) | ? | — | 4280 | 6177 | 1897 |
| local_d0 | (unique, 0x100004ef, 8) | ? | — | 4280 | 6178 | 1898 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 125 | 4278 | 4153 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1098 | 6175 | 5077 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4281 | 6172 | 1891 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4280 | 4281 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4278 | 4281 | 3 |
| local_e8 | (unique, 0x100003cf, 8) | ? | — | 4078 | 6142 | 2064 |
| local_e8 | (unique, 0x100003d7, 8) | ? | — | 4078 | 6143 | 2065 |
| local_e8 | (unique, 0x100003e7, 8) | ? | — | 4088 | 6145 | 2057 |
| local_e8 | (unique, 0x100003ef, 8) | ? | — | 4088 | 6146 | 2058 |
| local_e8 | (unique, 0x100003f7, 8) | ? | — | 4088 | 6147 | 2059 |
| local_e8 | (unique, 0x100003ff, 8) | ? | — | 4088 | 6148 | 2060 |
| local_e8 | (unique, 0x10000407, 8) | ? | — | 4088 | 6149 | 2061 |
| local_e8 | (unique, 0x1000040f, 8) | ? | — | 4088 | 6150 | 2062 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 115 | 4086 | 3971 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1253 | 6147 | 4894 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 4078 | 4089 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 4088 | 4089 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 4086 | 4089 | 3 |
| local_e0 | (unique, 0x10000417, 8) | ? | — | 4142 | 6151 | 2009 |
| local_e0 | (unique, 0x1000041f, 8) | ? | — | 4142 | 6152 | 2010 |
| local_e0 | (unique, 0x1000042f, 8) | ? | — | 4152 | 6154 | 2002 |
| local_e0 | (unique, 0x10000437, 8) | ? | — | 4152 | 6155 | 2003 |
| local_e0 | (unique, 0x1000043f, 8) | ? | — | 4152 | 6156 | 2004 |
| local_e0 | (unique, 0x10000447, 8) | ? | — | 4152 | 6157 | 2005 |
| local_e0 | (unique, 0x1000044f, 8) | ? | — | 4152 | 6158 | 2006 |
| local_e0 | (unique, 0x10000457, 8) | ? | — | 4152 | 6159 | 2007 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 117 | 4150 | 4033 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 326 | 6156 | 5830 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 4142 | 4153 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 4152 | 4153 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 4150 | 4153 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 149 | 4470 | 4321 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 928 | 6194 | 5266 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4470 | 6195 | 1725 |
| local_c8 | (register, 0x40a8, 8) | ? | — | 803 | 3460 | 2657 |
| local_c8 | (register, 0x40a8, 8) | ? | — | 947 | 3460 | 2513 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 141 | 4342 | 4201 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 412 | 6205 | 5793 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3460 | 6184 | 2724 |
| stream | (register, 0x4000, 8) | ? | — | 85 | 532 | 447 |
| geometry | (register, 0x4008, 8) | ? | — | 3449 | 6097 | 2648 |
| geometry | (register, 0x40a0, 8) | ? | — | 812 | 3449 | 2637 |
| geometry | (register, 0x40a0, 8) | ? | — | 894 | 3449 | 2555 |
| local_c0 | (unique, 0x10000527, 8) | ? | — | 4409 | 6185 | 1776 |
| local_c0 | (unique, 0x1000052f, 8) | ? | — | 4409 | 6186 | 1777 |
| local_c0 | (unique, 0x10000537, 8) | ? | — | 4409 | 6187 | 1778 |
| local_c0 | (unique, 0x10000547, 8) | ? | — | 4409 | 6189 | 1780 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 143 | 4406 | 4263 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1179 | 6186 | 5007 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4406 | 4409 | 3 |
| local_98 | (register, 0x4040, 8) | ? | — | 392 | 4729 | 4337 |
| local_98 | (register, 0x4040, 8) | ? | — | 1161 | 4729 | 3568 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 156 | 4726 | 4570 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4726 | 5912 | 1186 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4726 | 4729 | 3 |
| local_90 | (register, 0x4040, 8) | ? | — | 913 | 4787 | 3874 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 146 | 4790 | 4644 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 446 | 4790 | 4344 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4787 | 4790 | 3 |
| local_a0 | (register, 0x4040, 8) | ? | — | 1078 | 4653 | 3575 |
| local_a0 | (register, 0x4040, 8) | ? | — | 308 | 4664 | 4356 |
| local_a0 | (register, 0x4040, 8) | ? | — | 1008 | 4664 | 3656 |
| local_a0 | (register, 0x4040, 8) | ? | — | 1235 | 4664 | 3429 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 131 | 4662 | 4531 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4653 | 5910 | 1257 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4653 | 4665 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4664 | 4665 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4662 | 4665 | 3 |
| local_78 | (unique, 0x1000057f, 8) | ? | — | 4982 | 6196 | 1214 |
| local_78 | (unique, 0x10000587, 8) | ? | — | 4982 | 6197 | 1215 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 135 | 6196 | 6061 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 403 | 6203 | 5800 |
| length | (unique, 0x55e00, 4) | ? | — | 522 | 6223 | 5701 |
| local_70 | (unique, 0x1000058f, 8) | ? | — | 5049 | 6198 | 1149 |
| local_70 | (unique, 0x100005cf, 8) | ? | — | 5049 | 6206 | 1157 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 109 | 5046 | 4937 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 317 | 6204 | 5887 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5045 | 5049 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 963 | 5045 | 4082 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 806 | 5045 | 4239 |
| attributeIndex | (unique, 0x100002cb, 4) | ? | — | 272 | 6106 | 5834 |
| local_88 | (register, 0x4000, 8) | ? | — | 918 | 6191 | 5273 |
| local_88 | (register, 0x40a8, 8) | ? | — | 3461 | 4854 | 1393 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 153 | 4853 | 4700 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3461 | 4853 | 1392 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 956 | 4854 | 3898 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 798 | 4854 | 4056 |
| uVar1 | (unique, 0x100002cf, 4) | ? | — | 264 | 6107 | 5843 |
| uVar2 | (unique, 0x100002d7, 4) | ? | — | 515 | 6109 | 5594 |
| uVar3 | (unique, 0x100002db, 4) | ? | — | 474 | 6110 | 5636 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5051 | 5051 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5051 | 5052 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 88 | 5110 | 5022 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5053 | 5110 | 57 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5053 | 6106 | 1053 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5054 | 6107 | 1053 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 196 | 5056 | 4860 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5056 | 6108 | 1052 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5057 | 6109 | 1052 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 272 | 6110 | 5838 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5074 | 5112 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5075 | 5098 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5076 | 5077 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5077 | 5098 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5098 | 5112 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5059 | 5112 | 53 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5060 | 5108 | 48 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5061 | 5062 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5062 | 5108 | 46 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5108 | 5112 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5067 | 5101 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5068 | 5101 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5069 | 5070 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5070 | 5101 | 31 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5063 | 5112 | 49 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5064 | 5102 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5065 | 5066 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5066 | 5102 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5102 | 5112 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5071 | 5113 | 42 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5071 | 5095 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5072 | 5073 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5073 | 5095 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5095 | 5113 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5078 | 5113 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5078 | 5113 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5079 | 5080 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5080 | 5113 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5081 | 5113 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5081 | 5107 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5082 | 5083 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5083 | 5107 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5107 | 5110 | 3 |
| pvVar4 | (unique, 0x100004a7, 8) | ? | — | 4270 | 6169 | 1899 |
| pvVar4 | (unique, 0x100004af, 8) | ? | — | 4270 | 6170 | 1900 |
| pvVar4 | (unique, 0x100004bf, 8) | ? | — | 4270 | 6172 | 1902 |
| bVar5 | (unique, 0x31600, 1) | ? | — | 920 | 921 | 1 |
| bVar5 | (register, 0x108, 1) | ? | — | 196 | 1199 | 1003 |
| RVar6 | (register, 0x4000, 4) | ? | — | 532 | 533 | 1 |
| pvVar7 | (unique, 0x100002e7, 8) | ? | — | 2880 | 6113 | 3233 |
| pvVar7 | (unique, 0x100005bf, 8) | ? | — | 2982 | 6204 | 3222 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 313 | 6176 | 5863 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 1013 | 6177 | 5164 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 1240 | 6178 | 4938 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 1083 | 6170 | 5087 |
| pvVar7 | (register, 0x4040, 8) | ? | — | 2880 | 6214 | 3334 |
| pvVar7 | (register, 0x4048, 8) | ? | — | 2982 | 6216 | 3234 |
| pvVar8 | (unique, 0x100005b7, 8) | ? | — | 2896 | 6203 | 3307 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 397 | 6187 | 5790 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 1166 | 6189 | 5023 |
| pvVar8 | (register, 0x4040, 8) | ? | — | 2896 | 6218 | 3322 |
| pvVar8 | (register, 0x40d0, 8) | ? | — | 799 | 3548 | 2749 |
| pvVar8 | (register, 0x40d0, 8) | ? | — | 948 | 3548 | 2600 |
| pvVar9 | (unique, 0x10000507, 8) | ? | — | 4345 | 6181 | 1836 |
| pvVar9 | (unique, 0x10000517, 8) | ? | — | 4345 | 6183 | 1838 |
| pvVar9 | (unique, 0x1000051f, 8) | ? | — | 4345 | 6184 | 1839 |
| pvVar9 | (unique, 0x1000055f, 8) | ? | — | 4468 | 6192 | 1724 |
| pvVar9 | (unique, 0x10000567, 8) | ? | — | 4468 | 6193 | 1725 |
| pvVar9 | (unique, 0x1000056f, 8) | ? | — | 4468 | 6194 | 1726 |
| pvVar9 | (unique, 0x10000577, 8) | ? | — | 4468 | 6195 | 1727 |
| pvVar9 | (unique, 0x100005c7, 8) | ? | — | 4345 | 6205 | 1860 |
| pvVar9 | (register, 0x4000, 8) | ? | — | 526 | 6231 | 5705 |
| uVar10 | (register, 0x4000, 8) | ? | — | 790 | 792 | 2 |
| type | (register, 0x4010, 4) | ? | — | 972 | 3669 | 2697 |
| type | (register, 0x4010, 4) | ? | — | 3667 | 3669 | 2 |
| type | (register, 0x4010, 4) | ? | — | 3668 | 3669 | 1 |
| uVar11 | (register, 0x4040, 4) | ? | — | 282 | 5910 | 5628 |
| type_00 | (register, 0x4040, 4) | ? | — | 1042 | 3660 | 2618 |
| type_00 | (register, 0x4040, 4) | ? | — | 3660 | 3663 | 3 |
| type_00 | (register, 0x4040, 4) | ? | — | 3660 | 3662 | 2 |
| uVar12 | (register, 0x4040, 4) | ? | — | 362 | 3684 | 3322 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3681 | 3684 | 3 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3682 | 3684 | 2 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3683 | 3684 | 1 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3684 | 3766 | 82 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3684 | 3765 | 81 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3684 | 3764 | 80 |
| uVar13 | (unique, 0x100002ff, 8) | ? | — | 2974 | 6116 | 3142 |
| uVar13 | (register, 0x4040, 8) | ? | — | 88 | 500 | 412 |
| uVar13 | (register, 0x4048, 8) | ? | — | 521 | 3754 | 3233 |
| uVar13 | (register, 0x4048, 8) | ? | — | 515 | 2974 | 2459 |
| extraout_x9 | (register, 0x4048, 8) | ? | — | 2922 | 6116 | 3194 |
| pcVar14 | (unique, 0x23700, 8) | ? | — | 3049 | 6226 | 3177 |
| pcVar14 | (unique, 0x24100, 8) | ? | — | 666 | 3049 | 2383 |
| pcVar14 | (register, 0x4050, 8) | ? | — | 614 | 3049 | 2435 |
| lVar15 | (unique, 0x24100, 8) | ? | — | 767 | 3184 | 2417 |
| lVar15 | (register, 0x4060, 8) | ? | — | 767 | 6095 | 5328 |
| lVar15 | (register, 0x4060, 8) | ? | — | 738 | 3184 | 2446 |
| numComponents | (unique, 0x100002d3, 4) | ? | — | 272 | 6108 | 5836 |
| numComponents | (register, 0x4098, 4) | ? | — | 433 | 3637 | 3204 |
| numComponents | (register, 0x4098, 4) | ? | — | 3637 | 3639 | 2 |
| numComponents | (register, 0x4098, 4) | ? | — | 3637 | 3638 | 1 |
| uVar16 | (unique, 0x1000031f, 8) | ? | — | 3446 | 6120 | 2674 |
| uVar16 | (unique, 0x10000327, 8) | ? | — | 3446 | 6121 | 2675 |
| uVar16 | (register, 0x4098, 8) | ? | — | 439 | 3446 | 3007 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 439 | 6121 | 5682 |
| uVar17 | (register, 0x40a8, 8) | ? | — | 165 | 431 | 266 |
| __ptr | (unique, 0x1000032f, 8) | ? | — | 3465 | 6122 | 2657 |
| __ptr | (unique, 0x10000337, 8) | ? | — | 3465 | 6123 | 2658 |
| __ptr | (unique, 0x10000347, 8) | ? | — | 3471 | 6125 | 2654 |
| __ptr | (unique, 0x1000034f, 8) | ? | — | 3471 | 6126 | 2655 |
| __ptr | (unique, 0x10000357, 8) | ? | — | 3471 | 6127 | 2656 |
| __ptr | (unique, 0x1000035f, 8) | ? | — | 3471 | 6128 | 2657 |
| __ptr | (unique, 0x10000367, 8) | ? | — | 3471 | 6129 | 2658 |
| __ptr | (unique, 0x1000036f, 8) | ? | — | 3471 | 6130 | 2659 |
| __ptr | (register, 0x40b0, 8) | ? | — | 3470 | 6127 | 2657 |
| __ptr | (register, 0x40b0, 8) | ? | — | 95 | 3470 | 3375 |
| __ptr | (register, 0x40b0, 8) | ? | — | 810 | 3469 | 2659 |
| __ptr | (register, 0x40b0, 8) | ? | — | 3468 | 3470 | 2 |
| __ptr | (register, 0x40b0, 8) | ? | — | 3468 | 3471 | 3 |
| __ptr | (register, 0x40b0, 8) | ? | — | 3465 | 3468 | 3 |
| __ptr | (register, 0x40b0, 8) | ? | — | 949 | 3469 | 2520 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 1635 | 6099 | 4464 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 755 | 3715 | 2960 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 661 | 6099 | 5438 |
| uVar18 | (unique, 0x100002c1, 4) | ? | — | 711 | 6099 | 5388 |
| uVar18 | (unique, 0x100002df, 4) | ? | — | 1635 | 6111 | 4476 |
| uVar18 | (unique, 0x100002e3, 4) | ? | — | 1635 | 6112 | 4477 |
| uVar18 | (register, 0x4010, 4) | ? | — | 785 | 3715 | 2930 |
| uVar18 | (register, 0x40c0, 4) | ? | — | 165 | 3613 | 3448 |
| uVar18 | (register, 0x40c0, 4) | ? | — | 3611 | 3612 | 1 |
| uVar18 | (register, 0x40c0, 4) | ? | — | 3612 | 3613 | 1 |
| pvVar19 | (unique, 0x10000377, 8) | ? | — | 3520 | 6131 | 2611 |
| pvVar19 | (register, 0x40c0, 8) | ? | — | 793 | 3486 | 2693 |
| pvVar19 | (register, 0x40c0, 8) | ? | — | 946 | 3486 | 2540 |
| pvVar19 | (register, 0x40c8, 8) | ? | — | 3486 | 6221 | 2735 |
| pvVar19 | (register, 0x40c8, 8) | ? | — | 920 | 3523 | 2603 |
| pvVar19 | (register, 0x40c8, 8) | ? | — | 98 | 3523 | 3425 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 626 | 3724 | 3098 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 760 | 3751 | 2991 |
| uVar20 | (register, 0x4040, 4) | ? | — | 626 | 3724 | 3098 |
| uVar20 | (register, 0x4040, 4) | ? | — | 3723 | 3724 | 1 |
| uVar20 | (register, 0x4040, 4) | ? | — | 760 | 3751 | 2991 |
| uVar20 | (register, 0x4040, 4) | ? | — | 3750 | 3751 | 1 |
| uVar20 | (register, 0x40d0, 4) | ? | — | 278 | 3651 | 3373 |
| uVar20 | (register, 0x40d0, 4) | ? | — | 3606 | 3607 | 1 |
| uVar20 | (register, 0x40d0, 4) | ? | — | 3607 | 3651 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| geometry | RpGeometry * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| local_88 | void * | (register, 0x4000, 8) |
| pvVar7 | void * | (register, 0x4000, 8) |
| pvVar7 | void * | (register, 0x4000, 8) |
| pvVar7 | void * | (register, 0x4000, 8) |
| pvVar7 | void * | (register, 0x4000, 8) |
| pvVar8 | void * | (register, 0x4000, 8) |
| pvVar8 | void * | (register, 0x4000, 8) |
| pvVar9 | void * | (register, 0x4000, 8) |
| uVar10 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3cac14 | MULTIEQUAL@0x3cb0b0, MULTIEQUAL@0x3cb0b0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3cb0b0 | MULTIEQUAL@0x3cac14, MULTIEQUAL@0x3cb104 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3cb104 | INT_NOTEQUAL@0x3cb2b0, CAST@0x3cb1e8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x3cac14 | COPY@0x3caf90, COPY@0x3caf74, COPY@0x3cadf4, COPY@0x3caf88 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x3caef8 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x3caf94 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14, MULTIEQUAL@0x3cb104 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x3cb104 | CALL@0x3cb27c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3cac14 | MULTIEQUAL@0x3cb0b0, MULTIEQUAL@0x3cb0b0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3cb0b0 | MULTIEQUAL@0x3cac14, MULTIEQUAL@0x3cb104 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3cb104 | INT_EQUAL@0x3cb14c, CAST@0x3cb170, INT_NOTEQUAL@0x3cb1c0, CAST@0x3cb1e4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3cac14 | COPY@0x3caf90, COPY@0x3caf74, CALL@0x3caecc, CALL@0x3caed4, COPY@0x3cadf4, COPY@0x3caf88 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3caef8 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3caf94 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3cac14 | COPY@0x3caf90, COPY@0x3caf74, COPY@0x3cadf4, CALL@0x3cae40, CALL@0x3cae48, COPY@0x3caf88 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3caf94 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x3cac14 | COPY@0x3caf90, COPY@0x3caf74, COPY@0x3cadf4, CALL@0x3cad38, CALL@0x3cad40, COPY@0x3caf88 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x3caef8 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x3caf94 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3cac14 | COPY@0x3caf90, CALL@0x3cadb8, CALL@0x3cadc0, COPY@0x3caf74, COPY@0x3cadf4, COPY@0x3caf88 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3caef8 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3caf94 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3cac14 | COPY@0x3cb034, CALL@0x3cb07c, CALL@0x3cb084 |
| local_c8 | (register, 0x40a8, 8) | 0x3cb104 | CALL@0x3cb26c, CALL@0x3cb240 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3cac14 | COPY@0x3cacc8, CALL@0x3caff4, CALL@0x3cb000 |
| geometry | (register, 0x40a0, 8) | 0x3cb284 | COPY@0x3cb284 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x3cac14 | COPY@0x3caf7c, CALL@0x3caf54, CALL@0x3caf5c, COPY@0x3cafa8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3cac14 | SUBPIECE@0x3caca8, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3cac14 | INT_LESSEQUAL@0x3cb030, MULTIEQUAL@0x3cb090 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3cb090 | MULTIEQUAL@0x3cac14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3cac14 | SUBPIECE@0x3caca8, MULTIEQUAL@0x3caef8, MULTIEQUAL@0x3caf94, MULTIEQUAL@0x3caf94, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3caef8 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3caf94 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3cac14 | COPY@0x3cacc8, INT_NOTEQUAL@0x3caf3c, INT_NOTEQUAL@0x3cafdc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3cac14 | COPY@0x3cacc8, INT_NOTEQUAL@0x3cada0, INT_NOTEQUAL@0x3caeb4, COPY@0x3cadf4, INT_NOTEQUA... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14, MULTIEQUAL@0x3cb104 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3cb104 | INT_NOTEQUAL@0x3cb274, INT_NOTEQUAL@0x3cb248 |
| local_88 | (register, 0x40a8, 8) | 0x3cb090 | MULTIEQUAL@0x3cac14, MULTIEQUAL@0x3cb104 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3cac14 | MULTIEQUAL@0x3cb090 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3cb104 | CALL@0x3cb260, CALL@0x3cb234 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3cac14 | INDIRECT@0x3cac2c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3cad44 | MULTIEQUAL@0x3caf94 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3cadc4 | MULTIEQUAL@0x3caf94 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3caed8 | MULTIEQUAL@0x3caf94 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3caef8 | INDIRECT@0x3caf30, MULTIEQUAL@0x3cb020 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3caf60 | MULTIEQUAL@0x3cb020 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3caf94 | INDIRECT@0x3cafcc, MULTIEQUAL@0x3cb020 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3cb020 | INDIRECT@0x3cb060, MULTIEQUAL@0x3cb090 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3cb090 | MULTIEQUAL@0x3cac14 |
| pvVar4 | (unique, 0x100004bf, 8) | 0x3caef8 | COPY@0x3caef8 |
| pvVar7 | (register, 0x4040, 8) | 0x3caef8 | CAST@0x3caf08, COPY@0x3caf0c |
| pvVar7 | (register, 0x4048, 8) | 0x3caf94 | CAST@0x3caf9c, COPY@0x3cafa8 |
| pvVar8 | (register, 0x4040, 8) | 0x3cb020 | CAST@0x3cb024, COPY@0x3cb0bc, MULTIEQUAL@0x3cb104 |
| pvVar8 | (register, 0x40d0, 8) | 0x3cb104 | INT_NOTEQUAL@0x3cb264, INT_NOTEQUAL@0x3cb238 |
| pvVar9 | (unique, 0x1000051f, 8) | 0x3cb020 | COPY@0x3cb020 |
| pvVar9 | (unique, 0x10000577, 8) | 0x3cb090 | COPY@0x3cb090 |
| type | (register, 0x4010, 4) | 0x3cae64 | CALL@0x3cae74 |
| type_00 | (register, 0x4040, 4) | 0x3cadd0 | CALL@0x3cade4 |
| uVar12 | (register, 0x4040, 4) | 0x3caf94 | STORE@0x3caf9c |
| uVar13 | (register, 0x4048, 8) | 0x3cb104 | INT_AND@0x3cb108, SUBPIECE@0x3cb108 |
| pcVar14 | (register, 0x4050, 8) | 0x3cb180 | PTRADD@0x3cb180, PTRADD@0x3cb184, LOAD@0x3cb188, PTRADD@0x3cb19c, PTRADD@0x3cb1a0, STOR... |
| lVar15 | (register, 0x4060, 8) | 0x3cb1f4 | INT_ADD@0x3cb1f4, INT_ADD@0x3cb1f8, INT_ADD@0x3cb204 |
| numComponents | (register, 0x4098, 4) | 0x3cb020 | STORE@0x3cb024 |
| uVar16 | (register, 0x4098, 8) | 0x3cac14 | INT_ADD@0x3cb02c, INT_LESSEQUAL@0x3cb030, INT_LEFT@0x3cb070, INT_MULT@0x3cb094 |
| __ptr | (register, 0x40b0, 8) | 0x3cac14 | COPY@0x3caf90, COPY@0x3caf74, COPY@0x3cadf4, COPY@0x3caf88 |
| __ptr | (register, 0x40b0, 8) | 0x3cb104 | CALL@0x3cb250 |
| __ptr | (register, 0x40b0, 8) | 0x3cb020 | MULTIEQUAL@0x3cac14, MULTIEQUAL@0x3cb104 |
| __ptr | (register, 0x40b0, 8) | 0x3caf94 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| __ptr | (register, 0x40b0, 8) | 0x3caef8 | MULTIEQUAL@0x3cb020, MULTIEQUAL@0x3cb020 |
| uVar18 | (unique, 0x3b200, 4) | 0x3cb158 | MULTIEQUAL@0x3cb2b4, MULTIEQUAL@0x3cb2b4 |
| uVar18 | (unique, 0x100002c1, 4) | 0x3cb2b4 | INT_NOTEQUAL@0x3cb1d8, MULTIEQUAL@0x3cb210, MULTIEQUAL@0x3cb210, MULTIEQUAL@0x3cb210, M... |
| uVar18 | (register, 0x4010, 4) | 0x3cb210 | CALL@0x3cb218 |
| uVar18 | (register, 0x40c0, 4) | 0x3cac14 | INT_ZEXT@0x3cac24, INT_ADD@0x3caef8, INT_ZEXT@0x3caf44, INT_ADD@0x3caf98, INT_ADD@0x3cb020 |
| pvVar19 | (register, 0x40c0, 8) | 0x3cb104 | INT_NOTEQUAL@0x3cb258, INT_NOTEQUAL@0x3cb22c |
| pvVar19 | (register, 0x40c8, 8) | 0x3cb090 | MULTIEQUAL@0x3cac14, CAST@0x3cb094, MULTIEQUAL@0x3cb104 |
| pvVar19 | (register, 0x40c8, 8) | 0x3cac14 | INT_NOTEQUAL@0x3cb068, MULTIEQUAL@0x3cb090 |
| uVar20 | (register, 0x4040, 4) | 0x3cb180 | INT_ADD@0x3cb18c |
| uVar20 | (register, 0x4040, 4) | 0x3cb1f4 | INT_ADD@0x3cb200 |
| uVar20 | (register, 0x40d0, 4) | 0x3cac14 | INT_ADD@0x3cad68, INT_ZEXT@0x3cada8, INT_ADD@0x3cae7c, INT_ZEXT@0x3caebc, INT_ADD@0x3ca... |

### SSA Def-Use Graph

Nodes: 283 | Edges: 833

## Decompiler AST

Nodes: 1470 | Edges: 1469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cab4c | — |
| block_1 | BlockNode | B1 | 0x3cab7c | — |
| block_2 | BlockNode | B2 | 0x3cab88 | — |
| block_3 | BlockNode | B3 | 0x3caba0 | — |
| block_4 | BlockNode | B4 | 0x3cb0d8 | — |
| block_5 | BlockNode | B5 | 0x3cabc0 | — |
| block_6 | BlockNode | B6 | 0x3cac14 | — |
| block_7 | BlockNode | B7 | 0x3cad4c | — |
| block_8 | BlockNode | B8 | 0x3caf8c | — |
| block_9 | BlockNode | B9 | 0x3cad74 | — |
| block_10 | BlockNode | B10 | 0x3cada4 | — |
| block_11 | BlockNode | B11 | 0x3cadc4 | — |
| block_12 | BlockNode | B12 | 0x3cae60 | — |
| block_13 | BlockNode | B13 | 0x3cae64 | — |
| block_14 | BlockNode | B14 | 0x3caf6c | — |
| block_15 | BlockNode | B15 | 0x3cae88 | — |
| block_16 | BlockNode | B16 | 0x3caeb8 | — |
| block_17 | BlockNode | B17 | 0x3caed8 | — |
| block_18 | BlockNode | B18 | 0x3cadcc | — |
| block_19 | BlockNode | B19 | 0x3cadd0 | — |
| block_20 | BlockNode | B20 | 0x3cadf8 | — |
| block_21 | BlockNode | B21 | 0x3cae2c | — |
| block_22 | BlockNode | B22 | 0x3caef8 | — |
| block_23 | BlockNode | B23 | 0x3caf78 | — |
| block_24 | BlockNode | B24 | 0x3caf10 | — |
| block_25 | BlockNode | B25 | 0x3caf40 | — |
| block_26 | BlockNode | B26 | 0x3caf60 | — |
| block_27 | BlockNode | B27 | 0x3caccc | — |
| block_28 | BlockNode | B28 | 0x3cacf4 | — |
| block_29 | BlockNode | B29 | 0x3cad24 | — |
| block_30 | BlockNode | B30 | 0x3cad44 | — |
| block_31 | BlockNode | B31 | 0x3caf80 | — |
| block_32 | BlockNode | B32 | 0x3caf94 | — |
| block_33 | BlockNode | B33 | 0x3cafac | — |
| block_34 | BlockNode | B34 | 0x3cafe0 | — |
| block_35 | BlockNode | B35 | 0x3cb020 | — |
| block_36 | BlockNode | B36 | 0x3cb040 | — |
| block_37 | BlockNode | B37 | 0x3cb06c | — |
| block_38 | BlockNode | B38 | 0x3cb090 | — |
| block_39 | BlockNode | B39 | 0x3cb0ac | — |
| block_40 | BlockNode | B40 | 0x3cb09c | — |
| block_41 | BlockNode | B41 | 0x3cb0a4 | — |
| block_42 | BlockNode | B42 | 0x3cb0b0 | — |
| block_43 | BlockNode | B43 | 0x3cb0c0 | — |
| block_44 | BlockNode | B44 | 0x3cb104 | — |
| block_45 | BlockNode | B45 | 0x3cb258 | — |
| block_46 | BlockNode | B46 | 0x3cb25c | — |
| block_47 | BlockNode | B47 | 0x3cb264 | — |
| block_48 | BlockNode | B48 | 0x3cb268 | — |
| block_49 | BlockNode | B49 | 0x3cb270 | — |
| block_50 | BlockNode | B50 | 0x3cb278 | — |
| block_51 | BlockNode | B51 | 0x3cb280 | — |
| block_52 | BlockNode | B52 | 0x3cb130 | — |
| block_53 | BlockNode | B53 | 0x3cb158 | — |
| block_54 | BlockNode | B54 | 0x3cb158 | — |
| block_55 | BlockNode | B55 | 0x3cb160 | — |
| block_56 | BlockNode | B56 | 0x3cb170 | — |
| block_57 | BlockNode | B57 | 0x3cb180 | — |
| block_58 | BlockNode | B58 | 0x3cb2b4 | — |
| block_59 | BlockNode | B59 | 0x3cb1c0 | — |
| block_60 | BlockNode | B60 | 0x3cb1c8 | — |
| block_61 | BlockNode | B61 | 0x3cb1d8 | — |
| block_62 | BlockNode | B62 | 0x3cb1dc | — |
| block_63 | BlockNode | B63 | 0x3cb1f4 | — |
| block_64 | BlockNode | B64 | 0x3cb210 | — |
| block_65 | BlockNode | B65 | 0x3cb230 | — |
| block_66 | BlockNode | B66 | 0x3cb238 | — |
| block_67 | BlockNode | B67 | 0x3cb23c | — |
| block_68 | BlockNode | B68 | 0x3cb244 | — |
| block_69 | BlockNode | B69 | 0x3cb24c | — |
| block_70 | BlockNode | B70 | 0x3cb284 | — |
| stmt_0 | StmtNode | load | 0x3cab70 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cab70 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cab78 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cab78 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cab78 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3cab78 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cb284, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3cab7c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cab7c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cab84 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3cab84 | 9 |
| expr_19 | ExprNode | None (ram, 0x3caba0, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cab8c | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xffffff7b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cab94 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3cab98 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cab98 | 13 |
| expr_27 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x4c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cab98 | 14 |
| expr_29 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cab98 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3cab9c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cab9c | 17 |
| expr_35 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cab9c | 18 |
| expr_37 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cab9c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3caba0 | 20 |
| expr_41 | ExprNode | None (ram, 0x320e20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3caba0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3caba0 | 22 |
| expr_45 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3caba0 | 23 |
| expr_47 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (ram, 0x99b298, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3caba0 | 24 |
| expr_49 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3caba0 | 25 |
| expr_51 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (ram, 0x99b299, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3caba4 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3cabb0 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005d7, 8), (con... | — | — |
| stmt_56 | StmtNode | assignment | 0x3cabb0 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cabb0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cabb0 | 30 |
| expr_61 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cabb0 | 31 |
| expr_63 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cabb0 | 32 |
| expr_65 | ExprNode | (unique, 0x100005d7, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cabb4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cabbc | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3cabbc | 35 |
| expr_71 | ExprNode | None (ram, 0x3cb0d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cabc4 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cabc8 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cabcc | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cabd0 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cabd4 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cabd8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff08, 4) (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cabe4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cabe8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff18, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cabe8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cabec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff28, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cabec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff30, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cabf0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cabf4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cabf8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cabfc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cabfc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cac00 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cac04 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff48, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cac08 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cac0c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cac10 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff0c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cac10 | 57 |
| expr_115 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4098, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cac10 | 58 |
| expr_117 | ExprNode | (unique, 0x1000057f, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cac14 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 8) (unique, 0x1000031f, 8), (unique, 0x10000327, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cac14 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cac14 | 61 |
| expr_123 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cac14 | 62 |
| expr_125 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cac14 | 63 |
| expr_127 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cac14 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x3cac14 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x3cac14 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x3cac14 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x3cac14 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x3cac14 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x3cac14 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3cac14 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x3cac14 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3cac14 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x3cac14 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3cac14 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3cac14 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3cac14 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (register, 0x4... | — | — |
| stmt_156 | StmtNode | assignment | 0x3cac14 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000057f, 8), (unique, 0x10000587, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cac14 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x3cac14 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x3cac14 | 81 |
| expr_163 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (ram, 0x99b298, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cac14 | 82 |
| expr_165 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (ram, 0x99b299, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cac14 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cac24 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (register, 0x40c0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3cac2c | 85 |
| expr_171 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005df, 8), (con... | — | — |
| stmt_172 | StmtNode | assignment | 0x3cac2c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cac2c | 87 |
| expr_175 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cac2c | 88 |
| expr_177 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cac2c | 89 |
| expr_179 | ExprNode | (unique, 0x100002cb, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cac2c | 90 |
| expr_181 | ExprNode | (unique, 0x100005df, 8) (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cac34 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3cac40 | 92 |
| expr_185 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005e7, 8), (con... | — | — |
| stmt_186 | StmtNode | assignment | 0x3cac40 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cac40 | 94 |
| expr_189 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0xb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cac40 | 95 |
| expr_191 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cac40 | 96 |
| expr_193 | ExprNode | (unique, 0x100002cf, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cac40 | 97 |
| expr_195 | ExprNode | (unique, 0x100005e7, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cac48 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3cac54 | 99 |
| expr_199 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005ef, 8), (con... | — | — |
| stmt_200 | StmtNode | assignment | 0x3cac54 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cac54 | 101 |
| expr_203 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0xb8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cac54 | 102 |
| expr_205 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0xb8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cac54 | 103 |
| expr_207 | ExprNode | (unique, 0x100005ef, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cac5c | 104 |
| expr_209 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cac68 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x3cac70 | 106 |
| expr_213 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005f7, 8), (con... | — | — |
| stmt_214 | StmtNode | assignment | 0x3cac70 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cac70 | 108 |
| expr_217 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0xcc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cac70 | 109 |
| expr_219 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0xcc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cac70 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d3, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cac70 | 111 |
| expr_223 | ExprNode | (unique, 0x100005f7, 8) (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cac78 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3cac84 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005ff, 8), (con... | — | — |
| stmt_228 | StmtNode | assignment | 0x3cac84 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cac84 | 115 |
| expr_231 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0xd4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cac84 | 116 |
| expr_233 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0xd4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cac84 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d7, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cac84 | 118 |
| expr_237 | ExprNode | (unique, 0x100005ff, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cac8c | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_240 | StmtNode | call | 0x3cac9c | 120 |
| expr_241 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000607, 8), (con... | — | — |
| stmt_242 | StmtNode | assignment | 0x3cac9c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xde, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cac9c | 122 |
| expr_245 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0xde, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cac9c | 123 |
| expr_247 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0xde, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cac9c | 124 |
| expr_249 | ExprNode | (unique, 0x100002db, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cac9c | 125 |
| expr_251 | ExprNode | (unique, 0x10000607, 8) (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3caca8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3caca8 | 127 |
| expr_255 | ExprNode | (register, 0x4098, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cacbc | 128 |
| expr_257 | ExprNode | (register, 0x4010, 4) (const, 0x1402, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cacc4 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 4) (const, 0x1400, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x3cacc8 | 130 |
| expr_261 | ExprNode | None (unique, 0x100002cf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cacc8 | 131 |
| expr_263 | ExprNode | (unique, 0x100005b7, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cacc8 | 132 |
| expr_265 | ExprNode | (unique, 0x100005bf, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cacc8 | 133 |
| expr_267 | ExprNode | (unique, 0x100005c7, 8) (stack, 0xffffffffffffff38, 8) | — | — |
| stmt_268 | StmtNode | call | 0x3cace0 | 134 |
| expr_269 | ExprNode | None (ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4), (c... | — | — |
| stmt_270 | StmtNode | assignment | 0x3cace0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4af, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cace0 | 136 |
| expr_273 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x4af, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cace0 | 137 |
| expr_275 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x4af, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cace8 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cacec | 139 |
| expr_279 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3cacf0 | 140 |
| expr_281 | ExprNode | None (ram, 0x3caf80, 1), (register, 0x105, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cacf8 | 141 |
| expr_283 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cad08 | 142 |
| expr_285 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cad08 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cad08 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cad0c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | call | 0x3cad14 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cad14 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4d8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cad14 | 148 |
| expr_297 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x4d8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cad14 | 149 |
| expr_299 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x4d8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cad20 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3cad20 | 151 |
| expr_303 | ExprNode | None (ram, 0x3cad44, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cad28 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (register, 0x40d0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cad2c | 153 |
| expr_307 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | call | 0x3cad38 | 154 |
| expr_309 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff18, 8... | — | — |
| stmt_310 | StmtNode | assignment | 0x3cad38 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4e5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cad38 | 156 |
| expr_313 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x4e5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cad38 | 157 |
| expr_315 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x4e5, 4) | — | — |
| stmt_316 | StmtNode | call | 0x3cad40 | 158 |
| expr_317 | ExprNode | None (ram, 0x32dd10, 8), (stack, 0xffffffffffffff18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cad40 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4e8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cad40 | 160 |
| expr_321 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x4e8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cad40 | 161 |
| expr_323 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x4e8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cad44 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cad44 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x3cad44 | 164 |
| expr_329 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (ram, 0x99b298, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cad44 | 165 |
| expr_331 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (ram, 0x99b299, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x3cad48 | 166 |
| expr_333 | ExprNode | None (ram, 0x3caedc, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cad48 | 167 |
| expr_335 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cad48 | 168 |
| expr_337 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cad48 | 169 |
| expr_339 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cad48 | 170 |
| expr_341 | ExprNode | (unique, 0x10000457, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cad48 | 171 |
| expr_343 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cad48 | 172 |
| expr_345 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | call | 0x3cad60 | 173 |
| expr_347 | ExprNode | None (ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4), (c... | — | — |
| stmt_348 | StmtNode | assignment | 0x3cad60 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x110, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cad60 | 175 |
| expr_351 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x110, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cad60 | 176 |
| expr_353 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x110, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3cad68 | 177 |
| expr_355 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cad6c | 178 |
| expr_357 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x3cad70 | 179 |
| expr_359 | ExprNode | None (ram, 0x3caf8c, 1), (register, 0x105, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cad78 | 180 |
| expr_361 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cad88 | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cad88 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cad88 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3cad8c | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_370 | StmtNode | call | 0x3cad94 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cad94 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x139, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cad94 | 187 |
| expr_375 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x139, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cad94 | 188 |
| expr_377 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x139, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cada0 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x3cada0 | 190 |
| expr_381 | ExprNode | None (ram, 0x3cadc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3cada8 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (register, 0x40d0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3cadac | 192 |
| expr_385 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_386 | StmtNode | call | 0x3cadb8 | 193 |
| expr_387 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff20, 8... | — | — |
| stmt_388 | StmtNode | assignment | 0x3cadb8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x146, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3cadb8 | 195 |
| expr_391 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x146, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3cadb8 | 196 |
| expr_393 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x146, 4) | — | — |
| stmt_394 | StmtNode | call | 0x3cadc0 | 197 |
| expr_395 | ExprNode | None (ram, 0x32dd10, 8), (stack, 0xffffffffffffff20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3cadc0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x149, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cadc0 | 199 |
| expr_399 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (const, 0x149, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cadc0 | 200 |
| expr_401 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (const, 0x149, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cadc4 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cadc4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x3cadc4 | 203 |
| expr_407 | ExprNode | (ram, 0x99b298, 1) (ram, 0x99b298, 1), (ram, 0x99b298, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cadc4 | 204 |
| expr_409 | ExprNode | (ram, 0x99b299, 1) (ram, 0x99b299, 1), (ram, 0x99b299, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x3cadc8 | 205 |
| expr_411 | ExprNode | None (ram, 0x3caedc, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cadc8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cadc8 | 207 |
| expr_415 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3cadc8 | 208 |
| expr_417 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cadc8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cadc8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3cadc8 | 211 |
| expr_423 | ExprNode | (unique, 0x100004df, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3cadcc | 212 |
| expr_425 | ExprNode | (register, 0x4040, 4) (const, 0x1401, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cadd0 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cab70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3cab70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3cab78 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 3 | 0x3cab78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3cab78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3cab78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cb284, 1) |  | (ram, 0x3cb284, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3cab7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3cab7c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 8 | 0x3cab84 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x3cab84 | if ((unique, 0x2400, 1)) goto (ram, 0x3caba0, 1) |  | (ram, 0x3caba0, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x3cab8c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffff7b, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xffffff7b, 4) | inferred |
| 11 | 0x3cab94 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x4, 4) | inferred |
| 12 | 0x3cab98 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 13 | 0x3cab98 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x4c, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x4c, 4) | inferred |
| 14 | 0x3cab98 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x4c, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x4c, 4) | inferred |
| 15 | 0x3cab98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 16 | 0x3cab9c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 17 | 0x3cab9c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x4e, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x4e, 4) | inferred |
| 18 | 0x3cab9c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x4e, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x4e, 4) | inferred |
| 19 | 0x3cab9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 20 | 0x3caba0 | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 21 | 0x3caba0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x50, 4) | inferred |
| 22 | 0x3caba0 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x50, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x50, 4) | inferred |
| 23 | 0x3caba0 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 24 | 0x3caba0 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x50, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x50, 4) | inferred |
| 25 | 0x3caba0 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 26 | 0x3caba4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 27 | 0x3cabb0 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100005d7, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005d7, 8),... | inferred |
| 28 | 0x3cabb0 | (register, 0x4048, 8) = indirect((const, 0x0, 8), (const, 0x55, 4)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x55, 4) | inferred |
| 29 | 0x3cabb0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x55, 4) | inferred |
| 30 | 0x3cabb0 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x55, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x55, 4) | inferred |
| 31 | 0x3cabb0 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x55, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x55, 4) | inferred |
| 32 | 0x3cabb0 | (unique, 0x100005d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005d7, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x3cabb4 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff9c, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 34 | 0x3cabbc | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3cabbc | if ((unique, 0x31500, 1)) goto (ram, 0x3cb0d8, 1) |  | (ram, 0x3cb0d8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x3cabc4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3cabc8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x3cabcc | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x3cabd0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x3cabd4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x3cabd8 | (stack, 0xffffffffffffff08, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0xffffffff, 4) | inferred |
| 42 | 0x3cabe4 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x3cabe8 | (stack, 0xffffffffffffff18, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff18, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x3cabe8 | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x3cabec | (stack, 0xffffffffffffff28, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff28, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3cabec | (stack, 0xffffffffffffff30, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff30, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x3cabf0 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x3cabf4 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x3cabf8 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x3cabfc | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x3cabfc | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x3cac00 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x3cac04 | (stack, 0xffffffffffffff48, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x3cac08 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x3cac0c | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3cac10 | (stack, 0xffffffffffffff0c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0xffffffff, 4) | inferred |
| 57 | 0x3cac10 | (unique, 0x1000031f, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000031f, 8) | (register, 0x4098, 8) | inferred |
| 58 | 0x3cac10 | (unique, 0x1000057f, 8) = copy((stack, 0xffffffffffffff88, 8)) | (unique, 0x1000057f, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 59 | 0x3cac14 | (register, 0x4098, 8) = phi((unique, 0x1000031f, 8), (unique, 0x10000327, 8)) | (register, 0x4098, 8) | (unique, 0x1000031f, 8), (unique, 0x10000327, 8) | inferred |
| 60 | 0x3cac14 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 61 | 0x3cac14 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 62 | 0x3cac14 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 63 | 0x3cac14 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 64 | 0x3cac14 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 65 | 0x3cac14 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 66 | 0x3cac14 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 67 | 0x3cac14 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 68 | 0x3cac14 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 69 | 0x3cac14 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 70 | 0x3cac14 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 71 | 0x3cac14 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 72 | 0x3cac14 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 73 | 0x3cac14 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 74 | 0x3cac14 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 75 | 0x3cac14 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 76 | 0x3cac14 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 77 | 0x3cac14 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (register, 0x40a8, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x40a8, 8) | inferred |
| 78 | 0x3cac14 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x1000057f, 8), (unique, 0x10000587, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000057f, 8), (unique, 0x10000587, 8) | inferred |
| 79 | 0x3cac14 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 80 | 0x3cac14 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 81 | 0x3cac14 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 82 | 0x3cac14 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 83 | 0x3cac14 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 84 | 0x3cac24 | (register, 0x40a8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40a8, 8) | (register, 0x40c0, 4) | inferred |
| 85 | 0x3cac2c | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100005df, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005df, 8),... | inferred |
| 86 | 0x3cac2c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | inferred |
| 87 | 0x3cac2c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0xa8, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0xa8, 4) | inferred |
| 88 | 0x3cac2c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0xa8, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0xa8, 4) | inferred |
| 89 | 0x3cac2c | (unique, 0x100002cb, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100002cb, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 90 | 0x3cac2c | (unique, 0x100005df, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005df, 8) | (register, 0x4008, 8) | inferred |
| 91 | 0x3cac34 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 92 | 0x3cac40 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100005e7, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005e7, 8),... | inferred |
| 93 | 0x3cac40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb0, 4) | inferred |
| 94 | 0x3cac40 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0xb0, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0xb0, 4) | inferred |
| 95 | 0x3cac40 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0xb0, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0xb0, 4) | inferred |
| 96 | 0x3cac40 | (unique, 0x100002cf, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100002cf, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 97 | 0x3cac40 | (unique, 0x100005e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005e7, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x3cac48 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 99 | 0x3cac54 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100005ef, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005ef, 8),... | inferred |
| 100 | 0x3cac54 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4) | inferred |
| 101 | 0x3cac54 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0xb8, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0xb8, 4) | inferred |
| 102 | 0x3cac54 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0xb8, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0xb8, 4) | inferred |
| 103 | 0x3cac54 | (unique, 0x100005ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005ef, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x3cac5c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 105 | 0x3cac68 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3cac70 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100005f7, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005f7, 8),... | inferred |
| 107 | 0x3cac70 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4) | inferred |
| 108 | 0x3cac70 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0xcc, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0xcc, 4) | inferred |
| 109 | 0x3cac70 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0xcc, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0xcc, 4) | inferred |
| 110 | 0x3cac70 | (unique, 0x100002d3, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100002d3, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 111 | 0x3cac70 | (unique, 0x100005f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005f7, 8) | (register, 0x4008, 8) | inferred |
| 112 | 0x3cac78 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 113 | 0x3cac84 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100005ff, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100005ff, 8),... | inferred |
| 114 | 0x3cac84 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4) | inferred |
| 115 | 0x3cac84 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0xd4, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0xd4, 4) | inferred |
| 116 | 0x3cac84 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0xd4, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0xd4, 4) | inferred |
| 117 | 0x3cac84 | (unique, 0x100002d7, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100002d7, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 118 | 0x3cac84 | (unique, 0x100005ff, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005ff, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x3cac8c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 120 | 0x3cac9c | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000607, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000607, 8),... | inferred |
| 121 | 0x3cac9c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xde, 4) | inferred |
| 122 | 0x3cac9c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0xde, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0xde, 4) | inferred |
| 123 | 0x3cac9c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0xde, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0xde, 4) | inferred |
| 124 | 0x3cac9c | (unique, 0x100002db, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100002db, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 125 | 0x3cac9c | (unique, 0x10000607, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000607, 8) | (register, 0x4008, 8) | inferred |
| 126 | 0x3caca8 | (register, 0x4040, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 127 | 0x3caca8 | (register, 0x4098, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 128 | 0x3cacbc | (register, 0x4010, 4) = copy((const, 0x1402, 4)) | (register, 0x4010, 4) | (const, 0x1402, 4) | inferred |
| 129 | 0x3cacc4 | (register, 0x4040, 4) = copy((const, 0x1400, 4)) | (register, 0x4040, 4) | (const, 0x1400, 4) | inferred |
| 130 | 0x3cacc8 | goto *((unique, 0x100002cf, 4)) |  | (unique, 0x100002cf, 4) | inferred |
| 131 | 0x3cacc8 | (unique, 0x100005b7, 8) = copy((stack, 0xffffffffffffff88, 8)) | (unique, 0x100005b7, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 132 | 0x3cacc8 | (unique, 0x100005bf, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100005bf, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 133 | 0x3cacc8 | (unique, 0x100005c7, 8) = copy((stack, 0xffffffffffffff38, 8)) | (unique, 0x100005c7, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 134 | 0x3cace0 | (ram, 0x31bb60, 8)((unique, 0x100002cb, 4), (unique, 0x100002d3, 4), (const, 0x1406, 4), (register, 0x108, 1), (stack, 0xffffffffffffff9c, 4)) |  | (ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4... | inferred |
| 135 | 0x3cace0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4af, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4af, 4) | inferred |
| 136 | 0x3cace0 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x4af, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x4af, 4) | inferred |
| 137 | 0x3cace0 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x4af, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x4af, 4) | inferred |
| 138 | 0x3cace8 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 139 | 0x3cacec | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 140 | 0x3cacf0 | if ((register, 0x105, 1)) goto (ram, 0x3caf80, 1) |  | (ram, 0x3caf80, 1), (register, 0x105, 1) | inferred |
| 141 | 0x3cacf8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 142 | 0x3cad08 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 143 | 0x3cad08 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 144 | 0x3cad08 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 145 | 0x3cad0c | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 146 | 0x3cad14 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x3cad14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4d8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4d8, 4) | inferred |
| 148 | 0x3cad14 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x4d8, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x4d8, 4) | inferred |
| 149 | 0x3cad14 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x4d8, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x4d8, 4) | inferred |
| 150 | 0x3cad20 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3cad20 | if ((unique, 0x31600, 1)) goto (ram, 0x3cad44, 1) |  | (ram, 0x3cad44, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x3cad28 | (register, 0x4040, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x4040, 8) | (register, 0x40d0, 4) | inferred |
| 153 | 0x3cad2c | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 154 | 0x3cad38 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff18, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 155 | 0x3cad38 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4e5, 4) | inferred |
| 156 | 0x3cad38 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x4e5, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x4e5, 4) | inferred |
| 157 | 0x3cad38 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x4e5, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x4e5, 4) | inferred |
| 158 | 0x3cad40 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff18, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 159 | 0x3cad40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4e8, 4) | inferred |
| 160 | 0x3cad40 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x4e8, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x4e8, 4) | inferred |
| 161 | 0x3cad40 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x4e8, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x4e8, 4) | inferred |
| 162 | 0x3cad44 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 163 | 0x3cad44 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 164 | 0x3cad44 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 165 | 0x3cad44 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 166 | 0x3cad48 | branch((ram, 0x3caedc, 1)) |  | (ram, 0x3caedc, 1) | inferred |
| 167 | 0x3cad48 | (unique, 0x1000036f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x3cad48 | (unique, 0x100003c7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x3cad48 | (unique, 0x1000040f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x3cad48 | (unique, 0x10000457, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x3cad48 | (unique, 0x1000049f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x3cad48 | (unique, 0x100004ef, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8) | inferred |
| 173 | 0x3cad60 | (ram, 0x31bb60, 8)((unique, 0x100002cb, 4), (unique, 0x100002d3, 4), (const, 0x0, 4), (register, 0x108, 1), (stack, 0xffffffffffffff9c, 4)) |  | (ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4... | inferred |
| 174 | 0x3cad60 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x110, 4) | inferred |
| 175 | 0x3cad60 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x110, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x110, 4) | inferred |
| 176 | 0x3cad60 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x110, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x110, 4) | inferred |
| 177 | 0x3cad68 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 178 | 0x3cad6c | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 179 | 0x3cad70 | if ((register, 0x105, 1)) goto (ram, 0x3caf8c, 1) |  | (ram, 0x3caf8c, 1), (register, 0x105, 1) | inferred |
| 180 | 0x3cad78 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 181 | 0x3cad88 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 182 | 0x3cad88 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 183 | 0x3cad88 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 184 | 0x3cad8c | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 185 | 0x3cad94 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x3cad94 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x139, 4) | inferred |
| 187 | 0x3cad94 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x139, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x139, 4) | inferred |
| 188 | 0x3cad94 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x139, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x139, 4) | inferred |
| 189 | 0x3cada0 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 190 | 0x3cada0 | if ((unique, 0x31600, 1)) goto (ram, 0x3cadc4, 1) |  | (ram, 0x3cadc4, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x3cada8 | (register, 0x4040, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x4040, 8) | (register, 0x40d0, 4) | inferred |
| 192 | 0x3cadac | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 193 | 0x3cadb8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff20, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 194 | 0x3cadb8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x146, 4) | inferred |
| 195 | 0x3cadb8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x146, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x146, 4) | inferred |
| 196 | 0x3cadb8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x146, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x146, 4) | inferred |
| 197 | 0x3cadc0 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff20, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 198 | 0x3cadc0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x149, 4) | inferred |
| 199 | 0x3cadc0 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x149, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x149, 4) | inferred |
| 200 | 0x3cadc0 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x149, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x149, 4) | inferred |
| 201 | 0x3cadc4 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 202 | 0x3cadc4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 203 | 0x3cadc4 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 204 | 0x3cadc4 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 205 | 0x3cadc8 | branch((ram, 0x3caedc, 1)) |  | (ram, 0x3caedc, 1) | inferred |
| 206 | 0x3cadc8 | (unique, 0x1000035f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8) | inferred |
| 207 | 0x3cadc8 | (unique, 0x100003b7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x3cadc8 | (unique, 0x100003ff, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x3cadc8 | (unique, 0x10000447, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8) | inferred |
| 210 | 0x3cadc8 | (unique, 0x1000048f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000048f, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x3cadc8 | (unique, 0x100004df, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x3cadcc | (register, 0x4040, 4) = copy((const, 0x1401, 4)) | (register, 0x4040, 4) | (const, 0x1401, 4) | inferred |
| 213 | 0x3cadd0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 214 | 0x3cade4 | (ram, 0x31bb60, 8)((unique, 0x100002cb, 4), (unique, 0x100002d3, 4), (register, 0x4040, 4), (register, 0x108, 1), (stack, 0xffffffffffffff9c, 4)) |  | (ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4... | inferred |
| 215 | 0x3cade4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x412, 4) | inferred |
| 216 | 0x3cade4 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x412, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x412, 4) | inferred |
| 217 | 0x3cade4 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x412, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x412, 4) | inferred |
| 218 | 0x3cadec | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 219 | 0x3cadf0 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 220 | 0x3cadf4 | if ((register, 0x105, 1)) goto (ram, 0x3caef0, 1) |  | (ram, 0x3caef0, 1), (register, 0x105, 1) | inferred |
| 221 | 0x3cadf4 | (unique, 0x100002e7, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100002e7, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 222 | 0x3cadf4 | (unique, 0x1000032f, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000032f, 8) | (register, 0x40b0, 8) | inferred |
| 223 | 0x3cadf4 | (unique, 0x10000387, 8) = copy((stack, 0xffffffffffffff10, 8)) | (unique, 0x10000387, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 224 | 0x3cadf4 | (unique, 0x100003cf, 8) = copy((stack, 0xffffffffffffff18, 8)) | (unique, 0x100003cf, 8) | (stack, 0xffffffffffffff18, 8) | inferred |
| 225 | 0x3cadf4 | (unique, 0x10000417, 8) = copy((stack, 0xffffffffffffff20, 8)) | (unique, 0x10000417, 8) | (stack, 0xffffffffffffff20, 8) | inferred |
| 226 | 0x3cadf4 | (unique, 0x1000045f, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x1000045f, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 227 | 0x3cadf4 | (unique, 0x100004a7, 8) = copy((stack, 0xffffffffffffff30, 8)) | (unique, 0x100004a7, 8) | (stack, 0xffffffffffffff30, 8) | inferred |
| 228 | 0x3cadfc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 229 | 0x3cae0c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 230 | 0x3cae0c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 231 | 0x3cae0c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 232 | 0x3cae10 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 233 | 0x3cae18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x3cae18 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x43b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x43b, 4) | inferred |
| 235 | 0x3cae18 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x43b, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x43b, 4) | inferred |
| 236 | 0x3cae18 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x43b, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x43b, 4) | inferred |
| 237 | 0x3cae28 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3cae28 | if ((unique, 0x31600, 1)) goto (ram, 0x3cae4c, 1) |  | (ram, 0x3cae4c, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x3cae28 | (unique, 0x10000337, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x3cae28 | (unique, 0x1000038f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8) | inferred |
| 241 | 0x3cae28 | (unique, 0x100003d7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8) | inferred |
| 242 | 0x3cae28 | (unique, 0x1000041f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8) | inferred |
| 243 | 0x3cae28 | (unique, 0x10000467, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x3cae28 | (unique, 0x100004af, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x3cae30 | (register, 0x4040, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x4040, 8) | (register, 0x40d0, 4) | inferred |
| 246 | 0x3cae34 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 247 | 0x3cae40 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff30, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 248 | 0x3cae40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x44a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x44a, 4) | inferred |
| 249 | 0x3cae40 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x44a, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x44a, 4) | inferred |
| 250 | 0x3cae40 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x44a, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x44a, 4) | inferred |
| 251 | 0x3cae48 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff30, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 252 | 0x3cae48 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x44d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x44d, 4) | inferred |
| 253 | 0x3cae48 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x44d, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x44d, 4) | inferred |
| 254 | 0x3cae48 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x44d, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x44d, 4) | inferred |
| 255 | 0x3cae60 | (register, 0x4010, 4) = copy((const, 0x1403, 4)) | (register, 0x4010, 4) | (const, 0x1403, 4) | inferred |
| 256 | 0x3cae64 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 257 | 0x3cae74 | (ram, 0x31bb60, 8)((unique, 0x100002cb, 4), (unique, 0x100002d3, 4), (register, 0x4010, 4), (register, 0x108, 1), (stack, 0xffffffffffffff9c, 4)) |  | (ram, 0x31bb60, 8), (unique, 0x100002cb, 4), (unique, 0x100002d3, 4... | inferred |
| 258 | 0x3cae74 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3cc, 4) | inferred |
| 259 | 0x3cae74 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x3cc, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x3cc, 4) | inferred |
| 260 | 0x3cae74 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x3cc, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x3cc, 4) | inferred |
| 261 | 0x3cae7c | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 262 | 0x3cae80 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 263 | 0x3cae84 | if ((register, 0x105, 1)) goto (ram, 0x3caf6c, 1) |  | (ram, 0x3caf6c, 1), (register, 0x105, 1) | inferred |
| 264 | 0x3cae8c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 265 | 0x3cae9c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 266 | 0x3cae9c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 267 | 0x3cae9c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 268 | 0x3caea0 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 269 | 0x3caea8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x3caea8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3f5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3f5, 4) | inferred |
| 271 | 0x3caea8 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x3f5, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x3f5, 4) | inferred |
| 272 | 0x3caea8 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x3f5, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x3f5, 4) | inferred |
| 273 | 0x3caeb4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3caeb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3caed8, 1) |  | (ram, 0x3caed8, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x3caebc | (register, 0x4040, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x4040, 8) | (register, 0x40d0, 4) | inferred |
| 276 | 0x3caec0 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 277 | 0x3caecc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff28, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 278 | 0x3caecc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x402, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x402, 4) | inferred |
| 279 | 0x3caecc | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x402, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x402, 4) | inferred |
| 280 | 0x3caecc | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x402, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x402, 4) | inferred |
| 281 | 0x3caed4 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff28, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 282 | 0x3caed4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x405, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x405, 4) | inferred |
| 283 | 0x3caed4 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x405, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x405, 4) | inferred |
| 284 | 0x3caed4 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x405, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x405, 4) | inferred |
| 285 | 0x3caed8 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 286 | 0x3caed8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 287 | 0x3caed8 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 288 | 0x3caed8 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 289 | 0x3caed8 | (unique, 0x10000367, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8) | inferred |
| 290 | 0x3caed8 | (unique, 0x100003bf, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8) | inferred |
| 291 | 0x3caed8 | (unique, 0x10000407, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x3caed8 | (unique, 0x1000044f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x3caed8 | (unique, 0x10000497, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x3caed8 | (unique, 0x100004e7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8) | inferred |
| 295 | 0x3caef8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 296 | 0x3caef8 | (register, 0x4040, 8) = phi((unique, 0x100002e7, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x100002e7, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x3caef8 | (register, 0x40b0, 8) = phi((unique, 0x1000032f, 8), (unique, 0x10000337, 8), (unique, 0x10000337, 8)) | (register, 0x40b0, 8) | (unique, 0x1000032f, 8), (unique, 0x10000337, 8), (unique, 0x100003... | inferred |
| 298 | 0x3caef8 | (stack, 0xffffffffffffff10, 8) = phi((unique, 0x10000387, 8), (unique, 0x1000038f, 8), (unique, 0x1000038f, 8)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x10000387, 8), (unique, 0x1000038f, 8), (unique, 0x100003... | inferred |
| 299 | 0x3caef8 | (stack, 0xffffffffffffff18, 8) = phi((unique, 0x100003cf, 8), (unique, 0x100003d7, 8), (unique, 0x100003d7, 8)) | (stack, 0xffffffffffffff18, 8) | (unique, 0x100003cf, 8), (unique, 0x100003d7, 8), (unique, 0x100003... | inferred |
| 300 | 0x3caef8 | (stack, 0xffffffffffffff20, 8) = phi((unique, 0x10000417, 8), (unique, 0x1000041f, 8), (unique, 0x1000041f, 8)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x10000417, 8), (unique, 0x1000041f, 8), (unique, 0x100004... | inferred |
| 301 | 0x3caef8 | (stack, 0xffffffffffffff28, 8) = phi((unique, 0x1000045f, 8), (unique, 0x10000467, 8), (unique, 0x10000467, 8)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x1000045f, 8), (unique, 0x10000467, 8), (unique, 0x100004... | inferred |
| 302 | 0x3caef8 | (unique, 0x100004bf, 8) = phi((unique, 0x100004a7, 8), (unique, 0x100004af, 8), (unique, 0x100004af, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004a7, 8), (unique, 0x100004af, 8), (unique, 0x100004... | inferred |
| 303 | 0x3caef8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 304 | 0x3caef8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 305 | 0x3caef8 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 306 | 0x3caef8 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 307 | 0x3caef8 | (stack, 0xffffffffffffff30, 8) = copy((unique, 0x100004bf, 8)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100004bf, 8) | inferred |
| 308 | 0x3caefc | (register, 0x105, 1) = int_less((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 309 | 0x3caf08 | (unique, 0xab00, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0xab00, 8) | (register, 0x40d0, 4) | inferred |
| 310 | 0x3caf08 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 311 | 0x3caf08 | (unique, 0x10000617, 8) = (unique, 0x1000060f, 8) + (unique, 0xd800, 8) | (unique, 0x10000617, 8) | (unique, 0x1000060f, 8), (unique, 0xd800, 8) | exact |
| 312 | 0x3caf08 | *((unique, 0xe300, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4) | exact |
| 313 | 0x3caf08 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x477, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x477, 4) | inferred |
| 314 | 0x3caf08 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x477, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x477, 4) | inferred |
| 315 | 0x3caf08 | (unique, 0x1000060f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000060f, 8) | (register, 0x4040, 8) | inferred |
| 316 | 0x3caf08 | (unique, 0xe300, 8) = cast((unique, 0x10000617, 8)) | (unique, 0xe300, 8) | (unique, 0x10000617, 8) | inferred |
| 317 | 0x3caf0c | if ((register, 0x105, 1)) goto (ram, 0x3caf78, 1) |  | (ram, 0x3caf78, 1), (register, 0x105, 1) | inferred |
| 318 | 0x3caf0c | (unique, 0x100005cf, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005cf, 8) | (register, 0x4040, 8) | inferred |
| 319 | 0x3caf14 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 320 | 0x3caf24 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 321 | 0x3caf24 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 322 | 0x3caf24 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 323 | 0x3caf28 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 324 | 0x3caf30 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 325 | 0x3caf30 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x48e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x48e, 4) | inferred |
| 326 | 0x3caf30 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x48e, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x48e, 4) | inferred |
| 327 | 0x3caf30 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x48e, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x48e, 4) | inferred |
| 328 | 0x3caf3c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3caf3c | if ((unique, 0x31600, 1)) goto (ram, 0x3caf60, 1) |  | (ram, 0x3caf60, 1), (unique, 0x31600, 1) | inferred |
| 330 | 0x3caf44 | (register, 0x4040, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4040, 8) | (register, 0x40c0, 4) | inferred |
| 331 | 0x3caf48 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 332 | 0x3caf54 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff40, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 333 | 0x3caf54 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x49b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x49b, 4) | inferred |
| 334 | 0x3caf54 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x49b, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x49b, 4) | inferred |
| 335 | 0x3caf54 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x49b, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x49b, 4) | inferred |
| 336 | 0x3caf5c | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff40, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 337 | 0x3caf5c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x49e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x49e, 4) | inferred |
| 338 | 0x3caf5c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x49e, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x49e, 4) | inferred |
| 339 | 0x3caf5c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x49e, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x49e, 4) | inferred |
| 340 | 0x3caf60 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 341 | 0x3caf60 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 342 | 0x3caf60 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 343 | 0x3caf60 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 344 | 0x3caf68 | branch((ram, 0x3cb004, 1)) |  | (ram, 0x3cb004, 1) | inferred |
| 345 | 0x3caf68 | (unique, 0x10000517, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000517, 8) | (register, 0x4000, 8) | inferred |
| 346 | 0x3caf68 | (unique, 0x10000547, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8) | inferred |
| 347 | 0x3caf70 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 348 | 0x3caf74 | branch((ram, 0x3caf94, 1)) |  | (ram, 0x3caf94, 1) | inferred |
| 349 | 0x3caf74 | (unique, 0x1000034f, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000034f, 8) | (register, 0x40b0, 8) | inferred |
| 350 | 0x3caf74 | (unique, 0x100003a7, 8) = copy((stack, 0xffffffffffffff10, 8)) | (unique, 0x100003a7, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 351 | 0x3caf74 | (unique, 0x100003ef, 8) = copy((stack, 0xffffffffffffff18, 8)) | (unique, 0x100003ef, 8) | (stack, 0xffffffffffffff18, 8) | inferred |
| 352 | 0x3caf74 | (unique, 0x10000437, 8) = copy((stack, 0xffffffffffffff20, 8)) | (unique, 0x10000437, 8) | (stack, 0xffffffffffffff20, 8) | inferred |
| 353 | 0x3caf74 | (unique, 0x1000047f, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x1000047f, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 354 | 0x3caf74 | (unique, 0x100004cf, 8) = copy((stack, 0xffffffffffffff30, 8)) | (unique, 0x100004cf, 8) | (stack, 0xffffffffffffff30, 8) | inferred |
| 355 | 0x3caf78 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 356 | 0x3caf7c | branch((ram, 0x3cb018, 1)) |  | (ram, 0x3cb018, 1) | inferred |
| 357 | 0x3caf7c | (unique, 0x1000052f, 8) = copy((stack, 0xffffffffffffff40, 8)) | (unique, 0x1000052f, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 358 | 0x3caf84 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 359 | 0x3caf88 | branch((ram, 0x3caf94, 1)) |  | (ram, 0x3caf94, 1) | inferred |
| 360 | 0x3caf88 | (unique, 0x10000357, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000357, 8) | (register, 0x40b0, 8) | inferred |
| 361 | 0x3caf88 | (unique, 0x100003af, 8) = copy((stack, 0xffffffffffffff10, 8)) | (unique, 0x100003af, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 362 | 0x3caf88 | (unique, 0x100003f7, 8) = copy((stack, 0xffffffffffffff18, 8)) | (unique, 0x100003f7, 8) | (stack, 0xffffffffffffff18, 8) | inferred |
| 363 | 0x3caf88 | (unique, 0x1000043f, 8) = copy((stack, 0xffffffffffffff20, 8)) | (unique, 0x1000043f, 8) | (stack, 0xffffffffffffff20, 8) | inferred |
| 364 | 0x3caf88 | (unique, 0x10000487, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x10000487, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 365 | 0x3caf88 | (unique, 0x100004d7, 8) = copy((stack, 0xffffffffffffff30, 8)) | (unique, 0x100004d7, 8) | (stack, 0xffffffffffffff30, 8) | inferred |
| 366 | 0x3caf90 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 367 | 0x3caf90 | (unique, 0x10000347, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000347, 8) | (register, 0x40b0, 8) | inferred |
| 368 | 0x3caf90 | (unique, 0x1000039f, 8) = copy((stack, 0xffffffffffffff10, 8)) | (unique, 0x1000039f, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 369 | 0x3caf90 | (unique, 0x100003e7, 8) = copy((stack, 0xffffffffffffff18, 8)) | (unique, 0x100003e7, 8) | (stack, 0xffffffffffffff18, 8) | inferred |
| 370 | 0x3caf90 | (unique, 0x1000042f, 8) = copy((stack, 0xffffffffffffff20, 8)) | (unique, 0x1000042f, 8) | (stack, 0xffffffffffffff20, 8) | inferred |
| 371 | 0x3caf90 | (unique, 0x10000477, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x10000477, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 372 | 0x3caf90 | (unique, 0x100004c7, 8) = copy((stack, 0xffffffffffffff30, 8)) | (unique, 0x100004c7, 8) | (stack, 0xffffffffffffff30, 8) | inferred |
| 373 | 0x3caf94 | (register, 0x4048, 8) = phi((unique, 0x100005bf, 8), (unique, 0x100005bf, 8), (unique, 0x100005bf, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4048, 8) | (unique, 0x100005bf, 8), (unique, 0x100005bf, 8), (unique, 0x100005... | inferred |
| 374 | 0x3caf94 | (register, 0x40b0, 8) = phi((unique, 0x10000347, 8), (unique, 0x1000034f, 8), (unique, 0x10000357, 8), (unique, 0x1000035f, 8), (unique, 0x10000367, 8), (unique, 0x1000036f, 8)) | (register, 0x40b0, 8) | (unique, 0x10000347, 8), (unique, 0x1000034f, 8), (unique, 0x100003... | inferred |
| 375 | 0x3caf94 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 376 | 0x3caf94 | (stack, 0xffffffffffffff10, 8) = phi((unique, 0x1000039f, 8), (unique, 0x100003a7, 8), (unique, 0x100003af, 8), (unique, 0x100003b7, 8), (unique, 0x100003bf, 8), (unique, 0x100003c7, 8)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x1000039f, 8), (unique, 0x100003a7, 8), (unique, 0x100003... | inferred |
| 377 | 0x3caf94 | (stack, 0xffffffffffffff18, 8) = phi((unique, 0x100003e7, 8), (unique, 0x100003ef, 8), (unique, 0x100003f7, 8), (unique, 0x100003ff, 8), (unique, 0x10000407, 8), (unique, 0x1000040f, 8)) | (stack, 0xffffffffffffff18, 8) | (unique, 0x100003e7, 8), (unique, 0x100003ef, 8), (unique, 0x100003... | inferred |
| 378 | 0x3caf94 | (stack, 0xffffffffffffff20, 8) = phi((unique, 0x1000042f, 8), (unique, 0x10000437, 8), (unique, 0x1000043f, 8), (unique, 0x10000447, 8), (unique, 0x1000044f, 8), (unique, 0x10000457, 8)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x1000042f, 8), (unique, 0x10000437, 8), (unique, 0x100004... | inferred |
| 379 | 0x3caf94 | (stack, 0xffffffffffffff28, 8) = phi((unique, 0x10000477, 8), (unique, 0x1000047f, 8), (unique, 0x10000487, 8), (unique, 0x1000048f, 8), (unique, 0x10000497, 8), (unique, 0x1000049f, 8)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000477, 8), (unique, 0x1000047f, 8), (unique, 0x100004... | inferred |
| 380 | 0x3caf94 | (stack, 0xffffffffffffff30, 8) = phi((unique, 0x100004c7, 8), (unique, 0x100004cf, 8), (unique, 0x100004d7, 8), (unique, 0x100004df, 8), (unique, 0x100004e7, 8), (unique, 0x100004ef, 8)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100004c7, 8), (unique, 0x100004cf, 8), (unique, 0x100004... | inferred |
| 381 | 0x3caf94 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 382 | 0x3caf94 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 383 | 0x3caf94 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0... | inferred |
| 384 | 0x3caf94 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0... | inferred |
| 385 | 0x3caf98 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 386 | 0x3caf9c | (unique, 0xab00, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0xab00, 8) | (register, 0x40d0, 4) | inferred |
| 387 | 0x3caf9c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 388 | 0x3caf9c | (unique, 0x10000627, 8) = (unique, 0x1000061f, 8) + (unique, 0xd800, 8) | (unique, 0x10000627, 8) | (unique, 0x1000061f, 8), (unique, 0xd800, 8) | exact |
| 389 | 0x3caf9c | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 390 | 0x3caf9c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x16a, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x16a, 4) | inferred |
| 391 | 0x3caf9c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x16a, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x16a, 4) | inferred |
| 392 | 0x3caf9c | (unique, 0x1000061f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000061f, 8) | (register, 0x4048, 8) | inferred |
| 393 | 0x3caf9c | (unique, 0xe300, 8) = cast((unique, 0x10000627, 8)) | (unique, 0xe300, 8) | (unique, 0x10000627, 8) | inferred |
| 394 | 0x3cafa4 | (register, 0x105, 1) = int_less((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 395 | 0x3cafa8 | if ((register, 0x105, 1)) goto (ram, 0x3cb018, 1) |  | (ram, 0x3cb018, 1), (register, 0x105, 1) | inferred |
| 396 | 0x3cafa8 | (unique, 0x10000527, 8) = copy((stack, 0xffffffffffffff40, 8)) | (unique, 0x10000527, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 397 | 0x3cafa8 | (unique, 0x1000058f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000058f, 8) | (register, 0x4048, 8) | inferred |
| 398 | 0x3cafb0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 399 | 0x3cafc0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 400 | 0x3cafc0 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 401 | 0x3cafc0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 402 | 0x3cafc4 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 403 | 0x3cafcc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 404 | 0x3cafcc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4) | inferred |
| 405 | 0x3cafcc | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x18d, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x18d, 4) | inferred |
| 406 | 0x3cafcc | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x18d, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x18d, 4) | inferred |
| 407 | 0x3cafdc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 408 | 0x3cafdc | if ((unique, 0x31600, 1)) goto (ram, 0x3cb004, 1) |  | (ram, 0x3cb004, 1), (unique, 0x31600, 1) | inferred |
| 409 | 0x3cafdc | (unique, 0x10000507, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8) | inferred |
| 410 | 0x3cafdc | (unique, 0x10000537, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8) | inferred |
| 411 | 0x3cafec | (register, 0x4010, 8) = int_left((register, 0x40a8, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 412 | 0x3caff4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff38, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 413 | 0x3caff4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4) | inferred |
| 414 | 0x3caff4 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x19c, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x19c, 4) | inferred |
| 415 | 0x3caff4 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x19c, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x19c, 4) | inferred |
| 416 | 0x3cb000 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff38, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 417 | 0x3cb000 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4) | inferred |
| 418 | 0x3cb000 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x1a1, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x1a1, 4) | inferred |
| 419 | 0x3cb000 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x1a1, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x1a1, 4) | inferred |
| 420 | 0x3cb004 | (register, 0x40d0, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 421 | 0x3cb020 | (register, 0x4040, 8) = phi((unique, 0x100005b7, 8), (unique, 0x100005b7, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x100005b7, 8), (unique, 0x100005b7, 8), (register, 0x4000... | inferred |
| 422 | 0x3cb020 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 423 | 0x3cb020 | (register, 0x40c0, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 424 | 0x3cb020 | (register, 0x4098, 4) = phi((unique, 0x100002d3, 4), (register, 0x4098, 4), (unique, 0x100002d3, 4), (unique, 0x100002d3, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x100002d3, 4), (register, 0x4098, 4), (unique, 0x100002d3... | inferred |
| 425 | 0x3cb020 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 426 | 0x3cb020 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 427 | 0x3cb020 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 428 | 0x3cb020 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (st... | inferred |
| 429 | 0x3cb020 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 430 | 0x3cb020 | (unique, 0x1000051f, 8) = phi((unique, 0x100005c7, 8), (unique, 0x100005c7, 8), (unique, 0x10000507, 8), (unique, 0x10000507, 8), (unique, 0x10000517, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100005c7, 8), (unique, 0x100005c7, 8), (unique, 0x100005... | inferred |
| 431 | 0x3cb020 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x10000527, 8), (unique, 0x1000052f, 8), (unique, 0x10000537, 8), (unique, 0x10000537, 8), (unique, 0x10000547, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x10000527, 8), (unique, 0x1000052f, 8), (unique, 0x100005... | inferred |
| 432 | 0x3cb020 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 433 | 0x3cb020 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (re... | inferred |
| 434 | 0x3cb020 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x1000058f, 8), (unique, 0x100005cf, 8), (unique, 0x1000058f, 8), (unique, 0x1000058f, 8), (unique, 0x100005cf, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000058f, 8), (unique, 0x100005cf, 8), (unique, 0x100005... | inferred |
| 435 | 0x3cb020 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 436 | 0x3cb020 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0... | inferred |
| 437 | 0x3cb020 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0... | inferred |
| 438 | 0x3cb020 | (stack, 0xffffffffffffff38, 8) = copy((unique, 0x1000051f, 8)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x1000051f, 8) | inferred |
| 439 | 0x3cb024 | (unique, 0xd800, 8) = int_mult((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 440 | 0x3cb024 | (unique, 0x10000637, 8) = (unique, 0x1000062f, 8) + (unique, 0xd800, 8) | (unique, 0x10000637, 8) | (unique, 0x1000062f, 8), (unique, 0xd800, 8) | exact |
| 441 | 0x3cb024 | *((unique, 0xe300, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 4) | exact |
| 442 | 0x3cb024 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x1b1, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x1b1, 4) | inferred |
| 443 | 0x3cb024 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x1b1, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x1b1, 4) | inferred |
| 444 | 0x3cb024 | (unique, 0x1000062f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000062f, 8) | (register, 0x4040, 8) | inferred |
| 445 | 0x3cb024 | (unique, 0xe300, 8) = cast((unique, 0x10000637, 8)) | (unique, 0xe300, 8) | (unique, 0x10000637, 8) | inferred |
| 446 | 0x3cb02c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 447 | 0x3cb030 | (register, 0x105, 1) = int_lessequal((stack, 0xffffffffffffff70, 8), (register, 0x4098, 8)) | (register, 0x105, 1) | (stack, 0xffffffffffffff70, 8), (register, 0x4098, 8) | inferred |
| 448 | 0x3cb034 | if ((register, 0x105, 1)) goto (ram, 0x3cb040, 1) |  | (ram, 0x3cb040, 1), (register, 0x105, 1) | inferred |
| 449 | 0x3cb034 | (unique, 0x1000056f, 8) = copy((stack, 0xffffffffffffff48, 8)) | (unique, 0x1000056f, 8) | (stack, 0xffffffffffffff48, 8) | inferred |
| 450 | 0x3cb044 | (unique, 0x4fd00, 4) = int_left((register, 0x4098, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4098, 4), (const, 0x2, 4) | inferred |
| 451 | 0x3cb044 | (register, 0x4098, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 452 | 0x3cb054 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 453 | 0x3cb054 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 454 | 0x3cb054 | (register, 0x4040, 4) = int_div((unique, 0x1000063f, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x1000063f, 4), (const, 0x3, 4) | inferred |
| 455 | 0x3cb054 | (unique, 0x1000063f, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000063f, 4) | (unique, 0x4fd00, 4) | inferred |
| 456 | 0x3cb058 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 457 | 0x3cb060 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 458 | 0x3cb060 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x396, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x396, 4) | inferred |
| 459 | 0x3cb060 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x396, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x396, 4) | inferred |
| 460 | 0x3cb060 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x396, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x396, 4) | inferred |
| 461 | 0x3cb068 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 462 | 0x3cb068 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb088, 1) |  | (ram, 0x3cb088, 1), (unique, 0x31600, 1) | inferred |
| 463 | 0x3cb068 | (unique, 0x10000377, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8) | inferred |
| 464 | 0x3cb068 | (unique, 0x1000054f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8) | inferred |
| 465 | 0x3cb068 | (unique, 0x1000055f, 8) = copy((unique, 0x1000054f, 8)) | (unique, 0x1000055f, 8) | (unique, 0x1000054f, 8) | inferred |
| 466 | 0x3cb070 | (register, 0x4010, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 467 | 0x3cb07c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff48, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 468 | 0x3cb07c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3a0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3a0, 4) | inferred |
| 469 | 0x3cb07c | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x3a0, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x3a0, 4) | inferred |
| 470 | 0x3cb07c | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x3a0, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x3a0, 4) | inferred |
| 471 | 0x3cb084 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff48, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 472 | 0x3cb084 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3a3, 4) | inferred |
| 473 | 0x3cb084 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x3a3, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x3a3, 4) | inferred |
| 474 | 0x3cb084 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x3a3, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x3a3, 4) | inferred |
| 475 | 0x3cb084 | (unique, 0x10000557, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8) | inferred |
| 476 | 0x3cb084 | (unique, 0x10000567, 8) = copy((unique, 0x10000557, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000557, 8) | inferred |
| 477 | 0x3cb090 | (register, 0x108, 1) = int_equal((unique, 0x100002cb, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x100002cb, 4), (const, 0x3, 4) | inferred |
| 478 | 0x3cb090 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff78, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (stack, 0xfffffffffff... | inferred |
| 479 | 0x3cb090 | (register, 0x40c8, 8) = phi((unique, 0x10000377, 8), (unique, 0x10000377, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000377, 8), (unique, 0x10000377, 8), (register, 0x40c8... | inferred |
| 480 | 0x3cb090 | (unique, 0x10000577, 8) = phi((unique, 0x1000055f, 8), (unique, 0x10000567, 8), (unique, 0x1000056f, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000055f, 8), (unique, 0x10000567, 8), (unique, 0x100005... | inferred |
| 481 | 0x3cb090 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffff... | inferred |
| 482 | 0x3cb090 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 483 | 0x3cb090 | (ram, 0x99b298, 1) = phi((ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (ram, 0x99b298, 1), (ram, 0x99b298, 1) | inferred |
| 484 | 0x3cb090 | (ram, 0x99b299, 1) = phi((ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (ram, 0x99b299, 1), (ram, 0x99b299, 1) | inferred |
| 485 | 0x3cb090 | (stack, 0xffffffffffffff48, 8) = copy((unique, 0x10000577, 8)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x10000577, 8) | inferred |
| 486 | 0x3cb094 | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 487 | 0x3cb094 | (unique, 0x1000064b, 8) = (unique, 0x10000643, 8) + (unique, 0xda00, 8) | (unique, 0x1000064b, 8) | (unique, 0x10000643, 8), (unique, 0xda00, 8) | exact |
| 488 | 0x3cb094 | *((unique, 0xe300, 8)) = (unique, 0x100002db, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002db, 4) | exact |
| 489 | 0x3cb094 | (ram, 0x99b298, 1) = indirect((ram, 0x99b298, 1), (const, 0x1da, 4)) | (ram, 0x99b298, 1) | (ram, 0x99b298, 1), (const, 0x1da, 4) | inferred |
| 490 | 0x3cb094 | (ram, 0x99b299, 1) = indirect((ram, 0x99b299, 1), (const, 0x1da, 4)) | (ram, 0x99b299, 1) | (ram, 0x99b299, 1), (const, 0x1da, 4) | inferred |
| 491 | 0x3cb094 | (unique, 0x10000643, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000643, 8) | (register, 0x40c8, 8) | inferred |
| 492 | 0x3cb094 | (unique, 0xe300, 8) = cast((unique, 0x1000064b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000064b, 8) | inferred |
| 493 | 0x3cb098 | if ((register, 0x108, 1)) goto (ram, 0x3cb0ac, 1) |  | (ram, 0x3cb0ac, 1), (register, 0x108, 1) | inferred |
| 494 | 0x3cb09c | (register, 0x108, 1) = int_equal((unique, 0x100002cb, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x100002cb, 4), (const, 0x6, 4) | inferred |
| 495 | 0x3cb0a0 | if ((register, 0x108, 1)) goto (ram, 0x3cb0b0, 1) |  | (ram, 0x3cb0b0, 1), (register, 0x108, 1) | inferred |
| 496 | 0x3cb0a4 | (stack, 0xffffffffffffff08, 4) = copy((unique, 0x100002db, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x100002db, 4) | inferred |
| 497 | 0x3cb0a8 | branch((ram, 0x3cb0b0, 1)) |  | (ram, 0x3cb0b0, 1) | inferred |
| 498 | 0x3cb0ac | (stack, 0xffffffffffffff0c, 4) = copy((unique, 0x100002db, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x100002db, 4) | inferred |
| 499 | 0x3cb0b0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x3cab4c\n0x3cab78"]
    BB1["Block 1\n0x3cab7c\n0x3cab84"]
    BB2["Block 2\n0x3cab88\n0x3cab9c"]
    BB3["Block 3\n0x3caba0\n0x3cabbc"]
    BB4["Block 4\n0x3cb0d8\n0x3cb100"]
    BB5["Block 5\n0x3cabc0\n0x3cac10"]
    BB6["Block 6\n0x3cac14\n0x3cacc8"]
    BB7["Block 7\n0x3cad4c\n0x3cad70"]
    BB8["Block 8\n0x3caf8c\n0x3caf90"]
    BB9["Block 9\n0x3cad74\n0x3cada0"]
    BB10["Block 10\n0x3cada4\n0x3cadc0"]
    BB11["Block 11\n0x3cadc4\n0x3cadc8"]
    BB12["Block 12\n0x3cae60\n0x3cae60"]
    BB13["Block 13\n0x3cae64\n0x3cae84"]
    BB14["Block 14\n0x3caf6c\n0x3caf74"]
    BB15["Block 15\n0x3cae88\n0x3caeb4"]
    BB16["Block 16\n0x3caeb8\n0x3caed4"]
    BB17["Block 17\n0x3caed8\n0x3caed8"]
    BB18["Block 18\n0x3cadcc\n0x3cadcc"]
    BB19["Block 19\n0x3cadd0\n0x3cadf4"]
    BB20["Block 20\n0x3cadf8\n0x3cae28"]
    BB21["Block 21\n0x3cae2c\n0x3cae48"]
    BB22["Block 22\n0x3caef8\n0x3caf0c"]
    BB23["Block 23\n0x3caf78\n0x3caf7c"]
    BB24["Block 24\n0x3caf10\n0x3caf3c"]
    BB25["Block 25\n0x3caf40\n0x3caf5c"]
    BB26["Block 26\n0x3caf60\n0x3caf68"]
    BB27["Block 27\n0x3caccc\n0x3cacf0"]
    BB28["Block 28\n0x3cacf4\n0x3cad20"]
    BB29["Block 29\n0x3cad24\n0x3cad40"]
    BB30["Block 30\n0x3cad44\n0x3cad48"]
    BB31["Block 31\n0x3caf80\n0x3caf88"]
    BB32["Block 32\n0x3caf94\n0x3cafa8"]
    BB33["Block 33\n0x3cafac\n0x3cafdc"]
    BB34["Block 34\n0x3cafe0\n0x3cb000"]
    BB35["Block 35\n0x3cb020\n0x3cb034"]
    BB36["Block 36\n0x3cb040\n0x3cb068"]
    BB37["Block 37\n0x3cb06c\n0x3cb084"]
    BB38["Block 38\n0x3cb090\n0x3cb098"]
    BB39["Block 39\n0x3cb0ac\n0x3cb0ac"]
    BB40["Block 40\n0x3cb09c\n0x3cb0a0"]
    BB41["Block 41\n0x3cb0a4\n0x3cb0a8"]
    BB42["Block 42\n0x3cb0b0\n0x3cb0bc"]
    BB43["Block 43\n0x3cb0c0\n0x3cb0d4"]
    BB44["Block 44\n0x3cb104\n0x3cb12c"]
    BB45["Block 45\n0x3cb258\n0x3cb258"]
    BB46["Block 46\n0x3cb25c\n0x3cb260"]
    BB47["Block 47\n0x3cb264\n0x3cb264"]
    BB48["Block 48\n0x3cb268\n0x3cb26c"]
    BB49["Block 49\n0x3cb270\n0x3cb274"]
    BB50["Block 50\n0x3cb278\n0x3cb27c"]
    BB51["Block 51\n0x3cb280\n0x3cb280"]
    BB52["Block 52\n0x3cb130\n0x3cb158"]
    BB53["Block 53\n0x3cb158\n0x3cb158"]
    BB54["Block 54\n0x3cb158\n0x3cb15c"]
    BB55["Block 55\n0x3cb160\n0x3cb16c"]
    BB56["Block 56\n0x3cb170\n0x3cb17c"]
    BB57["Block 57\n0x3cb180\n0x3cb1b4"]
    BB58["Block 58\n0x3cb2b4\n0x3cb2b4"]
    BB59["Block 59\n0x3cb1c0\n0x3cb1c4"]
    BB60["Block 60\n0x3cb1c8\n0x3cb1d4"]
    BB61["Block 61\n0x3cb1d8\n0x3cb1d8"]
    BB62["Block 62\n0x3cb1dc\n0x3cb1f0"]
    BB63["Block 63\n0x3cb1f4\n0x3cb20c"]
    BB64["Block 64\n0x3cb210\n0x3cb22c"]
    BB65["Block 65\n0x3cb230\n0x3cb234"]
    BB66["Block 66\n0x3cb238\n0x3cb238"]
    BB67["Block 67\n0x3cb23c\n0x3cb240"]
    BB68["Block 68\n0x3cb244\n0x3cb248"]
    BB69["Block 69\n0x3cb24c\n0x3cb254"]
    BB70["Block 70\n0x3cb284\n0x3cb2a4"]
    BB0 -->|"branch false"| BB70
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB44
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB27
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB18
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB32
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB35
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB6
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB70
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB64
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cab4c | 0x3cab78 | 0 | 2 |
| 1 | 0x3cab7c | 0x3cab84 | 1 | 2 |
| 2 | 0x3cab88 | 0x3cab9c | 1 | 1 |
| 3 | 0x3caba0 | 0x3cabbc | 2 | 2 |
| 4 | 0x3cb0d8 | 0x3cb100 | 1 | 1 |
| 5 | 0x3cabc0 | 0x3cac10 | 1 | 1 |
| 6 | 0x3cac14 | 0x3cacc8 | 2 | 6 |
| 7 | 0x3cad4c | 0x3cad70 | 1 | 2 |
| 8 | 0x3caf8c | 0x3caf90 | 1 | 1 |
| 9 | 0x3cad74 | 0x3cada0 | 1 | 2 |
| 10 | 0x3cada4 | 0x3cadc0 | 1 | 1 |
| 11 | 0x3cadc4 | 0x3cadc8 | 2 | 1 |
| 12 | 0x3cae60 | 0x3cae60 | 1 | 1 |
| 13 | 0x3cae64 | 0x3cae84 | 2 | 2 |
| 14 | 0x3caf6c | 0x3caf74 | 1 | 1 |
| 15 | 0x3cae88 | 0x3caeb4 | 1 | 2 |
| 16 | 0x3caeb8 | 0x3caed4 | 1 | 1 |
| 17 | 0x3caed8 | 0x3caed8 | 2 | 1 |
| 18 | 0x3cadcc | 0x3cadcc | 1 | 1 |
| 19 | 0x3cadd0 | 0x3cadf4 | 2 | 2 |
| 20 | 0x3cadf8 | 0x3cae28 | 1 | 2 |
| 21 | 0x3cae2c | 0x3cae48 | 1 | 1 |
| 22 | 0x3caef8 | 0x3caf0c | 3 | 2 |
| 23 | 0x3caf78 | 0x3caf7c | 1 | 1 |
| 24 | 0x3caf10 | 0x3caf3c | 1 | 2 |
| 25 | 0x3caf40 | 0x3caf5c | 1 | 1 |
| 26 | 0x3caf60 | 0x3caf68 | 2 | 1 |
| 27 | 0x3caccc | 0x3cacf0 | 1 | 2 |
| 28 | 0x3cacf4 | 0x3cad20 | 1 | 2 |
| 29 | 0x3cad24 | 0x3cad40 | 1 | 1 |
| 30 | 0x3cad44 | 0x3cad48 | 2 | 1 |
| 31 | 0x3caf80 | 0x3caf88 | 1 | 1 |
| 32 | 0x3caf94 | 0x3cafa8 | 6 | 2 |
| 33 | 0x3cafac | 0x3cafdc | 1 | 2 |
| 34 | 0x3cafe0 | 0x3cb000 | 1 | 1 |
| 35 | 0x3cb020 | 0x3cb034 | 5 | 2 |
| 36 | 0x3cb040 | 0x3cb068 | 1 | 2 |
| 37 | 0x3cb06c | 0x3cb084 | 1 | 1 |
| 38 | 0x3cb090 | 0x3cb098 | 3 | 2 |
| 39 | 0x3cb0ac | 0x3cb0ac | 1 | 1 |
| 40 | 0x3cb09c | 0x3cb0a0 | 1 | 2 |
| 41 | 0x3cb0a4 | 0x3cb0a8 | 1 | 1 |
| 42 | 0x3cb0b0 | 0x3cb0bc | 3 | 2 |
| 43 | 0x3cb0c0 | 0x3cb0d4 | 1 | 1 |
| 44 | 0x3cb104 | 0x3cb12c | 2 | 2 |
| 45 | 0x3cb258 | 0x3cb258 | 1 | 2 |
| 46 | 0x3cb25c | 0x3cb260 | 1 | 1 |
| 47 | 0x3cb264 | 0x3cb264 | 2 | 2 |
| 48 | 0x3cb268 | 0x3cb26c | 1 | 1 |
| 49 | 0x3cb270 | 0x3cb274 | 2 | 2 |
| 50 | 0x3cb278 | 0x3cb27c | 1 | 1 |
| 51 | 0x3cb280 | 0x3cb280 | 2 | 1 |
| 52 | 0x3cb130 | 0x3cb158 | 1 | 2 |
| 53 | 0x3cb158 | 0x3cb158 | 1 | 1 |
| 54 | 0x3cb158 | 0x3cb15c | 2 | 2 |
| 55 | 0x3cb160 | 0x3cb16c | 1 | 2 |
| 56 | 0x3cb170 | 0x3cb17c | 1 | 1 |
| 57 | 0x3cb180 | 0x3cb1b4 | 2 | 2 |
| 58 | 0x3cb2b4 | 0x3cb2b4 | 3 | 2 |
| 59 | 0x3cb1c0 | 0x3cb1c4 | 1 | 2 |
| 60 | 0x3cb1c8 | 0x3cb1d4 | 1 | 2 |
| 61 | 0x3cb1d8 | 0x3cb1d8 | 1 | 2 |
| 62 | 0x3cb1dc | 0x3cb1f0 | 1 | 1 |
| 63 | 0x3cb1f4 | 0x3cb20c | 2 | 2 |
| 64 | 0x3cb210 | 0x3cb22c | 5 | 2 |
| 65 | 0x3cb230 | 0x3cb234 | 1 | 1 |
| 66 | 0x3cb238 | 0x3cb238 | 2 | 2 |
| 67 | 0x3cb23c | 0x3cb240 | 1 | 1 |
| 68 | 0x3cb244 | 0x3cb248 | 2 | 2 |
| 69 | 0x3cb24c | 0x3cb254 | 1 | 1 |
| 70 | 0x3cb284 | 0x3cb2a4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 80 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x3cab4c\n0x3cab7b"]
    BB1["Block 1\n0x3cab7c\n0x3cab87"]
    BB2["Block 2\n0x3cab88\n0x3cab9f"]
    BB3["Block 3\n0x3caba0\n0x3cabbf"]
    BB4["Block 4\n0x3cabc0\n0x3cac13"]
    BB5["Block 5\n0x3cac14\n0x3cacab"]
    BB6["Block 6\n0x3cacac\n0x3cacc7"]
    BB7["Block 7\n0x3cacc8\n0x3caccb"]
    BB8["Block 8\n0x3caccc\n0x3cacf3"]
    BB9["Block 9\n0x3cacf4\n0x3cad23"]
    BB10["Block 10\n0x3cad24\n0x3cad43"]
    BB11["Block 11\n0x3cad44\n0x3cad4b"]
    BB12["Block 12\n0x3cad4c\n0x3cad73"]
    BB13["Block 13\n0x3cad74\n0x3cada3"]
    BB14["Block 14\n0x3cada4\n0x3cadc3"]
    BB15["Block 15\n0x3cadc4\n0x3cadcb"]
    BB16["Block 16\n0x3cadcc\n0x3cadcf"]
    BB17["Block 17\n0x3cadd0\n0x3cadf7"]
    BB18["Block 18\n0x3cadf8\n0x3cae2b"]
    BB19["Block 19\n0x3cae2c\n0x3cae4b"]
    BB20["Block 20\n0x3cae4c\n0x3cae5f"]
    BB21["Block 21\n0x3cae60\n0x3cae63"]
    BB22["Block 22\n0x3cae64\n0x3cae87"]
    BB23["Block 23\n0x3cae88\n0x3caeb7"]
    BB24["Block 24\n0x3caeb8\n0x3caed7"]
    BB25["Block 25\n0x3caed8\n0x3caedb"]
    BB26["Block 26\n0x3caedc\n0x3caeef"]
    BB27["Block 27\n0x3caef0\n0x3caef7"]
    BB28["Block 28\n0x3caef8\n0x3caf0f"]
    BB29["Block 29\n0x3caf10\n0x3caf3f"]
    BB30["Block 30\n0x3caf40\n0x3caf5f"]
    BB31["Block 31\n0x3caf60\n0x3caf6b"]
    BB32["Block 32\n0x3caf6c\n0x3caf77"]
    BB33["Block 33\n0x3caf78\n0x3caf7f"]
    BB34["Block 34\n0x3caf80\n0x3caf8b"]
    BB35["Block 35\n0x3caf8c\n0x3caf93"]
    BB36["Block 36\n0x3caf94\n0x3cafab"]
    BB37["Block 37\n0x3cafac\n0x3cafdf"]
    BB38["Block 38\n0x3cafe0\n0x3cb003"]
    BB39["Block 39\n0x3cb004\n0x3cb017"]
    BB40["Block 40\n0x3cb018\n0x3cb01f"]
    BB41["Block 41\n0x3cb020\n0x3cb037"]
    BB42["Block 42\n0x3cb038\n0x3cb03f"]
    BB43["Block 43\n0x3cb040\n0x3cb06b"]
    BB44["Block 44\n0x3cb06c\n0x3cb087"]
    BB45["Block 45\n0x3cb088\n0x3cb08f"]
    BB46["Block 46\n0x3cb090\n0x3cb09b"]
    BB47["Block 47\n0x3cb09c\n0x3cb0a3"]
    BB48["Block 48\n0x3cb0a4\n0x3cb0ab"]
    BB49["Block 49\n0x3cb0ac\n0x3cb0af"]
    BB50["Block 50\n0x3cb0b0\n0x3cb0bf"]
    BB51["Block 51\n0x3cb0c0\n0x3cb0d7"]
    BB52["Block 52\n0x3cb0d8\n0x3cb103"]
    BB53["Block 53\n0x3cb104\n0x3cb12f"]
    BB54["Block 54\n0x3cb130\n0x3cb15f"]
    BB55["Block 55\n0x3cb160\n0x3cb16f"]
    BB56["Block 56\n0x3cb170\n0x3cb17f"]
    BB57["Block 57\n0x3cb180\n0x3cb1b7"]
    BB58["Block 58\n0x3cb1b8\n0x3cb1bf"]
    BB59["Block 59\n0x3cb1c0\n0x3cb1c7"]
    BB60["Block 60\n0x3cb1c8\n0x3cb1d7"]
    BB61["Block 61\n0x3cb1d8\n0x3cb1db"]
    BB62["Block 62\n0x3cb1dc\n0x3cb1f3"]
    BB63["Block 63\n0x3cb1f4\n0x3cb20f"]
    BB64["Block 64\n0x3cb210\n0x3cb22f"]
    BB65["Block 65\n0x3cb230\n0x3cb237"]
    BB66["Block 66\n0x3cb238\n0x3cb23b"]
    BB67["Block 67\n0x3cb23c\n0x3cb243"]
    BB68["Block 68\n0x3cb244\n0x3cb24b"]
    BB69["Block 69\n0x3cb24c\n0x3cb257"]
    BB70["Block 70\n0x3cb258\n0x3cb25b"]
    BB71["Block 71\n0x3cb25c\n0x3cb263"]
    BB72["Block 72\n0x3cb264\n0x3cb267"]
    BB73["Block 73\n0x3cb268\n0x3cb26f"]
    BB74["Block 74\n0x3cb270\n0x3cb277"]
    BB75["Block 75\n0x3cb278\n0x3cb27f"]
    BB76["Block 76\n0x3cb280\n0x3cb283"]
    BB77["Block 77\n0x3cb284\n0x3cb2a7"]
    BB78["Block 78\n0x3cb2a8\n0x3cb2b7"]
    BB79["Block 79\n0x3cb2b8\n0x3cb2bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB77
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB52
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB17
    BB7 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"COMPUTED JUMP"| BB22
    BB7 -->|"COMPUTED JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB34
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB26
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB39
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB46
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB5
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB70
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB78
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB64
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB64
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB77
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB77
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB78 -->|"CONDITIONAL JUMP"| BB59
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cab4c | 0x3cab7b | 12 |
| 1 | 0x3cab7c | 0x3cab87 | 3 |
| 2 | 0x3cab88 | 0x3cab9f | 6 |
| 3 | 0x3caba0 | 0x3cabbf | 8 |
| 4 | 0x3cabc0 | 0x3cac13 | 21 |
| 5 | 0x3cac14 | 0x3cacab | 38 |
| 6 | 0x3cacac | 0x3cacc7 | 7 |
| 7 | 0x3cacc8 | 0x3caccb | 1 |
| 8 | 0x3caccc | 0x3cacf3 | 10 |
| 9 | 0x3cacf4 | 0x3cad23 | 12 |
| 10 | 0x3cad24 | 0x3cad43 | 8 |
| 11 | 0x3cad44 | 0x3cad4b | 2 |
| 12 | 0x3cad4c | 0x3cad73 | 10 |
| 13 | 0x3cad74 | 0x3cada3 | 12 |
| 14 | 0x3cada4 | 0x3cadc3 | 8 |
| 15 | 0x3cadc4 | 0x3cadcb | 2 |
| 16 | 0x3cadcc | 0x3cadcf | 1 |
| 17 | 0x3cadd0 | 0x3cadf7 | 10 |
| 18 | 0x3cadf8 | 0x3cae2b | 13 |
| 19 | 0x3cae2c | 0x3cae4b | 8 |
| 20 | 0x3cae4c | 0x3cae5f | 5 |
| 21 | 0x3cae60 | 0x3cae63 | 1 |
| 22 | 0x3cae64 | 0x3cae87 | 9 |
| 23 | 0x3cae88 | 0x3caeb7 | 12 |
| 24 | 0x3caeb8 | 0x3caed7 | 8 |
| 25 | 0x3caed8 | 0x3caedb | 1 |
| 26 | 0x3caedc | 0x3caeef | 5 |
| 27 | 0x3caef0 | 0x3caef7 | 2 |
| 28 | 0x3caef8 | 0x3caf0f | 6 |
| 29 | 0x3caf10 | 0x3caf3f | 12 |
| 30 | 0x3caf40 | 0x3caf5f | 8 |
| 31 | 0x3caf60 | 0x3caf6b | 3 |
| 32 | 0x3caf6c | 0x3caf77 | 3 |
| 33 | 0x3caf78 | 0x3caf7f | 2 |
| 34 | 0x3caf80 | 0x3caf8b | 3 |
| 35 | 0x3caf8c | 0x3caf93 | 2 |
| 36 | 0x3caf94 | 0x3cafab | 6 |
| 37 | 0x3cafac | 0x3cafdf | 13 |
| 38 | 0x3cafe0 | 0x3cb003 | 9 |
| 39 | 0x3cb004 | 0x3cb017 | 5 |
| 40 | 0x3cb018 | 0x3cb01f | 2 |
| 41 | 0x3cb020 | 0x3cb037 | 6 |
| 42 | 0x3cb038 | 0x3cb03f | 2 |
| 43 | 0x3cb040 | 0x3cb06b | 11 |
| 44 | 0x3cb06c | 0x3cb087 | 7 |
| 45 | 0x3cb088 | 0x3cb08f | 2 |
| 46 | 0x3cb090 | 0x3cb09b | 3 |
| 47 | 0x3cb09c | 0x3cb0a3 | 2 |
| 48 | 0x3cb0a4 | 0x3cb0ab | 2 |
| 49 | 0x3cb0ac | 0x3cb0af | 1 |
| 50 | 0x3cb0b0 | 0x3cb0bf | 4 |
| 51 | 0x3cb0c0 | 0x3cb0d7 | 6 |
| 52 | 0x3cb0d8 | 0x3cb103 | 11 |
| 53 | 0x3cb104 | 0x3cb12f | 11 |
| 54 | 0x3cb130 | 0x3cb15f | 12 |
| 55 | 0x3cb160 | 0x3cb16f | 4 |
| 56 | 0x3cb170 | 0x3cb17f | 4 |
| 57 | 0x3cb180 | 0x3cb1b7 | 14 |
| 58 | 0x3cb1b8 | 0x3cb1bf | 2 |
| 59 | 0x3cb1c0 | 0x3cb1c7 | 2 |
| 60 | 0x3cb1c8 | 0x3cb1d7 | 4 |
| 61 | 0x3cb1d8 | 0x3cb1db | 1 |
| 62 | 0x3cb1dc | 0x3cb1f3 | 6 |
| 63 | 0x3cb1f4 | 0x3cb20f | 7 |
| 64 | 0x3cb210 | 0x3cb22f | 8 |
| 65 | 0x3cb230 | 0x3cb237 | 2 |
| 66 | 0x3cb238 | 0x3cb23b | 1 |
| 67 | 0x3cb23c | 0x3cb243 | 2 |
| 68 | 0x3cb244 | 0x3cb24b | 2 |
| 69 | 0x3cb24c | 0x3cb257 | 3 |
| 70 | 0x3cb258 | 0x3cb25b | 1 |
| 71 | 0x3cb25c | 0x3cb263 | 2 |
| 72 | 0x3cb264 | 0x3cb267 | 1 |
| 73 | 0x3cb268 | 0x3cb26f | 2 |
| 74 | 0x3cb270 | 0x3cb277 | 2 |
| 75 | 0x3cb278 | 0x3cb27f | 2 |
| 76 | 0x3cb280 | 0x3cb283 | 1 |
| 77 | 0x3cb284 | 0x3cb2a7 | 9 |
| 78 | 0x3cb2a8 | 0x3cb2b7 | 4 |
| 79 | 0x3cb2b8 | 0x3cb2bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 6 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 6 | 18 |
| 6 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 6 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 6 | 32 |
| 32 | 33 |
| 33 | 34 |
| 6 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 38 | 42 |
| 42 | 43 |
| 3 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 44 | 52 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 54 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 58 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 6 | 0..5 | 27, 19, 18, 13, 12, 7 | out_edges=6 |
| indirect_branch | 6 | 0x3cacc8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e20, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryNativeRead["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller --> _rpGeometryNativeRead
    emu_ArraysReset_callee["emu_ArraysReset"]
    _rpGeometryNativeRead -->|"call"| emu_ArraysReset_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    _rpGeometryNativeRead -->|"call"| emu_ArraysVertexAttrib_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeRead -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    _rpGeometryNativeRead -->|"call"| emu_ArraysVertexAttrib_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeRead -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    _rpGeometryNativeRead -->|"call"| emu_ArraysVertexAttrib_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeRead -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    _rpGeometryNativeRead -->|"call"| emu_ArraysVertexAttrib_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeRead -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeRead -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeRead -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeRead -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeRead -->|"call"| malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpGeometryNativeRead -->|"call"| RwStreamRead_callee
    emu_ArraysVertex_callee["emu_ArraysVertex"]
    _rpGeometryNativeRead -->|"call"| emu_ArraysVertex_callee
    emu_ArraysStore_callee["emu_ArraysStore"]
    _rpGeometryNativeRead -->|"call"| emu_ArraysStore_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
    free_callee["free"]
    _rpGeometryNativeRead -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpGeometryNativeRead` | `—` | `0x323140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x3caba0` | No | Yes | emu_ArraysReset |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3cabb0` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3cac2c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3cac40` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3cac54` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3cac70` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3cac84` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3cac9c` | No | Yes | RwStreamReadInt32 |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cace0` | No | Yes | emu_ArraysVertexAttrib |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cad14` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3cad38` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cad40` | No | Yes | free |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cad60` | No | Yes | emu_ArraysVertexAttrib |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cad94` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3cadb8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cadc0` | No | Yes | free |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cade4` | No | Yes | emu_ArraysVertexAttrib |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cae18` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3cae40` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cae48` | No | Yes | free |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x3cae74` | No | Yes | emu_ArraysVertexAttrib |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3caea8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3caecc` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3caed4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3caf30` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3caf54` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3caf5c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cafcc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3caff4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb000` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cb060` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3cb07c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb084` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cb114` | No | Yes | malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3cb128` | No | Yes | RwStreamRead |
| `emu_ArraysVertex` | `—` | `0x331920` | `0x3cb218` | No | Yes | emu_ArraysVertex |
| `emu_ArraysStore` | `—` | `0x32a2a0` | `0x3cb224` | No | Yes | emu_ArraysStore |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb234` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb240` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb250` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb260` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb26c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3cb27c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942950` | — | — | DATA | No | Yes |
| `0x32314c` | _rpGeometryNativeRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86b678` | — | — | INDIRECTION | No | Yes |
| `0x89a488` | — | — | DATA | No | Yes |

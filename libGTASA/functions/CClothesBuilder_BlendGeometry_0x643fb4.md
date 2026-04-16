_Part 1 of 2_ | [Next part](CClothesBuilder_BlendGeometry_0x643fb4_2.md)

---

# Function: `BlendGeometry`

> **Qualified Name:** `CClothesBuilder::BlendGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643fb4` |
| **Signature** | `RpGeometry * BlendGeometry(RpClump * pClump, char * pName1, char * pName2, char * pName3, float r1, float r2, float r3)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1192 |
| **Body Range** | `0x643fb4` .. `0x645253` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1301
DWARF DIE: bcf39d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643fb4
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RpGeometry * BlendGeometry(RpClump * pClump, char * pName1, char * pName2, char * pName3, float r1, float r2, float r3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinGetVertexBoneIndices @ 0x31d110 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * CALLEE: RpGeometryLock @ 0x3257b0 | (global)
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * CALLEE: _rpGeometryAddRef @ 0x3300d0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: long | long
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: char * | char
 * TYPE: RpClump * | RpClump
 * TYPE: undefined4 | undefined4
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WARNING: Removing unreachable block (ram,0x0064445c) */
/* WARNING: Removing unreachable block (ram,0x00644524) */
/* WARNING: Removing unreachable block (ram,0x00644528) */
/* WARNING: Removing unreachable block (ram,0x0064452c) */
/* WARNING: Removing unreachable block (ram,0x00644530) */
/* WARNING: Removing unreachable block (ram,0x006445ec) */
/* WARNING: Removing unreachable block (ram,0x006446b4) */
/* WARNING: Removing unreachable block (ram,0x006446b8) */
/* WARNING: Removing unreachable block (ram,0x006446bc) */
/* WARNING: Removing unreachable block (ram,0x006446c0) */
/* WARNING: Removing unreachable block (ram,0x0064477c) */
/* WARNING: Removing unreachable block (ram,0x00644844) */
/* WARNING: Removing unreachable block (ram,0x00644848) */
/* WARNING: Removing unreachable block (ram,0x0064484c) */
/* WARNING: Removing unreachable block (ram,0x00644850) */
/* WARNING: Removing unreachable block (ram,0x0064490c) */
/* WARNING: Removing unreachable block (ram,0x006449d4) */
/* WARNING: Removing unreachable block (ram,0x006449d8) */
/* WARNING: Removing unreachable block (ram,0x006449dc) */
/* WARNING: Removing unreachable block (ram,0x006449e0) */
/* WARNING: Removing unreachable block (ram,0x00644a9c) */
/* WARNING: Removing unreachable block (ram,0x00644b64) */
/* WARNING: Removing unreachable block (ram,0x00644b68) */
/* WARNING: Removing unreachable block (ram,0x00644b6c) */
/* WARNING: Removing unreachable block (ram,0x00644b70) */
/* WARNING: Removing unreachable block (ram,0x00644c2c) */
/* WARNING: Removing unreachable block (ram,0x00644c34) */
/* WARNING: Removing unreachable block (ram,0x00644aa8) */
/* WARNING: Removing unreachable block (ram,0x00644918) */
/* WARNING: Removing unreachable block (ram,0x00644788) */
/* WARNING: Removing unreachable block (ram,0x006445f8) */
/* WARNING: Removing unreachable block (ram,0x00644468) */
/* WARNING: Removing unreachable block (ram,0x006442cc) */
/* WARNING: Removing unreachable block (ram,0x006442d8) */
/* WARNING: Removing unreachable block (ram,0x00644394) */
/* ClothesBuilder.cpp:1301
   DWARF DIE: bcf39d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry *
CClothesBuilder::BlendGeometry
          (RpClump *pClump,char *pName1,char *pName2,char *pName3,float r1,float r2,float r3)

{
  long lVar1;
  long lVar2;
  RwV3d *pRVar3;
  RwV3d *pRVar4;
  RwV3d *pRVar5;
  RpSkin *pRVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  RpGeometry *geometry;
  RpGeometry *pRVar10;
  int iVar11;
  RpMorphTarget *pRVar12;
  long lVar13;
  RwV3d *pRVar14;
  RwV3d *pRVar15;
  RwV3d *pRVar16;
  float fVar17;
  float fVar18;
  ulonglong local_150;
  ulonglong local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  RwMatrixWeights *local_128;
  RwMatrixWeights *local_120;
  RwMatrixWeights *local_118;
  RwUInt32 *local_110;
  RwUInt32 *local_108;
  RwUInt32 *local_100;
  RwTexCoords *local_f8;
  RwTexCoords *local_f0;
  RwTexCoords *local_e8;
  RwV3d *local_e0;
  RwV3d *local_d8;
  RwV3d *local_d0;
  RwV3d *local_c8;
  RwV3d *local_c0;
  RwV3d *local_b8;
  RpGeometry *local_b0;
  RpGeometry *local_a8;
  RpGeometry *local_a0;
  uint local_94;
  byte local_90;
  byte local_8f;
  byte local_8e;
  byte local_8d;
  long local_88;
  
                    /* Unresolved local var: RpGeometry *[3] morphTargets@[DW_OP_fbreg: -160]
                       Unresolved local var: RwV3d *[3] mtVerts@[DW_OP_breg31(sp): +152]
                       Unresolved local var: RwV3d *[3] mtNormals@[DW_OP_breg31(sp): +128]
                       Unresolved local var: RwTexCoords *[3] mtTexCoords@[DW_OP_breg31(sp): +104]
                       Unresolved local var: BoneIndices *[3] mtBoneIndices@[DW_OP_breg31(sp): +80]
                       Unresolved local var: RwMatrixWeights *[3] mtVertexWeights@[DW_OP_breg31(sp):
                       +56]
                       Unresolved local var: float[9] boneWeights@[DW_OP_breg31(sp): +16]
                       Unresolved local var: uint8[9] boneIndices@[DW_OP_fbreg: -132]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: RpAtomic *[3] atomics@[???] */
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_148 = 0;
  local_150 = pName1;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_150);
  lVar13 = local_148;
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_148 = 0;
  local_150 = pName2;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_150);
  lVar9 = local_148;
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_148 = 0;
  local_150 = pName3;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_150);
  lVar2 = local_148;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RpMorphTarget * pMT@[???]
                       Unresolved local var: RpSkin * pSkin@[???] */
  geometry = *(RpGeometry **)(lVar13 + 0x30);
  pRVar12 = geometry->morphTarget;
  local_b0 = geometry;
  pRVar6 = RpSkinGeometryGetSkin(geometry);
  pRVar14 = pRVar12->verts;
  local_e0 = pRVar12->normals;
  local_f8 = geometry->texCoords[0];
  local_c8 = pRVar14;
  local_110 = RpSkinGetVertexBoneIndices(pRVar6);
  local_128 = RpSkinGetVertexBoneWeights(pRVar6);
  pRVar10 = *(RpGeometry **)(lVar9 + 0x30);
  pRVar12 = pRVar10->morphTarget;
  local_a8 = pRVar10;
  pRVar6 = RpSkinGeometryGetSkin(pRVar10);
  pRVar15 = pRVar12->verts;
  local_d8 = pRVar12->normals;
  local_f0 = pRVar10->texCoords[0];
  local_c0 = pRVar15;
  local_108 = RpSkinGetVertexBoneIndices(pRVar6);
  local_120 = RpSkinGetVertexBoneWeights(pRVar6);
  pRVar10 = *(RpGeometry **)(lVar2 + 0x30);
  pRVar12 = pRVar10->morphTarget;
  local_a0 = pRVar10;
  pRVar6 = RpSkinGeometryGetSkin(pRVar10);
  pRVar16 = pRVar12->verts;
  local_d0 = pRVar12->normals;
  local_e8 = pRVar10->texCoords[0];
  local_b8 = pRVar16;
  local_100 = RpSkinGetVertexBoneIndices(pRVar6);
  local_118 = RpSkinGetVertexBoneWeights(pRVar6);
  RpGeometryLock(geometry,0xfff);
  if (0 < geometry->numVertices) {
    iVar11 = 0;
    lVar13 = 7;
    do {
      pRVar5 = local_d0;
      pRVar4 = local_d8;
      pRVar3 = local_e0;
      pRVar14->x = pRVar15->x * r2 + r1 * pRVar14->x + r3 * pRVar16->x;
      local_c8->y = local_c0->y * r2 + r1 * local_c8->y + r3 * local_b8->y;
      local_c8->z = local_c0->z * r2 + r1 * local_c8->z + r3 * local_b8->z;
      local_e0->x = local_d8->x * r2 + r1 * local_e0->x + r3 * local_d0->x;
      local_e0->y = local_d8->y * r2 + r1 * local_e0->y + r3 * local_d0->y;
      local_e0->z = local_d8->z * r2 + r1 * local_e0->z + r3 * local_d0->z;
      RwV3dNormalize(local_e0,local_e0);
      bVar7 = 0;
      local_f8->u = local_f0->u * r2 + r1 * local_f8->u + r3 * local_e8->u;
      local_f8->v = local_f0->v * r2 + r1 * local_f8->v + r3 * local_e8->v;
      local_140 = 0.0;
      local_150 = (char *)0x0;
      local_148 = 0;
      local_94 = 0;
      fVar18 = local_128->w0 * r1;
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
      fVar17 = 0.0;
      if (fVar18 != 0.0) {
        bVar7 = (byte)*local_110;
        fVar17 = fVar18 + 0.0;
        local_150 = (char *)(ulong)(uint)fVar17;
        local_94 = (uint)bVar7;
      }
      fVar18 = local_128->w1 * r1;
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
      if (fVar18 != 0.0) {
        if (fVar17 == 0.0) {
          uVar8 = 0;
LAB_00644e40:
          *(byte *)((ulong)&local_94 | uVar8) = *(byte *)((long)local_110 + 1);
          *(undefined4 *)(((ulong)&local_150 | uVar8 << 2) + 4) = 0;
        }
        else {
          if (bVar7 != *(byte *)((long)local_110 + 1)) {
            fVar17 = 0.0;
            uVar8 = 1;
            goto LAB_00644e40;
          }
          uVar8 = 0;
        }
        *(float *)((ulong)&local_150 | uVar8 << 2) = fVar18 + fVar17;
      }
      fVar17 = local_128->w2 * r1;
      if (fVar17 != 0.0) {
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00644e88:
          *(byte *)((long)&local_94 + lVar9) = *(byte *)((long)local_110 + 2);
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 != *(byte *)((long)local_110 + 2)) {
            lVar9 = 1;
            goto LAB_00644e88;
          }
          lVar9 = 0;
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_128->w3 * r1;
      if (fVar17 != 0.0) {
        bVar7 = *(byte *)((long)local_110 + 3);
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00644ec8:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00644ec8;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00644ec8;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00644ec8;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00644ec8;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00644ec8;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00644ec8;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00644ec8;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_120->w0 * r2;
      if (fVar17 != 0.0) {
        bVar7 = (byte)*local_108;
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00644f10:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00644f10;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00644f10;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00644f10;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00644f10;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00644f10;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00644f10;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00644f10;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_120->w1 * r2;
      if (fVar17 != 0.0) {
        bVar7 = *(byte *)((long)local_108 + 1);
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00644f50:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00644f50;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00644f50;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00644f50;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00644f50;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00644f50;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00644f50;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00644f50;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_120->w2 * r2;
      if (fVar17 != 0.0) {
        bVar7 = *(byte *)((long)local_108 + 2);
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00644f90:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00644f90;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00644f90;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00644f90;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00644f90;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00644f90;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00644f90;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00644f90;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_120->w3 * r2;
      if (fVar17 != 0.0) {
        bVar7 = *(byte *)((long)local_108 + 3);
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00644fd0:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00644fd0;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00644fd0;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00644fd0;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00644fd0;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00644fd0;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00644fd0;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00644fd0;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_118->w0 * r3;
      if (fVar17 != 0.0) {
        bVar7 = (byte)*local_100;
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00645018:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00645018;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00645018;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00645018;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00645018;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00645018;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00645018;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00645018;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_118->w1 * r3;
      if (fVar17 != 0.0) {
        bVar7 = *(byte *)((long)local_100 + 1);
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00645058:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00645058;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00645058;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00645058;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00645058;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00645058;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00645058;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00645058;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_118->w2 * r3;
      if (fVar17 != 0.0) {
        bVar7 = *(byte *)((long)local_100 + 2);
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_00645098:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_00645098;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_00645098;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_00645098;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_00645098;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_00645098;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_00645098;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_00645098;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
      fVar17 = local_118->w3 * r3;
      if (fVar17 != 0.0) {
        bVar7 = *(byte *)((long)local_100 + 3);
        if ((float)local_150 == 0.0) {
          lVar9 = 0;
LAB_006450d8:
          *(byte *)((long)&local_94 + lVar9) = bVar7;
          *(undefined4 *)((long)&local_150 + lVar9 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if ((byte)local_94 == bVar7) {
            lVar9 = 0;
          }
          else {
            if (local_150._4_4_ == 0.0) {
              lVar9 = 1;
              goto LAB_006450d8;
            }
            if (local_94._1_1_ == bVar7) {
              lVar9 = 1;
            }
            else {
              if ((float)local_148 == 0.0) {
                lVar9 = 2;
                goto LAB_006450d8;
              }
              if (local_94._2_1_ == bVar7) {
                lVar9 = 2;
              }
              else {
                if (local_148._4_4_ == 0.0) {
                  lVar9 = 3;
                  goto LAB_006450d8;
                }
                if (local_94._3_1_ == bVar7) {
                  lVar9 = 3;
                }
                else {
                  if (local_140 == 0.0) {
                    lVar9 = 4;
                    goto LAB_006450d8;
                  }
                  if (local_90 == bVar7) {
                    lVar9 = 4;
                  }
                  else {
                    if (local_13c == 0.0) {
                      lVar9 = 5;
                      goto LAB_006450d8;
                    }
                    if (local_8f == bVar7) {
                      lVar9 = 5;
                    }
                    else {
                      if (local_138 == 0.0) {
                        lVar9 = 6;
                        goto LAB_006450d8;
                      }
                      if (local_8e == bVar7) {
                        lVar9 = 6;
                      }
                      else {
                        if (local_134 == 0.0) {
                          lVar9 = 7;
                          goto LAB_006450d8;
                        }
                        lVar9 = lVar13;
                        if (local_8d != bVar7) {
                          lVar9 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_150 + lVar9 * 4) = fVar17 + *(float *)((long)&local_150 + lVar9 * 4)
        ;
      }
                    /* Begin: lexical_block_16
                       Unresolved local var: int32 j@[???] */
      *(byte *)local_110 = (byte)local_94;
      local_128->w0 = (float)local_150;
      *(byte *)((long)local_110 + 1) = local_94._1_1_;
      local_128->w1 = local_150._4_4_;
      *(byte *)((long)local_110 + 2) = local_94._2_1_;
      local_128->w2 = (float)local_148;
      *(byte *)((long)local_110 + 3) = local_94._3_1_;
      local_128->w3 = local_148._4_4_;
      if (local_140 != 0.0) {
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: float n@[???] */
        fVar17 = (float)local_150 + local_150._4_4_ + (float)local_148 + local_148._4_4_;
        local_128->w0 = local_128->w0 / fVar17;
        local_128->w1 = local_128->w1 / fVar17;
        local_128->w2 = local_128->w2 / fVar17;
        local_128->w3 = local_148._4_4_ / fVar17;
      }
      local_f8 = local_f8 + 1;
      local_f0 = local_f0 + 1;
      local_d8 = pRVar4 + 1;
      pRVar15 = local_c0 + 1;
      local_e0 = pRVar3 + 1;
      local_d0 = pRVar5 + 1;
      local_e8 = local_e8 + 1;
      local_110 = local_110 + 1;
      local_108 = local_108 + 1;
      local_100 = local_100 + 1;
      local_128 = local_128 + 1;
      local_120 = local_120 + 1;
      local_118 = local_118 + 1;
      pRVar14 = local_c8 + 1;
      pRVar16 = local_b8 + 1;
      iVar11 = iVar11 + 1;
      geometry = local_b0;
      local_c8 = pRVar14;
      local_c0 = pRVar15;
      local_b8 = pRVar16;
    } while (iVar11 < local_b0->numVertices);
  }
  pRVar10 = local_b0;
  RpGeometryUnlock(geometry);
  _rpGeometryAddRef(pRVar10);
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return pRVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643fdc` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x643fe0` | **INT_ADD** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x643fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x643fe0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ed8, 8)` | Type cast without changing bit representation |
| 4 | `0x643fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x643ff4` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x644014` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004a9, 8), (...` | Direct function call |
| 7 | `0x644014` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000e30, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x644014` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x644014` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x644014` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x644014` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x644014` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x644014` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x644014` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x644014` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x644014` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x644014` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x644014` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x644014` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x644014` | **COPY** | `(unique, 0x10000b60, 8)` | `(stack, 0xfffffffffffffeb8, 8)` | Direct copy/assignment of a value |
| 21 | `0x644014` | **COPY** | `(unique, 0x10000e30, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 22 | `0x64401c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x644028` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x64402c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004b1, 8), (...` | Direct function call |
| 25 | `0x64402c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000e38, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x64402c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x64402c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64402c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64402c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x64402c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x64402c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x64402c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x64402c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x64402c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x64402c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x64402c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x64402c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x64402c` | **COPY** | `(unique, 0x10000b68, 8)` | `(stack, 0xfffffffffffffeb8, 8)` | Direct copy/assignment of a value |
| 39 | `0x64402c` | **COPY** | `(unique, 0x10000e38, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 40 | `0x644034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x644040` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x644048` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004b9, 8), (...` | Direct function call |
| 43 | `0x644048` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000e40, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x644048` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x644048` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x644048` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x644048` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x644048` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x644048` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x644048` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x644048` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x644048` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x644048` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x644048` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x644048` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x644048` | **COPY** | `(unique, 0x10000b70, 8)` | `(stack, 0xfffffffffffffeb8, 8)` | Direct copy/assignment of a value |
| 57 | `0x644048` | **COPY** | `(unique, 0x10000e40, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 58 | `0x64404c` | **INT_ADD** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000b60, 8), (const, 0x30, 8)` | Integer addition |
| 59 | `0x64404c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x64404c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ee0, 8)` | Type cast without changing bit representation |
| 61 | `0x644058` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x644058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x644060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4098, 8)` | Direct function call |
| 64 | `0x644060` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x644060` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x644060` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x644060` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x644060` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x644060` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x644060` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000ec0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x644060` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x644060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x644060` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x644060` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x644060` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x644060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x644060` | **COPY** | `(unique, 0x10000ec0, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 78 | `0x644064` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 79 | `0x644064` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 80 | `0x644064` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x644064` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x644074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x644074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x64407c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x64407c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x64407c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x64407c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x64407c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x64407c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x64407c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(register, 0x4040, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x48700, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000e48, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x64407c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x64407c` | **COPY** | `(unique, 0x10000e48, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 102 | `0x644088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x644088` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x644088` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x644088` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x644088` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x644088` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x644088` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x644088` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(register, 0x4000, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x644088` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x644090` | **INT_ADD** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000b68, 8), (const, 0x30, 8)` | Integer addition |
| 121 | `0x644090` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x644090` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ee8, 8)` | Type cast without changing bit representation |
| 123 | `0x644098` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x644098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6440a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 126 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x4000, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6440a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000ec8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6440a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6440a0` | **COPY** | `(unique, 0x10000ec8, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 146 | `0x6440a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 147 | `0x6440a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 148 | `0x6440a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6440a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6440b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6440b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6440bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6440bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x48700, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000e70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6440bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6440bc` | **COPY** | `(unique, 0x10000e70, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 176 | `0x6440c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 177 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6440c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6440c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6440d0` | **INT_ADD** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000b70, 8), (const, 0x30, 8)` | Integer addition |
| 201 | `0x6440d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x6440d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef0, 8)` | Type cast without changing bit representation |
| 203 | `0x6440d8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x6440d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6440e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 206 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x4000, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6440e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000ed0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6440e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6440e0` | **COPY** | `(unique, 0x10000ed0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 232 | `0x6440e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 233 | `0x6440e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 234 | `0x6440e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6440e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6440f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x6440f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6440fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 239 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6440fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4040, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x48700, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000e98, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6440fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6440fc` | **COPY** | `(unique, 0x10000e98, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 268 | `0x644108` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 269 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x644108` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(register, 0x4000, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x644108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x644118` | **CALL** | `` | `(ram, 0x3257b0, 8), (register, 0x4098, 8), (const, 0xfff, 4)` | Direct function call |
| 299 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(register, 0x4000, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x644118` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x644118` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x64411c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x64411c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x644124` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 332 | `0x644124` | **CBRANCH** | `` | `(ram, 0x645200, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x644124` | **COPY** | `(unique, 0x10000e20, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 334 | `0x644124` | **COPY** | `(unique, 0x10000e60, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 335 | `0x644124` | **COPY** | `(unique, 0x10000e88, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 336 | `0x644124` | **COPY** | `(unique, 0x10000eb0, 8)` | `(stack, 0xffffffffffffff48, 8)` | Direct copy/assignment of a value |
| 337 | `0x644128` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x64412c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x644130` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 340 | `0x644138` | **BRANCH** | `` | `(ram, 0x644ccc, 1)` | Unconditional jump to target address |
| 341 | `0x644138` | **COPY** | `(unique, 0x10000e50, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 342 | `0x644138` | **COPY** | `(unique, 0x10000e78, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 343 | `0x644138` | **COPY** | `(unique, 0x10000ea0, 8)` | `(stack, 0xffffffffffffff48, 8)` | Direct copy/assignment of a value |
| 344 | `0x64413c` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x644140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 346 | `0x644144` | **CBRANCH** | `` | `(ram, 0x644204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x644148` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 348 | `0x64414c` | **BRANCH** | `` | `(ram, 0x644e94, 1)` | Unconditional jump to target address |
| 349 | `0x644150` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x644154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 351 | `0x644158` | **CBRANCH** | `` | `(ram, 0x644218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x64415c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 353 | `0x644160` | **BRANCH** | `` | `(ram, 0x644ed4, 1)` | Unconditional jump to target address |
| 354 | `0x644160` | **COPY** | `(unique, 0x10000ba0, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 355 | `0x644164` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x644168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 357 | `0x64416c` | **CBRANCH** | `` | `(ram, 0x64422c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x644170` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x644174` | **BRANCH** | `` | `(ram, 0x644f1c, 1)` | Unconditional jump to target address |
| 360 | `0x644174` | **COPY** | `(unique, 0x10000cc0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 361 | `0x644178` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x64417c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 363 | `0x644180` | **CBRANCH** | `` | `(ram, 0x644240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x644184` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x644188` | **BRANCH** | `` | `(ram, 0x644f5c, 1)` | Unconditional jump to target address |
| 366 | `0x644188` | **COPY** | `(unique, 0x10000c78, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 367 | `0x64418c` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x644190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 369 | `0x644194` | **CBRANCH** | `` | `(ram, 0x644254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x644198` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 371 | `0x64419c` | **BRANCH** | `` | `(ram, 0x644f9c, 1)` | Unconditional jump to target address |
| 372 | `0x64419c` | **COPY** | `(unique, 0x10000c30, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 373 | `0x6441a0` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x6441a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 375 | `0x6441a8` | **CBRANCH** | `` | `(ram, 0x644268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6441ac` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 377 | `0x6441b0` | **BRANCH** | `` | `(ram, 0x644fdc, 1)` | Unconditional jump to target address |
| 378 | `0x6441b0` | **COPY** | `(unique, 0x10000be8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 379 | `0x6441b4` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x6441b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 381 | `0x6441bc` | **CBRANCH** | `` | `(ram, 0x64427c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6441c0` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 383 | `0x6441c4` | **BRANCH** | `` | `(ram, 0x645024, 1)` | Unconditional jump to target address |
| 384 | `0x6441c4` | **COPY** | `(unique, 0x10000de0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 385 | `0x6441c8` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x6441cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 387 | `0x6441d0` | **CBRANCH** | `` | `(ram, 0x644290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6441d4` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 389 | `0x6441d8` | **BRANCH** | `` | `(ram, 0x645064, 1)` | Unconditional jump to target address |
| 390 | `0x6441d8` | **COPY** | `(unique, 0x10000d98, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 391 | `0x6441dc` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x6441e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 393 | `0x6441e4` | **CBRANCH** | `` | `(ram, 0x6442a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6441e8` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 395 | `0x6441ec` | **BRANCH** | `` | `(ram, 0x6450a4, 1)` | Unconditional jump to target address |
| 396 | `0x6441ec` | **COPY** | `(unique, 0x10000d50, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 397 | `0x6441f0` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x6441f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 399 | `0x6441f8` | **CBRANCH** | `` | `(ram, 0x6442b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6441fc` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 401 | `0x644200` | **BRANCH** | `` | `(ram, 0x6450e4, 1)` | Unconditional jump to target address |
| 402 | `0x644200` | **COPY** | `(unique, 0x10000d08, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 403 | `0x644210` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 404 | `0x644214` | **BRANCH** | `` | `(ram, 0x644e88, 1)` | Unconditional jump to target address |
| 405 | `0x644218` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x64421c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 407 | `0x644220` | **CBRANCH** | `` | `(ram, 0x6442e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 408 | `0x644224` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 409 | `0x644228` | **BRANCH** | `` | `(ram, 0x644ec8, 1)` | Unconditional jump to target address |
| 410 | `0x64422c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x644230` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 412 | `0x644234` | **CBRANCH** | `` | `(ram, 0x6442f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 413 | `0x644238` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 414 | `0x64423c` | **BRANCH** | `` | `(ram, 0x644f10, 1)` | Unconditional jump to target address |
| 415 | `0x644240` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x644244` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 417 | `0x644248` | **CBRANCH** | `` | `(ram, 0x644308, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 418 | `0x64424c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 419 | `0x644250` | **BRANCH** | `` | `(ram, 0x644f50, 1)` | Unconditional jump to target address |
| 420 | `0x644254` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 421 | `0x644258` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 422 | `0x64425c` | **CBRANCH** | `` | `(ram, 0x64431c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 423 | `0x644260` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 424 | `0x644264` | **BRANCH** | `` | `(ram, 0x644f90, 1)` | Unconditional jump to target address |
| 425 | `0x644268` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x64426c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 427 | `0x644270` | **CBRANCH** | `` | `(ram, 0x644330, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 428 | `0x644274` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 429 | `0x644278` | **BRANCH** | `` | `(ram, 0x644fd0, 1)` | Unconditional jump to target address |
| 430 | `0x64427c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x644280` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 432 | `0x644284` | **CBRANCH** | `` | `(ram, 0x644344, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 433 | `0x644288` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 434 | `0x64428c` | **BRANCH** | `` | `(ram, 0x645018, 1)` | Unconditional jump to target address |
| 435 | `0x644290` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x644294` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 437 | `0x644298` | **CBRANCH** | `` | `(ram, 0x644358, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 438 | `0x64429c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 439 | `0x6442a0` | **BRANCH** | `` | `(ram, 0x645058, 1)` | Unconditional jump to target address |
| 440 | `0x6442a4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x6442a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 442 | `0x6442ac` | **CBRANCH** | `` | `(ram, 0x64436c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 443 | `0x6442b0` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 444 | `0x6442b4` | **BRANCH** | `` | `(ram, 0x645098, 1)` | Unconditional jump to target address |
| 445 | `0x6442b8` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 446 | `0x6442bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 447 | `0x6442c0` | **CBRANCH** | `` | `(ram, 0x644380, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 448 | `0x6442c4` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 449 | `0x6442c8` | **BRANCH** | `` | `(ram, 0x6450d8, 1)` | Unconditional jump to target address |
| 450 | `0x6442e0` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x6442e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 452 | `0x6442e8` | **CBRANCH** | `` | `(ram, 0x6443a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x6442ec` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 454 | `0x6442f0` | **BRANCH** | `` | `(ram, 0x644ed4, 1)` | Unconditional jump to target address |
| 455 | `0x6442f0` | **COPY** | `(unique, 0x10000ba8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 456 | `0x6442f4` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x6442f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 458 | `0x6442fc` | **CBRANCH** | `` | `(ram, 0x6443bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x644300` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 460 | `0x644304` | **BRANCH** | `` | `(ram, 0x644f1c, 1)` | Unconditional jump to target address |
| 461 | `0x644304` | **COPY** | `(unique, 0x10000cc8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 462 | `0x644308` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 463 | `0x64430c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 464 | `0x644310` | **CBRANCH** | `` | `(ram, 0x6443d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x644314` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 466 | `0x644318` | **BRANCH** | `` | `(ram, 0x644f5c, 1)` | Unconditional jump to target address |
| 467 | `0x644318` | **COPY** | `(unique, 0x10000c80, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 468 | `0x64431c` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x644320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 470 | `0x644324` | **CBRANCH** | `` | `(ram, 0x6443e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x644328` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 472 | `0x64432c` | **BRANCH** | `` | `(ram, 0x644f9c, 1)` | Unconditional jump to target address |
| 473 | `0x64432c` | **COPY** | `(unique, 0x10000c38, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 474 | `0x644330` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x644334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 476 | `0x644338` | **CBRANCH** | `` | `(ram, 0x6443f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x64433c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 478 | `0x644340` | **BRANCH** | `` | `(ram, 0x644fdc, 1)` | Unconditional jump to target address |
| 479 | `0x644340` | **COPY** | `(unique, 0x10000bf0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 480 | `0x644344` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x644348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 482 | `0x64434c` | **CBRANCH** | `` | `(ram, 0x64440c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x644350` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 484 | `0x644354` | **BRANCH** | `` | `(ram, 0x645024, 1)` | Unconditional jump to target address |
| 485 | `0x644354` | **COPY** | `(unique, 0x10000de8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 486 | `0x644358` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x64435c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 488 | `0x644360` | **CBRANCH** | `` | `(ram, 0x644420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x644364` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 490 | `0x644368` | **BRANCH** | `` | `(ram, 0x645064, 1)` | Unconditional jump to target address |
| 491 | `0x644368` | **COPY** | `(unique, 0x10000da0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 492 | `0x64436c` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x644370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 494 | `0x644374` | **CBRANCH** | `` | `(ram, 0x644434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x644378` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 496 | `0x64437c` | **BRANCH** | `` | `(ram, 0x6450a4, 1)` | Unconditional jump to target address |
| 497 | `0x64437c` | **COPY** | `(unique, 0x10000d58, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 498 | `0x644380` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x644384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 500 | `0x644388` | **CBRANCH** | `` | `(ram, 0x644448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 501 | `0x64438c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 502 | `0x644390` | **BRANCH** | `` | `(ram, 0x6450e4, 1)` | Unconditional jump to target address |
| 503 | `0x644390` | **COPY** | `(unique, 0x10000d10, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 504 | `0x6443a8` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 505 | `0x6443ac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 506 | `0x6443b0` | **CBRANCH** | `` | `(ram, 0x644470, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 507 | `0x6443b4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 508 | `0x6443b8` | **BRANCH** | `` | `(ram, 0x644ec8, 1)` | Unconditional jump to target address |
| 509 | `0x6443bc` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x6443c0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 511 | `0x6443c4` | **CBRANCH** | `` | `(ram, 0x644484, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 512 | `0x6443c8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 513 | `0x6443cc` | **BRANCH** | `` | `(ram, 0x644f10, 1)` | Unconditional jump to target address |
| 514 | `0x6443d0` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x6443d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 516 | `0x6443d8` | **CBRANCH** | `` | `(ram, 0x644498, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 517 | `0x6443dc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 518 | `0x6443e0` | **BRANCH** | `` | `(ram, 0x644f50, 1)` | Unconditional jump to target address |
| 519 | `0x6443e4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 520 | `0x6443e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 521 | `0x6443ec` | **CBRANCH** | `` | `(ram, 0x6444ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6443f0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 523 | `0x6443f4` | **BRANCH** | `` | `(ram, 0x644f90, 1)` | Unconditional jump to target address |
| 524 | `0x6443f8` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x6443fc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 526 | `0x644400` | **CBRANCH** | `` | `(ram, 0x6444c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 527 | `0x644404` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 528 | `0x644408` | **BRANCH** | `` | `(ram, 0x644fd0, 1)` | Unconditional jump to target address |
| 529 | `0x64440c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 530 | `0x644410` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 531 | `0x644414` | **CBRANCH** | `` | `(ram, 0x6444d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 532 | `0x644418` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 533 | `0x64441c` | **BRANCH** | `` | `(ram, 0x645018, 1)` | Unconditional jump to target address |
| 534 | `0x644420` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x644424` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 536 | `0x644428` | **CBRANCH** | `` | `(ram, 0x6444e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 537 | `0x64442c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 538 | `0x644430` | **BRANCH** | `` | `(ram, 0x645058, 1)` | Unconditional jump to target address |
| 539 | `0x644434` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 540 | `0x644438` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 541 | `0x64443c` | **CBRANCH** | `` | `(ram, 0x6444fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 542 | `0x644440` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 543 | `0x644444` | **BRANCH** | `` | `(ram, 0x645098, 1)` | Unconditional jump to target address |
| 544 | `0x644448` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x64444c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 546 | `0x644450` | **CBRANCH** | `` | `(ram, 0x644510, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 547 | `0x644454` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 548 | `0x644458` | **BRANCH** | `` | `(ram, 0x6450d8, 1)` | Unconditional jump to target address |
| 549 | `0x644470` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 550 | `0x644474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 551 | `0x644478` | **CBRANCH** | `` | `(ram, 0x644538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x64447c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 553 | `0x644480` | **BRANCH** | `` | `(ram, 0x644ed4, 1)` | Unconditional jump to target address |
| 554 | `0x644480` | **COPY** | `(unique, 0x10000bb0, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 555 | `0x644484` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 556 | `0x644488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 557 | `0x64448c` | **CBRANCH** | `` | `(ram, 0x64454c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 558 | `0x644490` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 559 | `0x644494` | **BRANCH** | `` | `(ram, 0x644f1c, 1)` | Unconditional jump to target address |
| 560 | `0x644494` | **COPY** | `(unique, 0x10000cd0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 561 | `0x644498` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x64449c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 563 | `0x6444a0` | **CBRANCH** | `` | `(ram, 0x644560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 564 | `0x6444a4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 565 | `0x6444a8` | **BRANCH** | `` | `(ram, 0x644f5c, 1)` | Unconditional jump to target address |
| 566 | `0x6444a8` | **COPY** | `(unique, 0x10000c88, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 567 | `0x6444ac` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 568 | `0x6444b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 569 | `0x6444b4` | **CBRANCH** | `` | `(ram, 0x644574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 570 | `0x6444b8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 571 | `0x6444bc` | **BRANCH** | `` | `(ram, 0x644f9c, 1)` | Unconditional jump to target address |
| 572 | `0x6444bc` | **COPY** | `(unique, 0x10000c40, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 573 | `0x6444c0` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 574 | `0x6444c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 575 | `0x6444c8` | **CBRANCH** | `` | `(ram, 0x644588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 576 | `0x6444cc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 577 | `0x6444d0` | **BRANCH** | `` | `(ram, 0x644fdc, 1)` | Unconditional jump to target address |
| 578 | `0x6444d0` | **COPY** | `(unique, 0x10000bf8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 579 | `0x6444d4` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 580 | `0x6444d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 581 | `0x6444dc` | **CBRANCH** | `` | `(ram, 0x64459c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x6444e0` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 583 | `0x6444e4` | **BRANCH** | `` | `(ram, 0x645024, 1)` | Unconditional jump to target address |
| 584 | `0x6444e4` | **COPY** | `(unique, 0x10000df0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 585 | `0x6444e8` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x6444ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 587 | `0x6444f0` | **CBRANCH** | `` | `(ram, 0x6445b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 588 | `0x6444f4` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 589 | `0x6444f8` | **BRANCH** | `` | `(ram, 0x645064, 1)` | Unconditional jump to target address |
| 590 | `0x6444f8` | **COPY** | `(unique, 0x10000da8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 591 | `0x6444fc` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x644500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 593 | `0x644504` | **CBRANCH** | `` | `(ram, 0x6445c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 594 | `0x644508` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 595 | `0x64450c` | **BRANCH** | `` | `(ram, 0x6450a4, 1)` | Unconditional jump to target address |
| 596 | `0x64450c` | **COPY** | `(unique, 0x10000d60, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 597 | `0x644510` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x644514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 599 | `0x644518` | **CBRANCH** | `` | `(ram, 0x6445d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 600 | `0x64451c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 601 | `0x644520` | **BRANCH** | `` | `(ram, 0x6450e4, 1)` | Unconditional jump to target address |
| 602 | `0x644520` | **COPY** | `(unique, 0x10000d18, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 603 | `0x644538` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 604 | `0x64453c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 605 | `0x644540` | **CBRANCH** | `` | `(ram, 0x644600, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 606 | `0x644544` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 607 | `0x644548` | **BRANCH** | `` | `(ram, 0x644ec8, 1)` | Unconditional jump to target address |
| 608 | `0x64454c` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x644550` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 610 | `0x644554` | **CBRANCH** | `` | `(ram, 0x644614, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 611 | `0x644558` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 612 | `0x64455c` | **BRANCH** | `` | `(ram, 0x644f10, 1)` | Unconditional jump to target address |
| 613 | `0x644560` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 614 | `0x644564` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 615 | `0x644568` | **CBRANCH** | `` | `(ram, 0x644628, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 616 | `0x64456c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 617 | `0x644570` | **BRANCH** | `` | `(ram, 0x644f50, 1)` | Unconditional jump to target address |
| 618 | `0x644574` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 619 | `0x644578` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 620 | `0x64457c` | **CBRANCH** | `` | `(ram, 0x64463c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 621 | `0x644580` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 622 | `0x644584` | **BRANCH** | `` | `(ram, 0x644f90, 1)` | Unconditional jump to target address |
| 623 | `0x644588` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x64458c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 625 | `0x644590` | **CBRANCH** | `` | `(ram, 0x644650, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 626 | `0x644594` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 627 | `0x644598` | **BRANCH** | `` | `(ram, 0x644fd0, 1)` | Unconditional jump to target address |
| 628 | `0x64459c` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 629 | `0x6445a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 630 | `0x6445a4` | **CBRANCH** | `` | `(ram, 0x644664, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 631 | `0x6445a8` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 632 | `0x6445ac` | **BRANCH** | `` | `(ram, 0x645018, 1)` | Unconditional jump to target address |
| 633 | `0x6445b0` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 634 | `0x6445b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 635 | `0x6445b8` | **CBRANCH** | `` | `(ram, 0x644678, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6445bc` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 637 | `0x6445c0` | **BRANCH** | `` | `(ram, 0x645058, 1)` | Unconditional jump to target address |
| 638 | `0x6445c4` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x6445c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 640 | `0x6445cc` | **CBRANCH** | `` | `(ram, 0x64468c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 641 | `0x6445d0` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 642 | `0x6445d4` | **BRANCH** | `` | `(ram, 0x645098, 1)` | Unconditional jump to target address |
| 643 | `0x6445d8` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 644 | `0x6445dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 645 | `0x6445e0` | **CBRANCH** | `` | `(ram, 0x6446a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 646 | `0x6445e4` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 647 | `0x6445e8` | **BRANCH** | `` | `(ram, 0x6450d8, 1)` | Unconditional jump to target address |
| 648 | `0x644600` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x644604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 650 | `0x644608` | **CBRANCH** | `` | `(ram, 0x6446c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x64460c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 652 | `0x644610` | **BRANCH** | `` | `(ram, 0x644ed4, 1)` | Unconditional jump to target address |
| 653 | `0x644610` | **COPY** | `(unique, 0x10000bb8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 654 | `0x644614` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 655 | `0x644618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 656 | `0x64461c` | **CBRANCH** | `` | `(ram, 0x6446dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 657 | `0x644620` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 658 | `0x644624` | **BRANCH** | `` | `(ram, 0x644f1c, 1)` | Unconditional jump to target address |
| 659 | `0x644624` | **COPY** | `(unique, 0x10000cd8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 660 | `0x644628` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 661 | `0x64462c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 662 | `0x644630` | **CBRANCH** | `` | `(ram, 0x6446f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x644634` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 664 | `0x644638` | **BRANCH** | `` | `(ram, 0x644f5c, 1)` | Unconditional jump to target address |
| 665 | `0x644638` | **COPY** | `(unique, 0x10000c90, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 666 | `0x64463c` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 667 | `0x644640` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 668 | `0x644644` | **CBRANCH** | `` | `(ram, 0x644704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 669 | `0x644648` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 670 | `0x64464c` | **BRANCH** | `` | `(ram, 0x644f9c, 1)` | Unconditional jump to target address |
| 671 | `0x64464c` | **COPY** | `(unique, 0x10000c48, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 672 | `0x644650` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x644654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 674 | `0x644658` | **CBRANCH** | `` | `(ram, 0x644718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 675 | `0x64465c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 676 | `0x644660` | **BRANCH** | `` | `(ram, 0x644fdc, 1)` | Unconditional jump to target address |
| 677 | `0x644660` | **COPY** | `(unique, 0x10000c00, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 678 | `0x644664` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x644668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 680 | `0x64466c` | **CBRANCH** | `` | `(ram, 0x64472c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x644670` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 682 | `0x644674` | **BRANCH** | `` | `(ram, 0x645024, 1)` | Unconditional jump to target address |
| 683 | `0x644674` | **COPY** | `(unique, 0x10000df8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 684 | `0x644678` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x64467c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 686 | `0x644680` | **CBRANCH** | `` | `(ram, 0x644740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x644684` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 688 | `0x644688` | **BRANCH** | `` | `(ram, 0x645064, 1)` | Unconditional jump to target address |
| 689 | `0x644688` | **COPY** | `(unique, 0x10000db0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 690 | `0x64468c` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x644690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 692 | `0x644694` | **CBRANCH** | `` | `(ram, 0x644754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 693 | `0x644698` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 694 | `0x64469c` | **BRANCH** | `` | `(ram, 0x6450a4, 1)` | Unconditional jump to target address |
| 695 | `0x64469c` | **COPY** | `(unique, 0x10000d68, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 696 | `0x6446a0` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 697 | `0x6446a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 698 | `0x6446a8` | **CBRANCH** | `` | `(ram, 0x644768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 699 | `0x6446ac` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 700 | `0x6446b0` | **BRANCH** | `` | `(ram, 0x6450e4, 1)` | Unconditional jump to target address |
| 701 | `0x6446b0` | **COPY** | `(unique, 0x10000d20, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 702 | `0x6446cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 703 | `0x6446d0` | **CBRANCH** | `` | `(ram, 0x644790, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 704 | `0x6446d4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 705 | `0x6446d8` | **BRANCH** | `` | `(ram, 0x644ec8, 1)` | Unconditional jump to target address |
| 706 | `0x6446e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 707 | `0x6446e4` | **CBRANCH** | `` | `(ram, 0x6447a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 708 | `0x6446e8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 709 | `0x6446ec` | **BRANCH** | `` | `(ram, 0x644f10, 1)` | Unconditional jump to target address |
| 710 | `0x6446f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 711 | `0x6446f8` | **CBRANCH** | `` | `(ram, 0x6447b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 712 | `0x6446fc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 713 | `0x644700` | **BRANCH** | `` | `(ram, 0x644f50, 1)` | Unconditional jump to target address |
| 714 | `0x644708` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 715 | `0x64470c` | **CBRANCH** | `` | `(ram, 0x6447cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 716 | `0x644710` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 717 | `0x644714` | **BRANCH** | `` | `(ram, 0x644f90, 1)` | Unconditional jump to target address |
| 718 | `0x64471c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 719 | `0x644720` | **CBRANCH** | `` | `(ram, 0x6447e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 720 | `0x644724` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 721 | `0x644728` | **BRANCH** | `` | `(ram, 0x644fd0, 1)` | Unconditional jump to target address |
| 722 | `0x644730` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 723 | `0x644734` | **CBRANCH** | `` | `(ram, 0x6447f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 724 | `0x644738` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 725 | `0x64473c` | **BRANCH** | `` | `(ram, 0x645018, 1)` | Unconditional jump to target address |
| 726 | `0x644744` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 727 | `0x644748` | **CBRANCH** | `` | `(ram, 0x644808, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 728 | `0x64474c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 729 | `0x644750` | **BRANCH** | `` | `(ram, 0x645058, 1)` | Unconditional jump to target address |
| 730 | `0x644758` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 731 | `0x64475c` | **CBRANCH** | `` | `(ram, 0x64481c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 732 | `0x644760` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 733 | `0x644764` | **BRANCH** | `` | `(ram, 0x645098, 1)` | Unconditional jump to target address |
| 734 | `0x64476c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 735 | `0x644770` | **CBRANCH** | `` | `(ram, 0x644830, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 736 | `0x644774` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 737 | `0x644778` | **BRANCH** | `` | `(ram, 0x6450d8, 1)` | Unconditional jump to target address |
| 738 | `0x644794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 739 | `0x644798` | **CBRANCH** | `` | `(ram, 0x644858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 740 | `0x64479c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 741 | `0x6447a0` | **BRANCH** | `` | `(ram, 0x644ed4, 1)` | Unconditional jump to target address |
| 742 | `0x6447a0` | **COPY** | `(unique, 0x10000bc0, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 743 | `0x6447a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 744 | `0x6447ac` | **CBRANCH** | `` | `(ram, 0x64486c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 745 | `0x6447b0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 746 | `0x6447b4` | **BRANCH** | `` | `(ram, 0x644f1c, 1)` | Unconditional jump to target address |
| 747 | `0x6447b4` | **COPY** | `(unique, 0x10000ce0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 748 | `0x6447bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 749 | `0x6447c0` | **CBRANCH** | `` | `(ram, 0x644880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 750 | `0x6447c4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 751 | `0x6447c8` | **BRANCH** | `` | `(ram, 0x644f5c, 1)` | Unconditional jump to target address |
| 752 | `0x6447c8` | **COPY** | `(unique, 0x10000c98, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 753 | `0x6447d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 754 | `0x6447d4` | **CBRANCH** | `` | `(ram, 0x644894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 755 | `0x6447d8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 756 | `0x6447dc` | **BRANCH** | `` | `(ram, 0x644f9c, 1)` | Unconditional jump to target address |
| 757 | `0x6447dc` | **COPY** | `(unique, 0x10000c50, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 758 | `0x6447e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 759 | `0x6447e8` | **CBRANCH** | `` | `(ram, 0x6448a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 760 | `0x6447ec` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 761 | `0x6447f0` | **BRANCH** | `` | `(ram, 0x644fdc, 1)` | Unconditional jump to target address |
| 762 | `0x6447f0` | **COPY** | `(unique, 0x10000c08, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 763 | `0x6447f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 764 | `0x6447fc` | **CBRANCH** | `` | `(ram, 0x6448bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 765 | `0x644800` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 766 | `0x644804` | **BRANCH** | `` | `(ram, 0x645024, 1)` | Unconditional jump to target address |
| 767 | `0x644804` | **COPY** | `(unique, 0x10000e00, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 768 | `0x64480c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 769 | `0x644810` | **CBRANCH** | `` | `(ram, 0x6448d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 770 | `0x644814` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 771 | `0x644818` | **BRANCH** | `` | `(ram, 0x645064, 1)` | Unconditional jump to target address |
| 772 | `0x644818` | **COPY** | `(unique, 0x10000db8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 773 | `0x644820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 774 | `0x644824` | **CBRANCH** | `` | `(ram, 0x6448e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 775 | `0x644828` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 776 | `0x64482c` | **BRANCH** | `` | `(ram, 0x6450a4, 1)` | Unconditional jump to target address |
| 777 | `0x64482c` | **COPY** | `(unique, 0x10000d70, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 778 | `0x644834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 779 | `0x644838` | **CBRANCH** | `` | `(ram, 0x6448f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 780 | `0x64483c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 781 | `0x644840` | **BRANCH** | `` | `(ram, 0x6450e4, 1)` | Unconditional jump to target address |
| 782 | `0x644840` | **COPY** | `(unique, 0x10000d28, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 783 | `0x64485c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 784 | `0x644860` | **CBRANCH** | `` | `(ram, 0x644920, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 785 | `0x644864` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 786 | `0x644868` | **BRANCH** | `` | `(ram, 0x644ec8, 1)` | Unconditional jump to target address |
| 787 | `0x644870` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 788 | `0x644874` | **CBRANCH** | `` | `(ram, 0x644934, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 789 | `0x644878` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 790 | `0x64487c` | **BRANCH** | `` | `(ram, 0x644f10, 1)` | Unconditional jump to target address |
| 791 | `0x644884` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 792 | `0x644888` | **CBRANCH** | `` | `(ram, 0x644948, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 793 | `0x64488c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 794 | `0x644890` | **BRANCH** | `` | `(ram, 0x644f50, 1)` | Unconditional jump to target address |
| 795 | `0x644898` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 796 | `0x64489c` | **CBRANCH** | `` | `(ram, 0x64495c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 797 | `0x6448a0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 798 | `0x6448a4` | **BRANCH** | `` | `(ram, 0x644f90, 1)` | Unconditional jump to target address |
| 799 | `0x6448ac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 800 | `0x6448b0` | **CBRANCH** | `` | `(ram, 0x644970, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 801 | `0x6448b4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 802 | `0x6448b8` | **BRANCH** | `` | `(ram, 0x644fd0, 1)` | Unconditional jump to target address |
| 803 | `0x6448c0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 804 | `0x6448c4` | **CBRANCH** | `` | `(ram, 0x644984, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 805 | `0x6448c8` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 806 | `0x6448cc` | **BRANCH** | `` | `(ram, 0x645018, 1)` | Unconditional jump to target address |
| 807 | `0x6448d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 808 | `0x6448d8` | **CBRANCH** | `` | `(ram, 0x644998, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 809 | `0x6448dc` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 810 | `0x6448e0` | **BRANCH** | `` | `(ram, 0x645058, 1)` | Unconditional jump to target address |
| 811 | `0x6448e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 812 | `0x6448ec` | **CBRANCH** | `` | `(ram, 0x6449ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 813 | `0x6448f0` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 814 | `0x6448f4` | **BRANCH** | `` | `(ram, 0x645098, 1)` | Unconditional jump to target address |
| 815 | `0x6448fc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 816 | `0x644900` | **CBRANCH** | `` | `(ram, 0x6449c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 817 | `0x644904` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 818 | `0x644908` | **BRANCH** | `` | `(ram, 0x6450d8, 1)` | Unconditional jump to target address |
| 819 | `0x644924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 820 | `0x644928` | **CBRANCH** | `` | `(ram, 0x6449e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 821 | `0x64492c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 822 | `0x644930` | **BRANCH** | `` | `(ram, 0x644ed4, 1)` | Unconditional jump to target address |
| 823 | `0x644930` | **COPY** | `(unique, 0x10000bc8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 824 | `0x644938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 825 | `0x64493c` | **CBRANCH** | `` | `(ram, 0x6449fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 826 | `0x644940` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 827 | `0x644944` | **BRANCH** | `` | `(ram, 0x644f1c, 1)` | Unconditional jump to target address |
| 828 | `0x644944` | **COPY** | `(unique, 0x10000ce8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 829 | `0x64494c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 830 | `0x644950` | **CBRANCH** | `` | `(ram, 0x644a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 831 | `0x644954` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 832 | `0x644958` | **BRANCH** | `` | `(ram, 0x644f5c, 1)` | Unconditional jump to target address |
| 833 | `0x644958` | **COPY** | `(unique, 0x10000ca0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 834 | `0x644960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 835 | `0x644964` | **CBRANCH** | `` | `(ram, 0x644a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x644968` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 837 | `0x64496c` | **BRANCH** | `` | `(ram, 0x644f9c, 1)` | Unconditional jump to target address |
| 838 | `0x64496c` | **COPY** | `(unique, 0x10000c58, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 839 | `0x644974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 840 | `0x644978` | **CBRANCH** | `` | `(ram, 0x644a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 841 | `0x64497c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 842 | `0x644980` | **BRANCH** | `` | `(ram, 0x644fdc, 1)` | Unconditional jump to target address |
| 843 | `0x644980` | **COPY** | `(unique, 0x10000c10, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 844 | `0x644988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 845 | `0x64498c` | **CBRANCH** | `` | `(ram, 0x644a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x644990` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 847 | `0x644994` | **BRANCH** | `` | `(ram, 0x645024, 1)` | Unconditional jump to target address |
| 848 | `0x644994` | **COPY** | `(unique, 0x10000e08, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 849 | `0x64499c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 850 | `0x6449a0` | **CBRANCH** | `` | `(ram, 0x644a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 851 | `0x6449a4` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 852 | `0x6449a8` | **BRANCH** | `` | `(ram, 0x645064, 1)` | Unconditional jump to target address |
| 853 | `0x6449a8` | **COPY** | `(unique, 0x10000dc0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 854 | `0x6449b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 855 | `0x6449b4` | **CBRANCH** | `` | `(ram, 0x644a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 856 | `0x6449b8` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 857 | `0x6449bc` | **BRANCH** | `` | `(ram, 0x6450a4, 1)` | Unconditional jump to target address |
| 858 | `0x6449bc` | **COPY** | `(unique, 0x10000d78, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 859 | `0x6449c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 860 | `0x6449c8` | **CBRANCH** | `` | `(ram, 0x644a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 861 | `0x6449cc` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 862 | `0x6449d0` | **BRANCH** | `` | `(ram, 0x6450e4, 1)` | Unconditional jump to target address |
| 863 | `0x6449d0` | **COPY** | `(unique, 0x10000d30, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 864 | `0x6449ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 865 | `0x6449f0` | **CBRANCH** | `` | `(ram, 0x644ab0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 866 | `0x6449f4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 867 | `0x6449f8` | **BRANCH** | `` | `(ram, 0x644ec8, 1)` | Unconditional jump to target address |
| 868 | `0x644a00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 869 | `0x644a04` | **CBRANCH** | `` | `(ram, 0x644ac4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 870 | `0x644a08` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 871 | `0x644a0c` | **BRANCH** | `` | `(ram, 0x644f10, 1)` | Unconditional jump to target address |
| 872 | `0x644a14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 873 | `0x644a18` | **CBRANCH** | `` | `(ram, 0x644ad8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 874 | `0x644a1c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 875 | `0x644a20` | **BRANCH** | `` | `(ram, 0x644f50, 1)` | Unconditional jump to target address |
| 876 | `0x644a28` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 877 | `0x644a2c` | **CBRANCH** | `` | `(ram, 0x644aec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 878 | `0x644a30` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 879 | `0x644a34` | **BRANCH** | `` | `(ram, 0x644f90, 1)` | Unconditional jump to target address |
| 880 | `0x644a3c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 881 | `0x644a40` | **CBRANCH** | `` | `(ram, 0x644b00, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 882 | `0x644a44` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 883 | `0x644a48` | **BRANCH** | `` | `(ram, 0x644fd0, 1)` | Unconditional jump to target address |
| 884 | `0x644a50` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 885 | `0x644a54` | **CBRANCH** | `` | `(ram, 0x644b14, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 886 | `0x644a58` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 887 | `0x644a5c` | **BRANCH** | `` | `(ram, 0x645018, 1)` | Unconditional jump to target address |
| 888 | `0x644a64` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 889 | `0x644a68` | **CBRANCH** | `` | `(ram, 0x644b28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 890 | `0x644a6c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 891 | `0x644a70` | **BRANCH** | `` | `(ram, 0x645058, 1)` | Unconditional jump to target address |
| 892 | `0x644a78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 893 | `0x644a7c` | **CBRANCH** | `` | `(ram, 0x644b3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 894 | `0x644a80` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 895 | `0x644a84` | **BRANCH** | `` | `(ram, 0x645098, 1)` | Unconditional jump to target address |
| 896 | `0x644a8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 897 | `0x644a90` | **CBRANCH** | `` | `(ram, 0x644b50, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 898 | `0x644a94` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 899 | `0x644a98` | **BRANCH** | `` | `(ram, 0x6450d8, 1)` | Unconditional jump to target address |
| 900 | `0x644ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 901 | `0x644ab8` | **CBRANCH** | `` | `(ram, 0x644b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 902 | `0x644abc` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 903 | `0x644ac0` | **BRANCH** | `` | `(ram, 0x644ed4, 1)` | Unconditional jump to target address |
| 904 | `0x644ac0` | **COPY** | `(unique, 0x10000bd0, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 905 | `0x644ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 906 | `0x644acc` | **CBRANCH** | `` | `(ram, 0x644b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 907 | `0x644ad0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 908 | `0x644ad4` | **BRANCH** | `` | `(ram, 0x644f1c, 1)` | Unconditional jump to target address |
| 909 | `0x644ad4` | **COPY** | `(unique, 0x10000cf0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 910 | `0x644adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 911 | `0x644ae0` | **CBRANCH** | `` | `(ram, 0x644ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 912 | `0x644ae4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 913 | `0x644ae8` | **BRANCH** | `` | `(ram, 0x644f5c, 1)` | Unconditional jump to target address |
| 914 | `0x644ae8` | **COPY** | `(unique, 0x10000ca8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 915 | `0x644af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 916 | `0x644af4` | **CBRANCH** | `` | `(ram, 0x644bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 917 | `0x644af8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 918 | `0x644afc` | **BRANCH** | `` | `(ram, 0x644f9c, 1)` | Unconditional jump to target address |
| 919 | `0x644afc` | **COPY** | `(unique, 0x10000c60, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 920 | `0x644b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 921 | `0x644b08` | **CBRANCH** | `` | `(ram, 0x644bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 922 | `0x644b0c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 923 | `0x644b10` | **BRANCH** | `` | `(ram, 0x644fdc, 1)` | Unconditional jump to target address |
| 924 | `0x644b10` | **COPY** | `(unique, 0x10000c18, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 925 | `0x644b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 926 | `0x644b1c` | **CBRANCH** | `` | `(ram, 0x644bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 927 | `0x644b20` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 928 | `0x644b24` | **BRANCH** | `` | `(ram, 0x645024, 1)` | Unconditional jump to target address |
| 929 | `0x644b24` | **COPY** | `(unique, 0x10000e10, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 930 | `0x644b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 931 | `0x644b30` | **CBRANCH** | `` | `(ram, 0x644bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 932 | `0x644b34` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 933 | `0x644b38` | **BRANCH** | `` | `(ram, 0x645064, 1)` | Unconditional jump to target address |
| 934 | `0x644b38` | **COPY** | `(unique, 0x10000dc8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 935 | `0x644b40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 936 | `0x644b44` | **CBRANCH** | `` | `(ram, 0x644c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 937 | `0x644b48` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 938 | `0x644b4c` | **BRANCH** | `` | `(ram, 0x6450a4, 1)` | Unconditional jump to target address |
| 939 | `0x644b4c` | **COPY** | `(unique, 0x10000d80, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 940 | `0x644b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 941 | `0x644b58` | **CBRANCH** | `` | `(ram, 0x644c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x644b5c` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 943 | `0x644b60` | **BRANCH** | `` | `(ram, 0x6450e4, 1)` | Unconditional jump to target address |
| 944 | `0x644b60` | **COPY** | `(unique, 0x10000d38, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 945 | `0x644b7c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 946 | `0x644b80` | **CBRANCH** | `` | `(ram, 0x644c3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 947 | `0x644b84` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 948 | `0x644b88` | **BRANCH** | `` | `(ram, 0x644ec8, 1)` | Unconditional jump to target address |
| 949 | `0x644b90` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 950 | `0x644b94` | **CBRANCH** | `` | `(ram, 0x644c4c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 951 | `0x644b98` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 952 | `0x644b9c` | **BRANCH** | `` | `(ram, 0x644f10, 1)` | Unconditional jump to target address |
| 953 | `0x644ba4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 954 | `0x644ba8` | **CBRANCH** | `` | `(ram, 0x644c5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 955 | `0x644bac` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 956 | `0x644bb0` | **BRANCH** | `` | `(ram, 0x644f50, 1)` | Unconditional jump to target address |
| 957 | `0x644bb8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 958 | `0x644bbc` | **CBRANCH** | `` | `(ram, 0x644c6c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 959 | `0x644bc0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 960 | `0x644bc4` | **BRANCH** | `` | `(ram, 0x644f90, 1)` | Unconditional jump to target address |
| 961 | `0x644bcc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 962 | `0x644bd0` | **CBRANCH** | `` | `(ram, 0x644c7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 963 | `0x644bd4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 964 | `0x644bd8` | **BRANCH** | `` | `(ram, 0x644fd0, 1)` | Unconditional jump to target address |
| 965 | `0x644be0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 966 | `0x644be4` | **CBRANCH** | `` | `(ram, 0x644c8c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 967 | `0x644be8` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 968 | `0x644bec` | **BRANCH** | `` | `(ram, 0x645018, 1)` | Unconditional jump to target address |
| 969 | `0x644bf4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 970 | `0x644bf8` | **CBRANCH** | `` | `(ram, 0x644c9c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 971 | `0x644bfc` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 972 | `0x644c00` | **BRANCH** | `` | `(ram, 0x645058, 1)` | Unconditional jump to target address |
| 973 | `0x644c08` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 974 | `0x644c0c` | **CBRANCH** | `` | `(ram, 0x644cac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 975 | `0x644c10` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 976 | `0x644c14` | **BRANCH** | `` | `(ram, 0x645098, 1)` | Unconditional jump to target address |
| 977 | `0x644c1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 978 | `0x644c20` | **CBRANCH** | `` | `(ram, 0x644cbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 979 | `0x644c24` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 980 | `0x644c28` | **BRANCH** | `` | `(ram, 0x6450d8, 1)` | Unconditional jump to target address |
| 981 | `0x644c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 982 | `0x644c44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x644c44` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 984 | `0x644c44` | **COPY** | `(unique, 0x10000bd8, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 985 | `0x644c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 986 | `0x644c54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x644c54` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 988 | `0x644c54` | **COPY** | `(unique, 0x10000cf8, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 989 | `0x644c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 990 | `0x644c64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 991 | `0x644c64` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 992 | `0x644c64` | **COPY** | `(unique, 0x10000cb0, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 993 | `0x644c70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 994 | `0x644c74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 995 | `0x644c74` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 996 | `0x644c74` | **COPY** | `(unique, 0x10000c68, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 997 | `0x644c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 998 | `0x644c84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 999 | `0x644c84` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1000 | `0x644c84` | **COPY** | `(unique, 0x10000c20, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1001 | `0x644c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 1002 | `0x644c94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x644c94` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1004 | `0x644c94` | **COPY** | `(unique, 0x10000e18, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1005 | `0x644ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 1006 | `0x644ca4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x644ca4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1008 | `0x644ca4` | **COPY** | `(unique, 0x10000dd0, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1009 | `0x644cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 1010 | `0x644cb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x644cb4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1012 | `0x644cb4` | **COPY** | `(unique, 0x10000d88, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1013 | `0x644cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 1014 | `0x644cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x644cc4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1016 | `0x644cc4` | **COPY** | `(unique, 0x10000d40, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1017 | `0x644ccc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8)` | Load value from memory address |
| 1018 | `0x644ccc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x644ccc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x644ccc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x644ccc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000e50, 8), (unique, 0x10000e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000e78, 8), (unique, 0x10000e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000ea0, 8), (unique, 0x10000ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x644ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x644ccc` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x644ccc` | **COPY** | `(unique, 0x10000b78, 8)` | `(stack, 0xffffffffffffff20, 8)` | Direct copy/assignment of a value |
| 1054 | `0x644ccc` | **COPY** | `(unique, 0x10000b80, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 1055 | `0x644ccc` | **COPY** | `(unique, 0x10000b88, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 1056 | `0x644cd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 1057 | `0x644cd0` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x644cd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 1059 | `0x644cd4` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x644cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1061 | `0x644cdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1062 | `0x644cdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1063 | `0x644ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1064 | `0x644ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1065 | `0x644ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000601, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1066 | `0x644ce4` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x644cf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1068 | `0x644cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x644cf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1070 | `0x644cf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1071 | `0x644cf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x644cf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x644cf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1074 | `0x644cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x644cfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1076 | `0x644d00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1077 | `0x644d00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1078 | `0x644d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1079 | `0x644d04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1080 | `0x644d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1081 | `0x644d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x644d0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1083 | `0x644d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x644d10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1085 | `0x644d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x644d14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1087 | `0x644d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1088 | `0x644d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1089 | `0x644d1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1090 | `0x644d1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1091 | `0x644d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1092 | `0x644d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x644d2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000649, 8)` | Load value from memory address |
| 1094 | `0x644d2c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x644d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000651, 8)` | Load value from memory address |
| 1096 | `0x644d30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1097 | `0x644d30` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x644d30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x644d34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000661, 8)` | Load value from memory address |
| 1100 | `0x644d34` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x644d3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1102 | `0x644d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1103 | `0x644d40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1104 | `0x644d44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1105 | `0x644d44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1106 | `0x644d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000669, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1107 | `0x644d48` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x644d4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1109 | `0x644d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x644d50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1111 | `0x644d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x644d58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1113 | `0x644d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1114 | `0x644d5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1115 | `0x644d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1116 | `0x644d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1117 | `0x644d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1118 | `0x644d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x644d68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1120 | `0x644d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x644d6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1122 | `0x644d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x644d70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1124 | `0x644d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x644d74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1126 | `0x644d78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1127 | `0x644d78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1128 | `0x644d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1129 | `0x644d7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1130 | `0x644d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1131 | `0x644d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x644d84` | **CALL** | `` | `(ram, 0x32e070, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xfffffff...` | Direct function call |
| 1133 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x644d84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x644d84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x644d90` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1164 | `0x644d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8)` | Load value from memory address |
| 1165 | `0x644d94` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x644d98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8)` | Load value from memory address |
| 1167 | `0x644d98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1168 | `0x644d98` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x644d98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x644d9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8)` | Load value from memory address |
| 1171 | `0x644d9c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x644da0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1173 | `0x644da4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1174 | `0x644da4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1175 | `0x644da8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1176 | `0x644da8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1177 | `0x644dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1178 | `0x644dac` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x644db0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1180 | `0x644db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x644db4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1182 | `0x644db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x644db8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1184 | `0x644dbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1185 | `0x644dbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1186 | `0x644dc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1187 | `0x644dc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1188 | `0x644dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1189 | `0x644dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x644dcc` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1191 | `0x644dd0` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1192 | `0x644dd0` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1193 | `0x644dd4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1194 | `0x644dd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8)` | Load value from memory address |
| 1195 | `0x644dd8` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x644de0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1197 | `0x644de4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1198 | `0x644de8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1199 | `0x644dec` | **CBRANCH** | `` | `(ram, 0x644e04, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x644df0` | **LOAD** | `(unique, 0x10000b54, 4)` | `(const, 0x1b1, 4), (stack, 0xfffffffffffffef0, 8)` | Load value from memory address |
| 1201 | `0x644df0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1202 | `0x644df4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 1203 | `0x644dfc` | **INT_ZEXT** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000ef8, 4)` | Zero-extend integer to a larger bit-width |
| 1204 | `0x644dfc` | **CAST** | `(unique, 0x10000ef8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1205 | `0x644dfc` | **CAST** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000efc, 8)` | Type cast without changing bit representation |
| 1206 | `0x644e00` | **INT_ZEXT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1207 | `0x644e04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1208 | `0x644e04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x644e04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x644e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x644e04` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x644e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x644e08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1214 | `0x644e0c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1215 | `0x644e10` | **CBRANCH** | `` | `(ram, 0x644e64, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x644e14` | **INT_ADD** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000f04, 8), (const, 0x1, 8)` | Integer addition |
| 1217 | `0x644e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1218 | `0x644e14` | **CAST** | `(unique, 0x10000f04, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Type cast without changing bit representation |
| 1219 | `0x644e14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f0c, 8)` | Type cast without changing bit representation |
| 1220 | `0x644e18` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1221 | `0x644e1c` | **CBRANCH** | `` | `(ram, 0x644e28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x644e20` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1223 | `0x644e24` | **BRANCH** | `` | `(ram, 0x644e40, 1)` | Unconditional jump to target address |
| 1224 | `0x644e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 1225 | `0x644e2c` | **CBRANCH** | `` | `(ram, 0x644e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x644e30` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1227 | `0x644e34` | **BRANCH** | `` | `(ram, 0x644e54, 1)` | Unconditional jump to target address |
| 1228 | `0x644e38` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1229 | `0x644e3c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1230 | `0x644e40` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x644e40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x644e44` | **INT_OR** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000f14, 8), (register, 0x4068, 8)` | Bitwise OR |
| 1233 | `0x644e44` | **CAST** | `(unique, 0x10000f14, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1234 | `0x644e44` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x10000f1c, 8)` | Type cast without changing bit representation |
| 1235 | `0x644e48` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Left bit shift |
| 1236 | `0x644e48` | **INT_OR** | `(register, 0x4080, 8)` | `(unique, 0x10000f24, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 1237 | `0x644e48` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x644e48` | **CAST** | `(unique, 0x10000f24, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 1239 | `0x644e4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1240 | `0x644e50` | **INT_ADD** | `(unique, 0x10000f2c, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer addition |
| 1241 | `0x644e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1242 | `0x644e50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2c, 8)` | Type cast without changing bit representation |
| 1243 | `0x644e54` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x644e54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x644e58` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Left bit shift |
| 1246 | `0x644e58` | **INT_OR** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000f34, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 1247 | `0x644e58` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x644e58` | **CAST** | `(unique, 0x10000f34, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 1249 | `0x644e58` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10000f3c, 8)` | Type cast without changing bit representation |
| 1250 | `0x644e5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1251 | `0x644e60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1252 | `0x644e64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1253 | `0x644e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x644e68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1255 | `0x644e6c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1256 | `0x644e70` | **CBRANCH** | `` | `(ram, 0x644ea4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1257 | `0x644e74` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1258 | `0x644e78` | **INT_ADD** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f44, 8), (const, 0x2, 8)` | Integer addition |
| 1259 | `0x644e78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1260 | `0x644e78` | **CAST** | `(unique, 0x10000f44, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Type cast without changing bit representation |
| 1261 | `0x644e78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f4c, 8)` | Type cast without changing bit representation |
| 1262 | `0x644e7c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1263 | `0x644e80` | **CBRANCH** | `` | `(ram, 0x64413c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x644e84` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1265 | `0x644e88` | **INT_ADD** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000f54, 8), (register, 0x4070, 8)` | Integer addition |
| 1266 | `0x644e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1267 | `0x644e88` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x644e88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x644e88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x644e88` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x644e88` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x644e88` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x644e88` | **CAST** | `(unique, 0x10000f54, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1274 | `0x644e88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000f5c, 8)` | Type cast without changing bit representation |
| 1275 | `0x644e8c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 1276 | `0x644e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1277 | `0x644e90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x644e90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x644e90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x644e90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x644e90` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x644e90` | **INT_ADD** | `(unique, 0x10000a61, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1283 | `0x644e90` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x644e90` | **INT_ADD** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000f64, 8), (unique, 0x10000a61, 8)` | Integer addition |
| 1285 | `0x644e90` | **CAST** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000a69, 8)` | Type cast without changing bit representation |
| 1286 | `0x644e90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6c, 8)` | Type cast without changing bit representation |
| 1287 | `0x644e94` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 1288 | `0x644e94` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x644e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x644e98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1300 | `0x644e98` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x644e98` | **INT_ADD** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000f74, 8), (register, 0x4068, 8)` | Integer addition |
| 1302 | `0x644e98` | **CAST** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000721, 8)` | Type cast without changing bit representation |
| 1303 | `0x644e98` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000f7c, 8)` | Type cast without changing bit representation |
| 1304 | `0x644e9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1305 | `0x644ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1306 | `0x644ea0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x644ea0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x644ea0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x644ea0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x644ea0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x644ea0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x644ea0` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x644ea0` | **INT_ADD** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000f84, 8), (register, 0x4068, 8)` | Integer addition |
| 1314 | `0x644ea0` | **CAST** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 1315 | `0x644ea0` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000f8c, 8)` | Type cast without changing bit representation |
| 1316 | `0x644ea4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1317 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x644ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x644ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x644ea8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1330 | `0x644eac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1331 | `0x644eb0` | **CBRANCH** | `` | `(ram, 0x644ee4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x644eb4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1333 | `0x644eb8` | **INT_ADD** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000f94, 8), (const, 0x3, 8)` | Integer addition |
| 1334 | `0x644eb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1335 | `0x644eb8` | **CAST** | `(unique, 0x10000f94, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Type cast without changing bit representation |
| 1336 | `0x644eb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f9c, 8)` | Type cast without changing bit representation |
| 1337 | `0x644ebc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1338 | `0x644ec0` | **CBRANCH** | `` | `(ram, 0x644150, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x644ec4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1340 | `0x644ec8` | **INT_ADD** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000fa4, 8), (register, 0x4070, 8)` | Integer addition |
| 1341 | `0x644ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1342 | `0x644ec8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x644ec8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x644ec8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x644ec8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x644ec8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x644ec8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x644ec8` | **CAST** | `(unique, 0x10000fa4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1349 | `0x644ec8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000fac, 8)` | Type cast without changing bit representation |
| 1350 | `0x644ecc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 1351 | `0x644ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1352 | `0x644ed0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x644ed0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x644ed0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x644ed0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x644ed0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x644ed0` | **INT_ADD** | `(unique, 0x10000a79, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1358 | `0x644ed0` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x644ed0` | **INT_ADD** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000fb4, 8), (unique, 0x10000a79, 8)` | Integer addition |
| 1360 | `0x644ed0` | **COPY** | `(unique, 0x10000b98, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1361 | `0x644ed0` | **CAST** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10000a81, 8)` | Type cast without changing bit representation |
| 1362 | `0x644ed0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000fbc, 8)` | Type cast without changing bit representation |
| 1363 | `0x644ed4` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 1364 | `0x644ed4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000b98, 8), (unique, 0x10000ba0, 8), (unique, 0x10000ba8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x644ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x644ed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1376 | `0x644ed8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x644ed8` | **INT_ADD** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000fc4, 8), (register, 0x4068, 8)` | Integer addition |
| 1378 | `0x644ed8` | **CAST** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000761, 8)` | Type cast without changing bit representation |
| 1379 | `0x644ed8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000fcc, 8)` | Type cast without changing bit representation |
| 1380 | `0x644edc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1381 | `0x644ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1382 | `0x644ee0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x644ee0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x644ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x644ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x644ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x644ee0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x644ee0` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x644ee0` | **INT_ADD** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000fd4, 8), (register, 0x4068, 8)` | Integer addition |
| 1390 | `0x644ee0` | **CAST** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 1391 | `0x644ee0` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000fdc, 8)` | Type cast without changing bit representation |
| 1392 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x644ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x644eec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000789, 8)` | Load value from memory address |
| 1404 | `0x644eec` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x644ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1406 | `0x644ef4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1407 | `0x644ef8` | **CBRANCH** | `` | `(ram, 0x644f2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x644efc` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1409 | `0x644f00` | **LOAD** | `(unique, 0x10000b58, 4)` | `(const, 0x1b1, 4), (stack, 0xfffffffffffffef8, 8)` | Load value from memory address |
| 1410 | `0x644f00` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1411 | `0x644f04` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1412 | `0x644f08` | **CBRANCH** | `` | `(ram, 0x644164, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x644f0c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1414 | `0x644f10` | **INT_ADD** | `(unique, 0x10000fec, 8)` | `(unique, 0x10000fe4, 8), (register, 0x4080, 8)` | Integer addition |
| 1415 | `0x644f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1416 | `0x644f10` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x644f10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x644f10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x644f10` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x644f10` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x644f10` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x644f10` | **CAST** | `(unique, 0x10000fe4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1423 | `0x644f10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000fec, 8)` | Type cast without changing bit representation |
| 1424 | `0x644f14` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1425 | `0x644f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1426 | `0x644f18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x644f18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x644f18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x644f18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x644f18` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x644f18` | **INT_ADD** | `(unique, 0x10000a91, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1432 | `0x644f18` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x644f18` | **INT_ADD** | `(unique, 0x10000ffc, 8)` | `(unique, 0x10000ff4, 8), (unique, 0x10000a91, 8)` | Integer addition |
| 1434 | `0x644f18` | **COPY** | `(unique, 0x10000cb8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1435 | `0x644f18` | **CAST** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000a99, 8)` | Type cast without changing bit representation |
| 1436 | `0x644f18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ffc, 8)` | Type cast without changing bit representation |
| 1437 | `0x644f1c` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1438 | `0x644f1c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000cb8, 8), (unique, 0x10000cc0, 8), (unique, 0x10000cc8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x644f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x644f20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1450 | `0x644f20` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x644f20` | **INT_ADD** | `(unique, 0x1000100c, 8)` | `(unique, 0x10001004, 8), (register, 0x4078, 8)` | Integer addition |
| 1452 | `0x644f20` | **CAST** | `(unique, 0x10001004, 8)` | `(unique, 0x100007a1, 8)` | Type cast without changing bit representation |
| 1453 | `0x644f20` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000100c, 8)` | Type cast without changing bit representation |
| 1454 | `0x644f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1455 | `0x644f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1456 | `0x644f28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x644f28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x644f28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x644f28` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x644f28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x644f28` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x644f28` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x644f28` | **INT_ADD** | `(unique, 0x1000101c, 8)` | `(unique, 0x10001014, 8), (register, 0x4078, 8)` | Integer addition |
| 1464 | `0x644f28` | **CAST** | `(unique, 0x10001014, 8)` | `(unique, 0x100007b9, 8)` | Type cast without changing bit representation |
| 1465 | `0x644f28` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000101c, 8)` | Type cast without changing bit representation |
| 1466 | `0x644f2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1467 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x644f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x644f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x644f30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1480 | `0x644f34` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1481 | `0x644f38` | **CBRANCH** | `` | `(ram, 0x644f6c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1482 | `0x644f3c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1483 | `0x644f40` | **INT_ADD** | `(unique, 0x1000102c, 8)` | `(unique, 0x10001024, 8), (const, 0x1, 8)` | Integer addition |
| 1484 | `0x644f40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1485 | `0x644f40` | **CAST** | `(unique, 0x10001024, 8)` | `(stack, 0xfffffffffffffef8, 8)` | Type cast without changing bit representation |
| 1486 | `0x644f40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000102c, 8)` | Type cast without changing bit representation |
| 1487 | `0x644f44` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1488 | `0x644f48` | **CBRANCH** | `` | `(ram, 0x644178, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1489 | `0x644f4c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1490 | `0x644f50` | **INT_ADD** | `(unique, 0x1000103c, 8)` | `(unique, 0x10001034, 8), (register, 0x4080, 8)` | Integer addition |
| 1491 | `0x644f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1492 | `0x644f50` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x644f50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x644f50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x644f50` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x644f50` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x644f50` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x644f50` | **CAST** | `(unique, 0x10001034, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1499 | `0x644f50` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000103c, 8)` | Type cast without changing bit representation |
| 1500 | `0x644f54` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1501 | `0x644f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1502 | `0x644f58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x644f58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x644f58` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x644f58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x644f58` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x644f58` | **INT_ADD** | `(unique, 0x10000aa9, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1508 | `0x644f58` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x644f58` | **INT_ADD** | `(unique, 0x1000104c, 8)` | `(unique, 0x10001044, 8), (unique, 0x10000aa9, 8)` | Integer addition |
| 1510 | `0x644f58` | **COPY** | `(unique, 0x10000c70, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1511 | `0x644f58` | **CAST** | `(unique, 0x10001044, 8)` | `(unique, 0x10000ab1, 8)` | Type cast without changing bit representation |
| 1512 | `0x644f58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000104c, 8)` | Type cast without changing bit representation |
| 1513 | `0x644f5c` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1514 | `0x644f5c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000c70, 8), (unique, 0x10000c78, 8), (unique, 0x10000c80...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x644f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x644f60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1526 | `0x644f60` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x644f60` | **INT_ADD** | `(unique, 0x1000105c, 8)` | `(unique, 0x10001054, 8), (register, 0x4078, 8)` | Integer addition |
| 1528 | `0x644f60` | **CAST** | `(unique, 0x10001054, 8)` | `(unique, 0x100007e1, 8)` | Type cast without changing bit representation |
| 1529 | `0x644f60` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000105c, 8)` | Type cast without changing bit representation |
| 1530 | `0x644f64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1531 | `0x644f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1532 | `0x644f68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x644f68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x644f68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x644f68` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x644f68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x644f68` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x644f68` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x644f68` | **INT_ADD** | `(unique, 0x1000106c, 8)` | `(unique, 0x10001064, 8), (register, 0x4078, 8)` | Integer addition |
| 1540 | `0x644f68` | **CAST** | `(unique, 0x10001064, 8)` | `(unique, 0x100007f9, 8)` | Type cast without changing bit representation |
| 1541 | `0x644f68` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000106c, 8)` | Type cast without changing bit representation |
| 1542 | `0x644f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1543 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x644f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x644f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x644f70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1556 | `0x644f74` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1557 | `0x644f78` | **CBRANCH** | `` | `(ram, 0x644fac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1558 | `0x644f7c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1559 | `0x644f80` | **INT_ADD** | `(unique, 0x1000107c, 8)` | `(unique, 0x10001074, 8), (const, 0x2, 8)` | Integer addition |
| 1560 | `0x644f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1561 | `0x644f80` | **CAST** | `(unique, 0x10001074, 8)` | `(stack, 0xfffffffffffffef8, 8)` | Type cast without changing bit representation |
| 1562 | `0x644f80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000107c, 8)` | Type cast without changing bit representation |
| 1563 | `0x644f84` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1564 | `0x644f88` | **CBRANCH** | `` | `(ram, 0x64418c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x644f8c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1566 | `0x644f90` | **INT_ADD** | `(unique, 0x1000108c, 8)` | `(unique, 0x10001084, 8), (register, 0x4080, 8)` | Integer addition |
| 1567 | `0x644f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1568 | `0x644f90` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x644f90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x644f90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x644f90` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x644f90` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x644f90` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x644f90` | **CAST** | `(unique, 0x10001084, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1575 | `0x644f90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000108c, 8)` | Type cast without changing bit representation |
| 1576 | `0x644f94` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1577 | `0x644f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1578 | `0x644f98` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x644f98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x644f98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x644f98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x644f98` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x644f98` | **INT_ADD** | `(unique, 0x10000ac1, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1584 | `0x644f98` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x644f98` | **INT_ADD** | `(unique, 0x1000109c, 8)` | `(unique, 0x10001094, 8), (unique, 0x10000ac1, 8)` | Integer addition |
| 1586 | `0x644f98` | **COPY** | `(unique, 0x10000c28, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1587 | `0x644f98` | **CAST** | `(unique, 0x10001094, 8)` | `(unique, 0x10000ac9, 8)` | Type cast without changing bit representation |
| 1588 | `0x644f98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000109c, 8)` | Type cast without changing bit representation |
| 1589 | `0x644f9c` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1590 | `0x644f9c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000c28, 8), (unique, 0x10000c30, 8), (unique, 0x10000c38...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x644f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x644fa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1602 | `0x644fa0` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x644fa0` | **INT_ADD** | `(unique, 0x100010ac, 8)` | `(unique, 0x100010a4, 8), (register, 0x4078, 8)` | Integer addition |
| 1604 | `0x644fa0` | **CAST** | `(unique, 0x100010a4, 8)` | `(unique, 0x10000821, 8)` | Type cast without changing bit representation |
| 1605 | `0x644fa0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100010ac, 8)` | Type cast without changing bit representation |
| 1606 | `0x644fa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1607 | `0x644fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1608 | `0x644fa8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x644fa8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x644fa8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x644fa8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x644fa8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x644fa8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x644fa8` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x644fa8` | **INT_ADD** | `(unique, 0x100010bc, 8)` | `(unique, 0x100010b4, 8), (register, 0x4078, 8)` | Integer addition |
| 1616 | `0x644fa8` | **CAST** | `(unique, 0x100010b4, 8)` | `(unique, 0x10000839, 8)` | Type cast without changing bit representation |
| 1617 | `0x644fa8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100010bc, 8)` | Type cast without changing bit representation |
| 1618 | `0x644fac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1619 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x644fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x644fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x644fb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1632 | `0x644fb4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1633 | `0x644fb8` | **CBRANCH** | `` | `(ram, 0x644fec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1634 | `0x644fbc` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1635 | `0x644fc0` | **INT_ADD** | `(unique, 0x100010cc, 8)` | `(unique, 0x100010c4, 8), (const, 0x3, 8)` | Integer addition |
| 1636 | `0x644fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1637 | `0x644fc0` | **CAST** | `(unique, 0x100010c4, 8)` | `(stack, 0xfffffffffffffef8, 8)` | Type cast without changing bit representation |
| 1638 | `0x644fc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010cc, 8)` | Type cast without changing bit representation |
| 1639 | `0x644fc4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1640 | `0x644fc8` | **CBRANCH** | `` | `(ram, 0x6441a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1641 | `0x644fcc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1642 | `0x644fd0` | **INT_ADD** | `(unique, 0x100010dc, 8)` | `(unique, 0x100010d4, 8), (register, 0x4080, 8)` | Integer addition |
| 1643 | `0x644fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1644 | `0x644fd0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x644fd0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x644fd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x644fd0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x644fd0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x644fd0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x644fd0` | **CAST** | `(unique, 0x100010d4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1651 | `0x644fd0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100010dc, 8)` | Type cast without changing bit representation |
| 1652 | `0x644fd4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1653 | `0x644fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1654 | `0x644fd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x644fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x644fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x644fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x644fd8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x644fd8` | **INT_ADD** | `(unique, 0x10000ad9, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1660 | `0x644fd8` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x644fd8` | **INT_ADD** | `(unique, 0x100010ec, 8)` | `(unique, 0x100010e4, 8), (unique, 0x10000ad9, 8)` | Integer addition |
| 1662 | `0x644fd8` | **COPY** | `(unique, 0x10000be0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1663 | `0x644fd8` | **CAST** | `(unique, 0x100010e4, 8)` | `(unique, 0x10000ae1, 8)` | Type cast without changing bit representation |
| 1664 | `0x644fd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010ec, 8)` | Type cast without changing bit representation |
| 1665 | `0x644fdc` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 1666 | `0x644fdc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000be0, 8), (unique, 0x10000be8, 8), (unique, 0x10000bf0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x644fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x644fe0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1678 | `0x644fe0` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x644fe0` | **INT_ADD** | `(unique, 0x100010fc, 8)` | `(unique, 0x100010f4, 8), (register, 0x4078, 8)` | Integer addition |
| 1680 | `0x644fe0` | **CAST** | `(unique, 0x100010f4, 8)` | `(unique, 0x10000861, 8)` | Type cast without changing bit representation |
| 1681 | `0x644fe0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100010fc, 8)` | Type cast without changing bit representation |
| 1682 | `0x644fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1683 | `0x644fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1684 | `0x644fe8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x644fe8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x644fe8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x644fe8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x644fe8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x644fe8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x644fe8` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x644fe8` | **INT_ADD** | `(unique, 0x1000110c, 8)` | `(unique, 0x10001104, 8), (register, 0x4078, 8)` | Integer addition |
| 1692 | `0x644fe8` | **CAST** | `(unique, 0x10001104, 8)` | `(unique, 0x10000879, 8)` | Type cast without changing bit representation |
| 1693 | `0x644fe8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000110c, 8)` | Type cast without changing bit representation |
| 1694 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x644fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x644ff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000889, 8)` | Load value from memory address |
| 1706 | `0x644ff4` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x644ff8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1708 | `0x644ffc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1709 | `0x645000` | **CBRANCH** | `` | `(ram, 0x645034, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x645004` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1711 | `0x645008` | **LOAD** | `(unique, 0x10000b5c, 4)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff00, 8)` | Load value from memory address |
| 1712 | `0x645008` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1713 | `0x64500c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1714 | `0x645010` | **CBRANCH** | `` | `(ram, 0x6441b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1715 | `0x645014` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1716 | `0x645018` | **INT_ADD** | `(unique, 0x1000111c, 8)` | `(unique, 0x10001114, 8), (register, 0x4090, 8)` | Integer addition |
| 1717 | `0x645018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1718 | `0x645018` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x645018` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x645018` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x645018` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x645018` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x645018` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x645018` | **CAST** | `(unique, 0x10001114, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1725 | `0x645018` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000111c, 8)` | Type cast without changing bit representation |
| 1726 | `0x64501c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1727 | `0x645020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1728 | `0x645020` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x645020` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x645020` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x645020` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x645020` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x645020` | **INT_ADD** | `(unique, 0x10000af1, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1734 | `0x645020` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x645020` | **INT_ADD** | `(unique, 0x1000112c, 8)` | `(unique, 0x10001124, 8), (unique, 0x10000af1, 8)` | Integer addition |
| 1736 | `0x645020` | **COPY** | `(unique, 0x10000dd8, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 1737 | `0x645020` | **CAST** | `(unique, 0x10001124, 8)` | `(unique, 0x10000af9, 8)` | Type cast without changing bit representation |
| 1738 | `0x645020` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000112c, 8)` | Type cast without changing bit representation |
| 1739 | `0x645024` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1740 | `0x645024` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000dd8, 8), (unique, 0x10000de0, 8), (unique, 0x10000de8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x645024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x645024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x645024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x645024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x645024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x645024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x645024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x645024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x645024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x645024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x645028` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1752 | `0x645028` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x645028` | **INT_ADD** | `(unique, 0x1000113c, 8)` | `(unique, 0x10001134, 8), (register, 0x4088, 8)` | Integer addition |
| 1754 | `0x645028` | **CAST** | `(unique, 0x10001134, 8)` | `(unique, 0x100008a1, 8)` | Type cast without changing bit representation |
| 1755 | `0x645028` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000113c, 8)` | Type cast without changing bit representation |
| 1756 | `0x64502c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1757 | `0x645030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1758 | `0x645030` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x645030` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x645030` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x645030` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x645030` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x645030` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x645030` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x645030` | **INT_ADD** | `(unique, 0x1000114c, 8)` | `(unique, 0x10001144, 8), (register, 0x4088, 8)` | Integer addition |
| 1766 | `0x645030` | **CAST** | `(unique, 0x10001144, 8)` | `(unique, 0x100008b9, 8)` | Type cast without changing bit representation |
| 1767 | `0x645030` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000114c, 8)` | Type cast without changing bit representation |
| 1768 | `0x645034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1769 | `0x645034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x645034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x645034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x645034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x645034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x645034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x645034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x645034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x645034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x645034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x645034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x645034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x645038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1782 | `0x64503c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1783 | `0x645040` | **CBRANCH** | `` | `(ram, 0x645074, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1784 | `0x645044` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1785 | `0x645048` | **INT_ADD** | `(unique, 0x1000115c, 8)` | `(unique, 0x10001154, 8), (const, 0x1, 8)` | Integer addition |
| 1786 | `0x645048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1787 | `0x645048` | **CAST** | `(unique, 0x10001154, 8)` | `(stack, 0xffffffffffffff00, 8)` | Type cast without changing bit representation |
| 1788 | `0x645048` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000115c, 8)` | Type cast without changing bit representation |
| 1789 | `0x64504c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1790 | `0x645050` | **CBRANCH** | `` | `(ram, 0x6441c8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x645054` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1792 | `0x645058` | **INT_ADD** | `(unique, 0x1000116c, 8)` | `(unique, 0x10001164, 8), (register, 0x4090, 8)` | Integer addition |
| 1793 | `0x645058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1794 | `0x645058` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x645058` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x645058` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x645058` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x645058` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x645058` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x645058` | **CAST** | `(unique, 0x10001164, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1801 | `0x645058` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000116c, 8)` | Type cast without changing bit representation |
| 1802 | `0x64505c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1803 | `0x645060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1804 | `0x645060` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x645060` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x645060` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x645060` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x645060` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x645060` | **INT_ADD** | `(unique, 0x10000b09, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1810 | `0x645060` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x645060` | **INT_ADD** | `(unique, 0x1000117c, 8)` | `(unique, 0x10001174, 8), (unique, 0x10000b09, 8)` | Integer addition |
| 1812 | `0x645060` | **COPY** | `(unique, 0x10000d90, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 1813 | `0x645060` | **CAST** | `(unique, 0x10001174, 8)` | `(unique, 0x10000b11, 8)` | Type cast without changing bit representation |
| 1814 | `0x645060` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000117c, 8)` | Type cast without changing bit representation |
| 1815 | `0x645064` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1816 | `0x645064` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000d90, 8), (unique, 0x10000d98, 8), (unique, 0x10000da0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x645064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x645064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x645064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x645064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x645064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x645064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x645064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x645064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x645064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x645064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x645068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1828 | `0x645068` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x645068` | **INT_ADD** | `(unique, 0x1000118c, 8)` | `(unique, 0x10001184, 8), (register, 0x4088, 8)` | Integer addition |
| 1830 | `0x645068` | **CAST** | `(unique, 0x10001184, 8)` | `(unique, 0x100008e1, 8)` | Type cast without changing bit representation |
| 1831 | `0x645068` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000118c, 8)` | Type cast without changing bit representation |
| 1832 | `0x64506c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1833 | `0x645070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1834 | `0x645070` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x645070` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x645070` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x645070` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x645070` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x645070` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x645070` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x645070` | **INT_ADD** | `(unique, 0x1000119c, 8)` | `(unique, 0x10001194, 8), (register, 0x4088, 8)` | Integer addition |
| 1842 | `0x645070` | **CAST** | `(unique, 0x10001194, 8)` | `(unique, 0x100008f9, 8)` | Type cast without changing bit representation |
| 1843 | `0x645070` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000119c, 8)` | Type cast without changing bit representation |
| 1844 | `0x645074` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1845 | `0x645074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x645074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x645074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x645074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x645074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x645074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x645074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x645074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x645074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x645074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x645074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x645074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x645078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1858 | `0x64507c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1859 | `0x645080` | **CBRANCH** | `` | `(ram, 0x6450b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1860 | `0x645084` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1861 | `0x645088` | **INT_ADD** | `(unique, 0x100011ac, 8)` | `(unique, 0x100011a4, 8), (const, 0x2, 8)` | Integer addition |
| 1862 | `0x645088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1863 | `0x645088` | **CAST** | `(unique, 0x100011a4, 8)` | `(stack, 0xffffffffffffff00, 8)` | Type cast without changing bit representation |
| 1864 | `0x645088` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100011ac, 8)` | Type cast without changing bit representation |
| 1865 | `0x64508c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1866 | `0x645090` | **CBRANCH** | `` | `(ram, 0x6441dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1867 | `0x645094` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1868 | `0x645098` | **INT_ADD** | `(unique, 0x100011bc, 8)` | `(unique, 0x100011b4, 8), (register, 0x4090, 8)` | Integer addition |
| 1869 | `0x645098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1870 | `0x645098` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x645098` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x645098` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x645098` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x645098` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x645098` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x645098` | **CAST** | `(unique, 0x100011b4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1877 | `0x645098` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100011bc, 8)` | Type cast without changing bit representation |
| 1878 | `0x64509c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1879 | `0x6450a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1880 | `0x6450a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x6450a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x6450a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x6450a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x6450a0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x6450a0` | **INT_ADD** | `(unique, 0x10000b21, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1886 | `0x6450a0` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x6450a0` | **INT_ADD** | `(unique, 0x100011cc, 8)` | `(unique, 0x100011c4, 8), (unique, 0x10000b21, 8)` | Integer addition |
| 1888 | `0x6450a0` | **COPY** | `(unique, 0x10000d48, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 1889 | `0x6450a0` | **CAST** | `(unique, 0x100011c4, 8)` | `(unique, 0x10000b29, 8)` | Type cast without changing bit representation |
| 1890 | `0x6450a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011cc, 8)` | Type cast without changing bit representation |
| 1891 | `0x6450a4` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1892 | `0x6450a4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000d48, 8), (unique, 0x10000d50, 8), (unique, 0x10000d58...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x6450a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x6450a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1904 | `0x6450a8` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x6450a8` | **INT_ADD** | `(unique, 0x100011dc, 8)` | `(unique, 0x100011d4, 8), (register, 0x4088, 8)` | Integer addition |
| 1906 | `0x6450a8` | **CAST** | `(unique, 0x100011d4, 8)` | `(unique, 0x10000921, 8)` | Type cast without changing bit representation |
| 1907 | `0x6450a8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100011dc, 8)` | Type cast without changing bit representation |
| 1908 | `0x6450ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1909 | `0x6450b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1910 | `0x6450b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x6450b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x6450b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x6450b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x6450b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x6450b0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x6450b0` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x6450b0` | **INT_ADD** | `(unique, 0x100011ec, 8)` | `(unique, 0x100011e4, 8), (register, 0x4088, 8)` | Integer addition |
| 1918 | `0x6450b0` | **CAST** | `(unique, 0x100011e4, 8)` | `(unique, 0x10000939, 8)` | Type cast without changing bit representation |
| 1919 | `0x6450b0` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100011ec, 8)` | Type cast without changing bit representation |
| 1920 | `0x6450b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1921 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x6450b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x6450b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x6450b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1934 | `0x6450bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1935 | `0x6450c0` | **CBRANCH** | `` | `(ram, 0x6450f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1936 | `0x6450c4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1937 | `0x6450c8` | **INT_ADD** | `(unique, 0x100011fc, 8)` | `(unique, 0x100011f4, 8), (const, 0x3, 8)` | Integer addition |
| 1938 | `0x6450c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1939 | `0x6450c8` | **CAST** | `(unique, 0x100011f4, 8)` | `(stack, 0xffffffffffffff00, 8)` | Type cast without changing bit representation |
| 1940 | `0x6450c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100011fc, 8)` | Type cast without changing bit representation |
| 1941 | `0x6450cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1942 | `0x6450d0` | **CBRANCH** | `` | `(ram, 0x6441f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1943 | `0x6450d4` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1944 | `0x6450d8` | **INT_ADD** | `(unique, 0x1000120c, 8)` | `(unique, 0x10001204, 8), (register, 0x4090, 8)` | Integer addition |
| 1945 | `0x6450d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1946 | `0x6450d8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x6450d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x6450d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x6450d8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x6450d8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x6450d8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x6450d8` | **CAST** | `(unique, 0x10001204, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1953 | `0x6450d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000120c, 8)` | Type cast without changing bit representation |
| 1954 | `0x6450dc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1955 | `0x6450e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1956 | `0x6450e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x6450e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x6450e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x6450e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x6450e0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x6450e0` | **INT_ADD** | `(unique, 0x10000b39, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1962 | `0x6450e0` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x6450e0` | **INT_ADD** | `(unique, 0x1000121c, 8)` | `(unique, 0x10001214, 8), (unique, 0x10000b39, 8)` | Integer addition |
| 1964 | `0x6450e0` | **COPY** | `(unique, 0x10000d00, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 1965 | `0x6450e0` | **CAST** | `(unique, 0x10001214, 8)` | `(unique, 0x10000b41, 8)` | Type cast without changing bit representation |
| 1966 | `0x6450e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000121c, 8)` | Type cast without changing bit representation |
| 1967 | `0x6450e4` | **INT_MULT** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 1968 | `0x6450e4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000d00, 8), (unique, 0x10000d08, 8), (unique, 0x10000d10...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x6450e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x6450e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1980 | `0x6450e8` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x6450e8` | **INT_ADD** | `(unique, 0x1000122c, 8)` | `(unique, 0x10001224, 8), (register, 0x4088, 8)` | Integer addition |
| 1982 | `0x6450e8` | **CAST** | `(unique, 0x10001224, 8)` | `(unique, 0x10000961, 8)` | Type cast without changing bit representation |
| 1983 | `0x6450e8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000122c, 8)` | Type cast without changing bit representation |
| 1984 | `0x6450ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1985 | `0x6450f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1986 | `0x6450f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x6450f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x6450f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x6450f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6450f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6450f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6450f0` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x6450f0` | **INT_ADD** | `(unique, 0x1000123c, 8)` | `(unique, 0x10001234, 8), (register, 0x4088, 8)` | Integer addition |
| 1994 | `0x6450f0` | **CAST** | `(unique, 0x10001234, 8)` | `(unique, 0x10000979, 8)` | Type cast without changing bit representation |
| 1995 | `0x6450f0` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000123c, 8)` | Type cast without changing bit representation |
| 1996 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x6450f4` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2003 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x6450f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x6450f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001244, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 2009 | `0x6450f8` | **CAST** | `(unique, 0x10001244, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Type cast without changing bit representation |
| 2010 | `0x6450fc` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2011 | `0x645100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000989, 8), (stack, 0xfffffffffffffeb...` | Store value to memory address |
| 2012 | `0x645100` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x645104` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2014 | `0x645108` | **INT_ADD** | `(unique, 0x10001254, 8)` | `(unique, 0x1000124c, 8), (const, 0x1, 8)` | Integer addition |
| 2015 | `0x645108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff6d, 1)` | Store value to memory address |
| 2016 | `0x645108` | **CAST** | `(unique, 0x1000124c, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Type cast without changing bit representation |
| 2017 | `0x645108` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001254, 8)` | Type cast without changing bit representation |
| 2018 | `0x64510c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2019 | `0x645110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffeb4, 4)` | Store value to memory address |
| 2020 | `0x645110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x645114` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2022 | `0x645118` | **INT_ADD** | `(unique, 0x10001264, 8)` | `(unique, 0x1000125c, 8), (const, 0x2, 8)` | Integer addition |
| 2023 | `0x645118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff6e, 1)` | Store value to memory address |
| 2024 | `0x645118` | **CAST** | `(unique, 0x1000125c, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Type cast without changing bit representation |
| 2025 | `0x645118` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001264, 8)` | Type cast without changing bit representation |
| 2026 | `0x64511c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2027 | `0x645120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffeb8, 4)` | Store value to memory address |
| 2028 | `0x645120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x645124` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2030 | `0x645128` | **INT_ADD** | `(unique, 0x10001274, 8)` | `(unique, 0x1000126c, 8), (const, 0x3, 8)` | Integer addition |
| 2031 | `0x645128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff6f, 1)` | Store value to memory address |
| 2032 | `0x645128` | **CAST** | `(unique, 0x1000126c, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Type cast without changing bit representation |
| 2033 | `0x645128` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001274, 8)` | Type cast without changing bit representation |
| 2034 | `0x64512c` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2035 | `0x645130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffebc, 4)` | Store value to memory address |
| 2036 | `0x645130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x645138` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2038 | `0x64513c` | **CBRANCH** | `` | `(ram, 0x645178, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2039 | `0x645148` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb4, 4)` | Floating-point addition |
| 2040 | `0x64514c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a9, 8)` | Load value from memory address |
| 2041 | `0x64514c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2042 | `0x64514c` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x64514c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x645150` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point addition |
| 2045 | `0x645154` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2046 | `0x645154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x645158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point addition |
| 2048 | `0x645160` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2049 | `0x645164` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 2050 | `0x645168` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 2051 | `0x64516c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffebc, 4), (register, 0x5000, 4)` | Floating-point division |
| 2052 | `0x645170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c1, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2053 | `0x645170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 2054 | `0x645170` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x645170` | **PTRSUB** | `(unique, 0x282500, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x645174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2057 | `0x645174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2058 | `0x645174` | **PTRSUB** | `(unique, 0xef00, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x645174` | **PTRSUB** | `(unique, 0x282500, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x645178` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2061 | `0x64517c` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2062 | `0x64518c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b80, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2063 | `0x645194` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2064 | `0x64519c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b78, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2065 | `0x6451a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b88, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2066 | `0x6451a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2067 | `0x6451a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2068 | `0x6451ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2069 | `0x6451b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2070 | `0x6451b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2071 | `0x6451b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x6451bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2073 | `0x6451c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2074 | `0x6451c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2075 | `0x6451e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2076 | `0x6451e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x6451ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 2078 | `0x6451f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2079 | `0x6451f4` | **CBRANCH** | `` | `(ram, 0x644ccc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2080 | `0x6451f4` | **COPY** | `(unique, 0x10000e28, 8)` | `(stack, 0xffffffffffffff50, 8)` | Direct copy/assignment of a value |
| 2081 | `0x6451f4` | **COPY** | `(unique, 0x10000e58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2082 | `0x6451f4` | **COPY** | `(unique, 0x10000e80, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2083 | `0x6451f4` | **COPY** | `(unique, 0x10000ea8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2084 | `0x645204` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000e20, 8), (unique, 0x10000e28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x645204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000e60, 8), (unique, 0x10000e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000e88, 8), (unique, 0x10000e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000eb0, 8), (unique, 0x10000ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x645204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x645204` | **COPY** | `(unique, 0x10000b90, 8)` | `(stack, 0xffffffffffffff50, 8)` | Direct copy/assignment of a value |
| 2109 | `0x645208` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4098, 8)` | Direct function call |
| 2110 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x645208` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x645208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x645210` | **CALL** | `` | `(ram, 0x3300d0, 8), (unique, 0x10000b90, 8)` | Direct function call |
| 2134 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x645210` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x645210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x645214` | **INT_ADD** | `(unique, 0x1000127c, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 2158 | `0x645214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2159 | `0x645214` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000127c, 8)` | Type cast without changing bit representation |
| 2160 | `0x64521c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 2161 | `0x645220` | **CBRANCH** | `` | `(ram, 0x645250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2162 | `0x645224` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000b90, 8)` | Direct copy/assignment of a value |
| 2163 | `0x64524c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2164 | `0x645250` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2165 | `0x645250` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2166 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x645250` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x645250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 73 | 9217 | 9144 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9217 | 13340 | 4123 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 107 | 9218 | 9111 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9218 | 13341 | 4123 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 127 | 9219 | 9092 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9219 | 13342 | 4123 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9220 | 9221 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9221 | 9222 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9222 | 9223 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9223 | 9224 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9224 | 9225 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9225 | 9226 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9226 | 9227 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9227 | 9228 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9228 | 9229 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9229 | 9277 | 48 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9230 | 9277 | 47 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9230 | 9230 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 550 | 9295 | 8745 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9235 | 9295 | 60 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9236 | 9295 | 59 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9236 | 9294 | 58 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9194 | 9294 | 100 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9238 | 9293 | 55 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9239 | 9293 | 54 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9239 | 9292 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9195 | 9292 | 97 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9241 | 9291 | 50 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9242 | 9291 | 49 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9242 | 9290 | 48 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9196 | 9290 | 94 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9244 | 9289 | 45 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9245 | 9289 | 44 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9245 | 9288 | 43 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9197 | 9288 | 91 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9247 | 9287 | 40 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9248 | 9287 | 39 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9248 | 9286 | 38 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9198 | 9286 | 88 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9250 | 9285 | 35 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9251 | 9285 | 34 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9251 | 9284 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9199 | 9284 | 85 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9253 | 9283 | 30 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9254 | 9283 | 29 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9254 | 9282 | 28 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9200 | 9282 | 82 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9256 | 9281 | 25 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9257 | 9281 | 24 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9257 | 9280 | 23 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9201 | 9280 | 79 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9259 | 9279 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9260 | 9279 | 19 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9260 | 9278 | 18 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9202 | 9278 | 76 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9262 | 9275 | 13 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9263 | 9275 | 12 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9263 | 9274 | 11 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9203 | 9277 | 74 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9231 | 9276 | 45 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9231 | 9232 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9232 | 9233 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 9233 | 9233 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9296 | 9296 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9296 | 9297 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9297 | 9298 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9298 | 9299 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9299 | 9300 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9300 | 9301 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9301 | 9302 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9302 | 9303 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9303 | 9304 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9304 | 9305 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9305 | 9306 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9306 | 9307 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9307 | 9308 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9308 | 9356 | 48 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9309 | 9356 | 47 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9309 | 9309 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 542 | 9374 | 8832 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9314 | 9374 | 60 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9315 | 9374 | 59 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9315 | 9373 | 58 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8750 | 9373 | 623 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9317 | 9372 | 55 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9318 | 9372 | 54 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9318 | 9371 | 53 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8754 | 9371 | 617 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9320 | 9370 | 50 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9321 | 9370 | 49 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9321 | 9369 | 48 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8758 | 9369 | 611 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9323 | 9368 | 45 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9324 | 9368 | 44 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9324 | 9367 | 43 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8762 | 9367 | 605 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9326 | 9366 | 40 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9327 | 9366 | 39 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9327 | 9365 | 38 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8766 | 9365 | 599 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9329 | 9364 | 35 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9330 | 9364 | 34 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9330 | 9363 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8770 | 9363 | 593 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9332 | 9362 | 30 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9333 | 9362 | 29 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9333 | 9361 | 28 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8774 | 9361 | 587 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9335 | 9360 | 25 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9336 | 9360 | 24 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9336 | 9359 | 23 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8778 | 9359 | 581 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9338 | 9358 | 20 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9339 | 9358 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9339 | 9357 | 18 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 8782 | 9357 | 575 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9341 | 9354 | 13 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9342 | 9354 | 12 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9342 | 9353 | 11 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9061 | 9356 | 295 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9310 | 9355 | 45 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9310 | 9311 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9311 | 9312 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9312 | 9312 | 0 |
| local_150 | (unique, 0x10000e30, 8) | ? | — | 9113 | 13430 | 4317 |
| local_150 | (unique, 0x10000e38, 8) | ? | — | 9114 | 13431 | 4317 |
| local_150 | (unique, 0x10000e40, 8) | ? | — | 9115 | 13432 | 4317 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9113 | 9113 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9114 | 9114 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9115 | 9116 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9116 | 9117 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9117 | 9118 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9118 | 9119 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9119 | 9120 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9120 | 9121 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9121 | 9122 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9122 | 9123 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9123 | 9124 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9124 | 9125 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9125 | 9173 | 48 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9126 | 9173 | 47 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9126 | 9126 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 548 | 9192 | 8644 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9192 | 13456 | 4264 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9085 | 9192 | 107 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9132 | 9190 | 58 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9086 | 9190 | 104 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9135 | 9188 | 53 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9087 | 9188 | 101 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9138 | 9186 | 48 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9088 | 9186 | 98 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9141 | 9184 | 43 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9089 | 9184 | 95 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9144 | 9182 | 38 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9090 | 9182 | 92 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9147 | 9180 | 33 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9091 | 9180 | 89 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9150 | 9178 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9092 | 9178 | 86 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9153 | 9176 | 23 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9093 | 9176 | 83 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9156 | 9174 | 18 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9094 | 9174 | 80 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9159 | 9170 | 11 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9095 | 9173 | 78 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9127 | 9172 | 45 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9127 | 9128 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9128 | 9129 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9129 | 9129 | 0 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 11079 | 13337 | 2258 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 824 | 4676 | 3852 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 934 | 13338 | 12404 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 994 | 4072 | 3078 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1077 | 3770 | 2693 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1160 | 3468 | 2308 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1270 | 13339 | 12069 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1330 | 2864 | 1534 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1413 | 2562 | 1149 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1496 | 2260 | 764 |
| bVar7 | (register, 0x4068, 1) | ? | — | 4994 | 13116 | 8122 |
| bVar7 | (register, 0x4068, 1) | ? | — | 13116 | 13118 | 2 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9533 | 9533 | 0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9533 | 9534 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9534 | 9535 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9535 | 9536 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9536 | 9537 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9537 | 9538 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9538 | 9539 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9539 | 9540 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9540 | 9541 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9541 | 9542 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9542 | 9543 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9543 | 9544 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9544 | 9545 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9545 | 9593 | 48 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9546 | 9593 | 47 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9546 | 9611 | 65 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9551 | 9611 | 60 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9552 | 9611 | 59 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9552 | 9610 | 58 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8900 | 9610 | 710 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9554 | 9609 | 55 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9555 | 9609 | 54 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9555 | 9608 | 53 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8904 | 9608 | 704 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9557 | 9607 | 50 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9558 | 9607 | 49 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9558 | 9606 | 48 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8908 | 9606 | 698 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9560 | 9605 | 45 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9561 | 9605 | 44 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9561 | 9604 | 43 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8912 | 9604 | 692 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9563 | 9603 | 40 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9564 | 9603 | 39 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9564 | 9602 | 38 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8916 | 9602 | 686 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9566 | 9601 | 35 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9567 | 9601 | 34 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9567 | 9600 | 33 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8920 | 9600 | 680 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9569 | 9599 | 30 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9570 | 9599 | 29 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9570 | 9598 | 28 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8924 | 9598 | 674 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9572 | 9597 | 25 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9573 | 9597 | 24 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9573 | 9596 | 23 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8928 | 9596 | 668 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9575 | 9595 | 20 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9576 | 9595 | 19 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9576 | 9594 | 18 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 8932 | 9594 | 662 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9578 | 9591 | 13 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9579 | 9591 | 12 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9579 | 9590 | 11 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 9590 | 9593 | 3 |
| local_128 | (unique, 0x23700, 8) | ? | — | 9671 | 13298 | 3627 |
| local_128 | (register, 0x4000, 8) | ? | — | 170 | 9618 | 9448 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9618 | 9619 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9619 | 9620 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9620 | 9621 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9621 | 9622 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9622 | 9623 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9623 | 9624 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9624 | 9672 | 48 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9625 | 9671 | 46 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9625 | 13298 | 3673 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9626 | 9672 | 46 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9626 | 9627 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9627 | 9628 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9628 | 9628 | 0 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 148 | 170 | 22 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 182 | 204 | 22 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 216 | 238 | 22 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9375 | 9375 | 0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9375 | 9376 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9376 | 9377 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9377 | 9378 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9378 | 9379 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9379 | 9380 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9380 | 9381 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9381 | 9382 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9382 | 9383 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9383 | 9384 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9384 | 9385 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9385 | 9386 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9386 | 9387 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9387 | 9435 | 48 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9388 | 9435 | 47 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9388 | 9453 | 65 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9393 | 9453 | 60 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9394 | 9453 | 59 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9394 | 9452 | 58 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8800 | 9452 | 652 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9396 | 9451 | 55 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9397 | 9451 | 54 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9397 | 9450 | 53 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8804 | 9450 | 646 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9399 | 9449 | 50 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9400 | 9449 | 49 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9400 | 9448 | 48 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8808 | 9448 | 640 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9402 | 9447 | 45 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9403 | 9447 | 44 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9403 | 9446 | 43 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8812 | 9446 | 634 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9405 | 9445 | 40 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9406 | 9445 | 39 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9406 | 9444 | 38 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8816 | 9444 | 628 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9408 | 9443 | 35 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9409 | 9443 | 34 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9409 | 9442 | 33 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8820 | 9442 | 622 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9411 | 9441 | 30 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9412 | 9441 | 29 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9412 | 9440 | 28 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8824 | 9440 | 616 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9414 | 9439 | 25 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9415 | 9439 | 24 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9415 | 9438 | 23 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8828 | 9438 | 610 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9417 | 9437 | 20 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9418 | 9437 | 19 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9418 | 9436 | 18 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 8832 | 9436 | 604 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9420 | 9433 | 13 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9421 | 9433 | 12 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9421 | 9432 | 11 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 9432 | 9435 | 3 |
| pRVar5 | (unique, 0x10000b88, 8) | ? | — | 13293 | 13345 | 52 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9454 | 9454 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9454 | 9455 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9455 | 9456 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9456 | 9457 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9457 | 9458 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9458 | 9459 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9459 | 9460 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9460 | 9461 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9461 | 9462 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9462 | 9463 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9463 | 9464 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9464 | 9465 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9465 | 9466 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9466 | 9514 | 48 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9467 | 9514 | 47 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9467 | 9532 | 65 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9472 | 9532 | 60 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9473 | 9532 | 59 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9473 | 9531 | 58 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8850 | 9531 | 681 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9475 | 9530 | 55 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9476 | 9530 | 54 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9476 | 9529 | 53 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8854 | 9529 | 675 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9478 | 9528 | 50 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9479 | 9528 | 49 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9479 | 9527 | 48 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8858 | 9527 | 669 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9481 | 9526 | 45 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9482 | 9526 | 44 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9482 | 9525 | 43 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8862 | 9525 | 663 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9484 | 9524 | 40 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9485 | 9524 | 39 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9485 | 9523 | 38 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8866 | 9523 | 657 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9487 | 9522 | 35 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9488 | 9522 | 34 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9488 | 9521 | 33 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8870 | 9521 | 651 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9490 | 9520 | 30 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9491 | 9520 | 29 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9491 | 9519 | 28 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8874 | 9519 | 645 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9493 | 9518 | 25 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9494 | 9518 | 24 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9494 | 9517 | 23 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8878 | 9517 | 639 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9496 | 9516 | 20 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9497 | 9516 | 19 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9497 | 9515 | 18 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 8882 | 9515 | 633 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9499 | 9512 | 13 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9500 | 9512 | 12 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9500 | 9511 | 11 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 9511 | 9514 | 3 |
| pRVar4 | (unique, 0x10000b80, 8) | ? | — | 13290 | 13344 | 54 |
| local_110 | (unique, 0x23700, 8) | ? | — | 9908 | 13295 | 3387 |
| local_110 | (register, 0x4000, 8) | ? | — | 165 | 9854 | 9689 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9854 | 9855 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9855 | 9856 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9856 | 9857 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9857 | 9858 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9858 | 9859 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9859 | 9860 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9860 | 9861 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9861 | 9909 | 48 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9862 | 9908 | 46 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 589 | 13566 | 12977 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9863 | 9909 | 46 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9863 | 9864 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9864 | 9865 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9865 | 9865 | 0 |
| pRVar3 | (unique, 0x10000b78, 8) | ? | — | 13292 | 13343 | 51 |
| lVar2 | (unique, 0x10000b70, 8) | ? | — | 207 | 13342 | 13135 |
| local_108 | (unique, 0x23700, 8) | ? | — | 9987 | 13296 | 3309 |
| local_108 | (register, 0x4000, 8) | ? | — | 199 | 9936 | 9737 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9936 | 9937 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9937 | 9938 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9938 | 9939 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9939 | 9940 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9940 | 9988 | 48 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9941 | 9987 | 46 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 911 | 13513 | 12602 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9942 | 9988 | 46 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9942 | 9943 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9943 | 9944 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9944 | 9944 | 0 |
| lVar1 | (unique, 0x10000099, 8) | ? | — | 53 | 5046 | 4993 |
| local_120 | (unique, 0x23700, 8) | ? | — | 9750 | 13299 | 3549 |
| local_120 | (register, 0x4000, 8) | ? | — | 204 | 9700 | 9496 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9700 | 9701 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9701 | 9702 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9702 | 9703 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9703 | 9751 | 48 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9704 | 9750 | 46 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9704 | 13299 | 3595 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9705 | 9751 | 46 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9705 | 9706 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9706 | 9707 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 9707 | 9707 | 0 |
| local_118 | (unique, 0x23700, 8) | ? | — | 9829 | 13300 | 3471 |
| local_118 | (register, 0x4000, 8) | ? | — | 238 | 9782 | 9544 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9782 | 9830 | 48 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9783 | 9829 | 46 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9783 | 13300 | 3517 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9784 | 9830 | 46 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9784 | 9785 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9785 | 9786 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9786 | 9786 | 0 |
| local_f0 | (unique, 0x23700, 8) | ? | — | 10224 | 13289 | 3065 |
| local_f0 | (register, 0x4040, 8) | ? | — | 195 | 10172 | 9977 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10172 | 10173 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10173 | 10174 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10174 | 10175 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10175 | 10176 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10176 | 10177 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10177 | 10225 | 48 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10178 | 10224 | 46 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10178 | 13289 | 3111 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10179 | 10225 | 46 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10179 | 10180 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10180 | 10181 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 10181 | 10181 | 0 |
| local_e8 | (unique, 0x23700, 8) | ? | — | 10303 | 13294 | 2991 |
| local_e8 | (register, 0x4040, 8) | ? | — | 229 | 10254 | 10025 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10254 | 10255 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10255 | 10256 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10256 | 10304 | 48 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10257 | 10303 | 46 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10257 | 13294 | 3037 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10258 | 10304 | 46 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10258 | 10259 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10259 | 10260 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 10260 | 10260 | 0 |
| local_100 | (unique, 0x23700, 8) | ? | — | 10066 | 13297 | 3231 |
| local_100 | (register, 0x4000, 8) | ? | — | 233 | 10018 | 9785 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 10018 | 10019 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 10019 | 10067 | 48 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 10020 | 10066 | 46 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1247 | 13551 | 12304 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 10021 | 10067 | 46 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 10021 | 10022 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 10022 | 10023 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 10023 | 10023 | 0 |
| local_f8 | (unique, 0x23700, 8) | ? | — | 10145 | 13288 | 3143 |
| local_f8 | (register, 0x4040, 8) | ? | — | 161 | 10090 | 9929 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10090 | 10091 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10091 | 10092 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10092 | 10093 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10093 | 10094 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10094 | 10095 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10095 | 10096 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10096 | 10097 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10097 | 10098 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10098 | 10146 | 48 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10099 | 10145 | 46 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10099 | 13288 | 3189 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10100 | 10146 | 46 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10100 | 10101 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10101 | 10102 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 10102 | 10102 | 0 |
| local_d0 | (unique, 0x23700, 8) | ? | — | 10540 | 13293 | 2753 |
| local_d0 | (unique, 0x48700, 8) | ? | — | 220 | 10491 | 10271 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10491 | 10492 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10492 | 10493 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10493 | 10541 | 48 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10494 | 13345 | 2851 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10494 | 10494 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10495 | 10541 | 46 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10495 | 10496 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10496 | 10497 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10497 | 10497 | 0 |
| local_c8 | (unique, 0x10000e48, 8) | ? | — | 10564 | 13433 | 2869 |
| local_c8 | (unique, 0x10000e50, 8) | ? | — | 10619 | 13434 | 2815 |
| local_c8 | (unique, 0x10000e58, 8) | ? | — | 10619 | 13435 | 2816 |
| local_c8 | (unique, 0x10000e60, 8) | ? | — | 10620 | 13436 | 2816 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10564 | 10565 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10565 | 10566 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10566 | 10567 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10567 | 10568 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10568 | 10569 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10569 | 10570 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10570 | 10571 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10571 | 10572 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10572 | 13436 | 2864 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10573 | 13172 | 2599 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 10573 | 13301 | 2728 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName1 | char * | 1 |
| pClump | RpClump * | 1 |
| pName3 | char * | 1 |
| pName2 | char * | 1 |
| r2 | float | 1 |
| r1 | float | 1 |
| r3 | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_128 | RwMatrixWeights * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| pRVar6 | RpSkin * | (register, 0x4000, 8) |
| local_110 | RwUInt32 * | (register, 0x4000, 8) |
| local_108 | RwUInt32 * | (register, 0x4000, 8) |
| local_120 | RwMatrixWeights * | (register, 0x4000, 8) |
| local_118 | RwMatrixWeights * | (register, 0x4000, 8) |
| local_100 | RwUInt32 * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644e94 | INDIRECT@0x644ea0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644ea4 | SUBPIECE@0x6443a8, SUBPIECE@0x644538, INDIRECT@0x644ed0, MULTIEQUAL@0x644ed4, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644ed4 | INDIRECT@0x644ee0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644ee4 | SUBPIECE@0x6443bc, SUBPIECE@0x64454c, INDIRECT@0x644f18, MULTIEQUAL@0x644f1c, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644f1c | INDIRECT@0x644f28 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644f2c | SUBPIECE@0x6443d0, SUBPIECE@0x644560, INDIRECT@0x644f58, MULTIEQUAL@0x644f5c, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644f5c | INDIRECT@0x644f68 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644f6c | SUBPIECE@0x6443e4, SUBPIECE@0x644574, INDIRECT@0x644f98, MULTIEQUAL@0x644f9c, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644f9c | INDIRECT@0x644fa8 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644fac | SUBPIECE@0x6443f8, SUBPIECE@0x644588, INDIRECT@0x644fd8, MULTIEQUAL@0x644fdc, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644fdc | INDIRECT@0x644fe8 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x644fec | SUBPIECE@0x64440c, SUBPIECE@0x64459c, INDIRECT@0x645020, MULTIEQUAL@0x645024, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x645024 | INDIRECT@0x645030 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x645034 | SUBPIECE@0x644420, SUBPIECE@0x6445b0, INDIRECT@0x645060, MULTIEQUAL@0x645064, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x645064 | INDIRECT@0x645070 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x645074 | SUBPIECE@0x644434, SUBPIECE@0x6445c4, INDIRECT@0x6450a0, MULTIEQUAL@0x6450a4, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6450a4 | INDIRECT@0x6450b0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6450b4 | SUBPIECE@0x644448, SUBPIECE@0x6445d8, INDIRECT@0x6450e0, MULTIEQUAL@0x6450e4, MULTIEQUA... |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6450e4 | INDIRECT@0x6450f0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6450f4 | MULTIEQUAL@0x644ccc, SUBPIECE@0x64511c, SUBPIECE@0x64512c, MULTIEQUAL@0x645204 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x645204 | INDIRECT@0x645208 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644ccc | INDIRECT@0x644d84 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644e94 | INDIRECT@0x644ea0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644ea4 | FLOAT_EQUAL@0x6446cc, INDIRECT@0x644ed0, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644ed4 | INDIRECT@0x644ee0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644ee4 | FLOAT_EQUAL@0x6446e0, INDIRECT@0x644f18, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644f1c | INDIRECT@0x644f28 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644f2c | FLOAT_EQUAL@0x6446f4, INDIRECT@0x644f58, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644f5c | INDIRECT@0x644f68 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644f6c | FLOAT_EQUAL@0x644708, INDIRECT@0x644f98, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644f9c | INDIRECT@0x644fa8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644fac | FLOAT_EQUAL@0x64471c, INDIRECT@0x644fd8, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644fdc | INDIRECT@0x644fe8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x644fec | FLOAT_EQUAL@0x644730, INDIRECT@0x645020, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x645024 | INDIRECT@0x645030 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x645034 | FLOAT_EQUAL@0x644744, INDIRECT@0x645060, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x645064 | INDIRECT@0x645070 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x645074 | FLOAT_EQUAL@0x644758, INDIRECT@0x6450a0, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6450a4 | INDIRECT@0x6450b0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6450b4 | FLOAT_EQUAL@0x64476c, INDIRECT@0x6450e0, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MULT... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6450e4 | INDIRECT@0x6450f0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6450f4 | MULTIEQUAL@0x644ccc, FLOAT_NOTEQUAL@0x645138, MULTIEQUAL@0x645204 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x645204 | INDIRECT@0x645208 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644e04 | SUBPIECE@0x644e74, INDIRECT@0x644ea0, MULTIEQUAL@0x644ea4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644ea4 | SUBPIECE@0x644eb4, SUBPIECE@0x644218, INDIRECT@0x644ee0, MULTIEQUAL@0x644ee4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644ee4 | SUBPIECE@0x644efc, SUBPIECE@0x64422c, INDIRECT@0x644f28, MULTIEQUAL@0x644f2c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644f2c | SUBPIECE@0x644f3c, SUBPIECE@0x644240, INDIRECT@0x644f68, MULTIEQUAL@0x644f6c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644f6c | SUBPIECE@0x644f7c, SUBPIECE@0x644254, INDIRECT@0x644fa8, MULTIEQUAL@0x644fac |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644fac | SUBPIECE@0x644fbc, SUBPIECE@0x644268, INDIRECT@0x644fe8, MULTIEQUAL@0x644fec |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x644fec | SUBPIECE@0x645004, SUBPIECE@0x64427c, INDIRECT@0x645030, MULTIEQUAL@0x645034 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x645034 | SUBPIECE@0x645044, SUBPIECE@0x644290, INDIRECT@0x645070, MULTIEQUAL@0x645074 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x645074 | SUBPIECE@0x645084, SUBPIECE@0x6442a4, INDIRECT@0x6450b0, MULTIEQUAL@0x6450b4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x6450b4 | SUBPIECE@0x6450c4, SUBPIECE@0x6442b8, INDIRECT@0x6450f0, MULTIEQUAL@0x6450f4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x6450f4 | MULTIEQUAL@0x644ccc, SUBPIECE@0x6450fc, SUBPIECE@0x64510c, MULTIEQUAL@0x645204 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x645204 | INDIRECT@0x645208 |
| bVar7 | (register, 0x4068, 1) | 0x644e04 | INT_NOTEQUAL@0x644e28 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644ccc | INDIRECT@0x644d84 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644e94 | INDIRECT@0x644ea0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644ea4 | FLOAT_EQUAL@0x644b7c, INDIRECT@0x644ed0, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644ed4 | INDIRECT@0x644ee0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644ee4 | FLOAT_EQUAL@0x644b90, INDIRECT@0x644f18, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644f1c | INDIRECT@0x644f28 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644f2c | FLOAT_EQUAL@0x644ba4, INDIRECT@0x644f58, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644f5c | INDIRECT@0x644f68 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644f6c | FLOAT_EQUAL@0x644bb8, INDIRECT@0x644f98, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644f9c | INDIRECT@0x644fa8 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644fac | FLOAT_EQUAL@0x644bcc, INDIRECT@0x644fd8, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644fdc | INDIRECT@0x644fe8 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x644fec | FLOAT_EQUAL@0x644be0, INDIRECT@0x645020, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x645024 | INDIRECT@0x645030 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x645034 | FLOAT_EQUAL@0x644bf4, INDIRECT@0x645060, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x645064 | INDIRECT@0x645070 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x645074 | FLOAT_EQUAL@0x644c08, INDIRECT@0x6450a0, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x6450a4 | INDIRECT@0x6450b0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x6450b4 | FLOAT_EQUAL@0x644c1c, INDIRECT@0x6450e0, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MULT... |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x6450e4 | INDIRECT@0x6450f0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x6450f4 | MULTIEQUAL@0x644ccc |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x645204 | INDIRECT@0x645208 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644ccc | INDIRECT@0x644d84 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644e94 | INDIRECT@0x644ea0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644ea4 | FLOAT_EQUAL@0x64485c, INDIRECT@0x644ed0, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644ed4 | INDIRECT@0x644ee0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644ee4 | FLOAT_EQUAL@0x644870, INDIRECT@0x644f18, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644f1c | INDIRECT@0x644f28 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644f2c | FLOAT_EQUAL@0x644884, INDIRECT@0x644f58, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644f5c | INDIRECT@0x644f68 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644f6c | FLOAT_EQUAL@0x644898, INDIRECT@0x644f98, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644f9c | INDIRECT@0x644fa8 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644fac | FLOAT_EQUAL@0x6448ac, INDIRECT@0x644fd8, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644fdc | INDIRECT@0x644fe8 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x644fec | FLOAT_EQUAL@0x6448c0, INDIRECT@0x645020, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x645024 | INDIRECT@0x645030 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x645034 | FLOAT_EQUAL@0x6448d4, INDIRECT@0x645060, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x645064 | INDIRECT@0x645070 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x645074 | FLOAT_EQUAL@0x6448e8, INDIRECT@0x6450a0, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6450a4 | INDIRECT@0x6450b0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6450b4 | FLOAT_EQUAL@0x6448fc, INDIRECT@0x6450e0, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MULT... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6450e4 | INDIRECT@0x6450f0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6450f4 | MULTIEQUAL@0x644ccc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644ccc | INDIRECT@0x644d84 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644e94 | INDIRECT@0x644ea0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644ea4 | FLOAT_EQUAL@0x6449ec, INDIRECT@0x644ed0, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644ed4 | INDIRECT@0x644ee0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644ee4 | FLOAT_EQUAL@0x644a00, INDIRECT@0x644f18, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644f1c | INDIRECT@0x644f28 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644f2c | FLOAT_EQUAL@0x644a14, INDIRECT@0x644f58, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644f5c | INDIRECT@0x644f68 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644f6c | FLOAT_EQUAL@0x644a28, INDIRECT@0x644f98, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644f9c | INDIRECT@0x644fa8 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644fac | FLOAT_EQUAL@0x644a3c, INDIRECT@0x644fd8, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644fdc | INDIRECT@0x644fe8 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x644fec | FLOAT_EQUAL@0x644a50, INDIRECT@0x645020, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x645024 | INDIRECT@0x645030 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x645034 | FLOAT_EQUAL@0x644a64, INDIRECT@0x645060, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x645064 | INDIRECT@0x645070 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x645074 | FLOAT_EQUAL@0x644a78, INDIRECT@0x6450a0, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x6450a4 | INDIRECT@0x6450b0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x6450b4 | FLOAT_EQUAL@0x644a8c, INDIRECT@0x6450e0, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MULT... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x6450e4 | INDIRECT@0x6450f0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x6450f4 | MULTIEQUAL@0x644ccc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x645204 | INDIRECT@0x645208 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x645204 | INDIRECT@0x645208 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x645204 | INDIRECT@0x645208 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x645204 | INDIRECT@0x645208 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x645204 | INDIRECT@0x645208 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x645204 | INDIRECT@0x645208 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x645204 | INDIRECT@0x645208 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x645204 | INDIRECT@0x645208 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x644ccc | COPY@0x644ccc, PTRSUB@0x644d34, PTRSUB@0x644d50, PTRSUB@0x644d70, INDIRECT@0x644d84 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645204 | INDIRECT@0x645208 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x644ccc | PTRSUB@0x644cf4, PTRSUB@0x644cf4, PTRSUB@0x644d08, PTRSUB@0x644d20, INDIRECT@0x644d84 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645204 | INDIRECT@0x645208 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x644ccc | COPY@0x644ccc, PTRSUB@0x644d30, PTRSUB@0x644d30, PTRSUB@0x644d48, PTRSUB@0x644d64, PTRS... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x645204 | INDIRECT@0x645208 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x644ccc | COPY@0x644ccc, PTRSUB@0x644d2c, PTRSUB@0x644d4c, PTRSUB@0x644d68, INDIRECT@0x644d84 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x645204 | INDIRECT@0x645208 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x645204 | COPY@0x645204, INDIRECT@0x645208 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x645204 | INDIRECT@0x645208 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x644ccc | PTRSUB@0x644cf0, PTRSUB@0x644d0c, INDIRECT@0x644d84 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x645204 | INDIRECT@0x645208 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x644ccc | PTRSUB@0x644cf8, PTRSUB@0x644d10, INDIRECT@0x644d84 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x645204 | INDIRECT@0x645208 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644ccc | INDIRECT@0x644d84 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644e94 | MULTIEQUAL@0x644ea4 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644ea4 | INT_EQUAL@0x644794, INDIRECT@0x644ec8, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644ed4 | MULTIEQUAL@0x644ee4 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644ee4 | INT_EQUAL@0x6447a8, INDIRECT@0x644f10, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644f1c | MULTIEQUAL@0x644f2c |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644f2c | INT_EQUAL@0x6447bc, INDIRECT@0x644f50, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644f5c | MULTIEQUAL@0x644f6c |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644f6c | INT_EQUAL@0x6447d0, INDIRECT@0x644f90, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644f9c | MULTIEQUAL@0x644fac |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644fac | INT_EQUAL@0x6447e4, INDIRECT@0x644fd0, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644fdc | MULTIEQUAL@0x644fec |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x644fec | INT_EQUAL@0x6447f8, INDIRECT@0x645018, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x645024 | MULTIEQUAL@0x645034 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x645034 | INT_EQUAL@0x64480c, INDIRECT@0x645058, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x645064 | MULTIEQUAL@0x645074 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x645074 | INT_EQUAL@0x644820, INDIRECT@0x645098, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x6450a4 | MULTIEQUAL@0x6450b4 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x6450b4 | INT_EQUAL@0x644834, INDIRECT@0x6450d8, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MULTIE... |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x6450e4 | MULTIEQUAL@0x6450f4 |
| local_90 | (stack, 0xffffffffffffff70, 1) | 0x6450f4 | MULTIEQUAL@0x644ccc |
| fVar17 | (register, 0x5000, 4) | 0x644e54 | FLOAT_ADD@0x644e5c |
| fVar17 | (register, 0x5000, 4) | 0x644e40 | MULTIEQUAL@0x644e54 |
| fVar17 | (register, 0x5000, 4) | 0x644e04 | FLOAT_EQUAL@0x644e18, MULTIEQUAL@0x644e40, MULTIEQUAL@0x644e54 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644ccc | INDIRECT@0x644d84 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644e94 | MULTIEQUAL@0x644ea4 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644ea4 | INT_EQUAL@0x644924, INDIRECT@0x644ec8, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644ed4 | MULTIEQUAL@0x644ee4 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644ee4 | INT_EQUAL@0x644938, INDIRECT@0x644f10, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644f1c | MULTIEQUAL@0x644f2c |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644f2c | INT_EQUAL@0x64494c, INDIRECT@0x644f50, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644f5c | MULTIEQUAL@0x644f6c |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644f6c | INT_EQUAL@0x644960, INDIRECT@0x644f90, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644f9c | MULTIEQUAL@0x644fac |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644fac | INT_EQUAL@0x644974, INDIRECT@0x644fd0, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644fdc | MULTIEQUAL@0x644fec |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x644fec | INT_EQUAL@0x644988, INDIRECT@0x645018, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x645024 | MULTIEQUAL@0x645034 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x645034 | INT_EQUAL@0x64499c, INDIRECT@0x645058, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x645064 | MULTIEQUAL@0x645074 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x645074 | INT_EQUAL@0x6449b0, INDIRECT@0x645098, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x6450a4 | MULTIEQUAL@0x6450b4 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x6450b4 | INT_EQUAL@0x6449c4, INDIRECT@0x6450d8, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MULTIE... |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x6450e4 | MULTIEQUAL@0x6450f4 |
| local_8f | (stack, 0xffffffffffffff71, 1) | 0x6450f4 | MULTIEQUAL@0x644ccc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x645204 | INDIRECT@0x645208 |
| pRVar16 | (register, 0x40e0, 8) | 0x644ccc | PTRSUB@0x644cd4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644ccc | INDIRECT@0x644d84 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644e04 | SUBPIECE@0x64413c, INDIRECT@0x644e88, MULTIEQUAL@0x644e94, MULTIEQUAL@0x644ea4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644e94 | MULTIEQUAL@0x644ea4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644ea4 | SUBPIECE@0x644150, SUBPIECE@0x6442e0, SUBPIECE@0x644470, SUBPIECE@0x644600, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644ed4 | MULTIEQUAL@0x644ee4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644ee4 | SUBPIECE@0x644164, SUBPIECE@0x6442f4, SUBPIECE@0x644484, SUBPIECE@0x644614, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644f1c | MULTIEQUAL@0x644f2c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644f2c | SUBPIECE@0x644178, SUBPIECE@0x644308, SUBPIECE@0x644498, SUBPIECE@0x644628, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644f5c | MULTIEQUAL@0x644f6c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644f6c | SUBPIECE@0x64418c, SUBPIECE@0x64431c, SUBPIECE@0x6444ac, SUBPIECE@0x64463c, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644f9c | MULTIEQUAL@0x644fac |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644fac | SUBPIECE@0x6441a0, SUBPIECE@0x644330, SUBPIECE@0x6444c0, SUBPIECE@0x644650, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644fdc | MULTIEQUAL@0x644fec |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x644fec | SUBPIECE@0x6441b4, SUBPIECE@0x644344, SUBPIECE@0x6444d4, SUBPIECE@0x644664, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x645024 | MULTIEQUAL@0x645034 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x645034 | SUBPIECE@0x6441c8, SUBPIECE@0x644358, SUBPIECE@0x6444e8, SUBPIECE@0x644678, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x645064 | MULTIEQUAL@0x645074 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x645074 | SUBPIECE@0x6441dc, SUBPIECE@0x64436c, SUBPIECE@0x6444fc, SUBPIECE@0x64468c, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6450a4 | MULTIEQUAL@0x6450b4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6450b4 | SUBPIECE@0x6441f0, SUBPIECE@0x644380, SUBPIECE@0x644510, SUBPIECE@0x6446a0, INDIRECT@0x... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6450e4 | MULTIEQUAL@0x6450f4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6450f4 | MULTIEQUAL@0x644ccc, SUBPIECE@0x6450f4, SUBPIECE@0x645104, SUBPIECE@0x645114, SUBPIECE@... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x645204 | INDIRECT@0x645208 |
| pRVar15 | (register, 0x40d8, 8) | 0x644ccc | PTRSUB@0x644ccc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x644ccc | INDIRECT@0x644d84 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x645204 | INDIRECT@0x645208 |
| pRVar14 | (register, 0x40d0, 8) | 0x644ccc | PTRSUB@0x644cd0, PTRSUB@0x644ce4 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644ccc | INDIRECT@0x644d84 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644e94 | MULTIEQUAL@0x644ea4 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644ea4 | INT_EQUAL@0x644ab4, INDIRECT@0x644ec8, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644ed4 | MULTIEQUAL@0x644ee4 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644ee4 | INT_EQUAL@0x644ac8, INDIRECT@0x644f10, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644f1c | MULTIEQUAL@0x644f2c |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644f2c | INT_EQUAL@0x644adc, INDIRECT@0x644f50, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644f5c | MULTIEQUAL@0x644f6c |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644f6c | INT_EQUAL@0x644af0, INDIRECT@0x644f90, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644f9c | MULTIEQUAL@0x644fac |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644fac | INT_EQUAL@0x644b04, INDIRECT@0x644fd0, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644fdc | MULTIEQUAL@0x644fec |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x644fec | INT_EQUAL@0x644b18, INDIRECT@0x645018, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x645024 | MULTIEQUAL@0x645034 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x645034 | INT_EQUAL@0x644b2c, INDIRECT@0x645058, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x645064 | MULTIEQUAL@0x645074 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x645074 | INT_EQUAL@0x644b40, INDIRECT@0x645098, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x6450a4 | MULTIEQUAL@0x6450b4 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x6450b4 | INT_EQUAL@0x644b54, INDIRECT@0x6450d8, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MULTIE... |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x6450e4 | MULTIEQUAL@0x6450f4 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x6450f4 | MULTIEQUAL@0x644ccc |
| iVar11 | (register, 0x40a8, 4) | 0x644ccc | INT_ADD@0x6451ec |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644ccc | INDIRECT@0x644d84 |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644e94 | MULTIEQUAL@0x644ea4 |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644ea4 | INT_NOTEQUAL@0x644c40, INDIRECT@0x644ec8, MULTIEQUAL@0x644ed4, MULTIEQUAL@0x644ed4, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644ed4 | MULTIEQUAL@0x644ee4 |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644ee4 | INT_NOTEQUAL@0x644c50, INDIRECT@0x644f10, MULTIEQUAL@0x644f1c, MULTIEQUAL@0x644f1c, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644f1c | MULTIEQUAL@0x644f2c |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644f2c | INT_NOTEQUAL@0x644c60, INDIRECT@0x644f50, MULTIEQUAL@0x644f5c, MULTIEQUAL@0x644f5c, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644f5c | MULTIEQUAL@0x644f6c |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644f6c | INT_NOTEQUAL@0x644c70, INDIRECT@0x644f90, MULTIEQUAL@0x644f9c, MULTIEQUAL@0x644f9c, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644f9c | MULTIEQUAL@0x644fac |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644fac | INT_NOTEQUAL@0x644c80, INDIRECT@0x644fd0, MULTIEQUAL@0x644fdc, MULTIEQUAL@0x644fdc, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644fdc | MULTIEQUAL@0x644fec |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x644fec | INT_NOTEQUAL@0x644c90, INDIRECT@0x645018, MULTIEQUAL@0x645024, MULTIEQUAL@0x645024, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x645024 | MULTIEQUAL@0x645034 |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x645034 | INT_NOTEQUAL@0x644ca0, INDIRECT@0x645058, MULTIEQUAL@0x645064, MULTIEQUAL@0x645064, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x645064 | MULTIEQUAL@0x645074 |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x645074 | INT_NOTEQUAL@0x644cb0, INDIRECT@0x645098, MULTIEQUAL@0x6450a4, MULTIEQUAL@0x6450a4, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x6450a4 | MULTIEQUAL@0x6450b4 |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x6450b4 | INT_NOTEQUAL@0x644cc0, INDIRECT@0x6450d8, MULTIEQUAL@0x6450e4, MULTIEQUAL@0x6450e4, MUL... |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x6450e4 | MULTIEQUAL@0x6450f4 |
| local_8d | (stack, 0xffffffffffffff73, 1) | 0x6450f4 | MULTIEQUAL@0x644ccc |
| geometry | (register, 0x4098, 8) | 0x645204 | CALL@0x645208 |
| lVar9 | (register, 0x4070, 8) | 0x644e94 | INT_MULT@0x644e94 |
| lVar9 | (register, 0x4070, 8) | 0x644e88 | INT_ADD@0x644e88, INT_MULT@0x644e8c, MULTIEQUAL@0x644e94 |
| lVar9 | (register, 0x4070, 8) | 0x644ed4 | INT_MULT@0x644ed4 |
| lVar9 | (register, 0x4070, 8) | 0x644ec8 | INT_ADD@0x644ec8, INT_MULT@0x644ecc, COPY@0x644ed0 |
| lVar9 | (register, 0x4080, 8) | 0x644f1c | INT_MULT@0x644f1c |
| lVar9 | (register, 0x4080, 8) | 0x644f10 | INT_ADD@0x644f10, INT_MULT@0x644f14, COPY@0x644f18 |
| lVar9 | (register, 0x4080, 8) | 0x644f5c | INT_MULT@0x644f5c |
| lVar9 | (register, 0x4080, 8) | 0x644f50 | INT_ADD@0x644f50, INT_MULT@0x644f54, COPY@0x644f58 |
| lVar9 | (register, 0x4080, 8) | 0x644f9c | INT_MULT@0x644f9c |
| lVar9 | (register, 0x4080, 8) | 0x644f90 | INT_ADD@0x644f90, INT_MULT@0x644f94, COPY@0x644f98 |
| lVar9 | (register, 0x4080, 8) | 0x644fdc | INT_MULT@0x644fdc |
| lVar9 | (register, 0x4080, 8) | 0x644fd0 | INT_ADD@0x644fd0, INT_MULT@0x644fd4, COPY@0x644fd8 |
| lVar9 | (register, 0x4090, 8) | 0x645024 | INT_MULT@0x645024 |
| lVar9 | (register, 0x4090, 8) | 0x645018 | INT_ADD@0x645018, INT_MULT@0x64501c, COPY@0x645020 |
| lVar9 | (register, 0x4090, 8) | 0x645064 | INT_MULT@0x645064 |
| lVar9 | (register, 0x4090, 8) | 0x645058 | INT_ADD@0x645058, INT_MULT@0x64505c, COPY@0x645060 |
| lVar9 | (register, 0x4090, 8) | 0x6450a4 | INT_MULT@0x6450a4 |
| lVar9 | (register, 0x4090, 8) | 0x645098 | INT_ADD@0x645098, INT_MULT@0x64509c, COPY@0x6450a0 |
| lVar9 | (register, 0x4090, 8) | 0x6450e4 | INT_MULT@0x6450e4 |
| lVar9 | (register, 0x4090, 8) | 0x6450d8 | INT_ADD@0x6450d8, INT_MULT@0x6450dc, COPY@0x6450e0 |
| uVar8 | (register, 0x4068, 8) | 0x644e54 | INT_LEFT@0x644e58 |
| uVar8 | (register, 0x4068, 8) | 0x644e40 | INT_OR@0x644e44, INT_LEFT@0x644e48, MULTIEQUAL@0x644e54 |

### SSA Def-Use Graph

Nodes: 1104 | Edges: 3552

## Decompiler AST

Nodes: 4720 | Edges: 4719

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643fb4 | — |
| block_1 | BlockNode | B1 | 0x644128 | — |
| block_2 | BlockNode | B2 | 0x644ccc | — |
| block_3 | BlockNode | B3 | 0x644df0 | — |
| block_4 | BlockNode | B4 | 0x644e04 | — |
| block_5 | BlockNode | B5 | 0x644e14 | — |
| block_6 | BlockNode | B6 | 0x644e28 | — |
| block_7 | BlockNode | B7 | 0x644e38 | — |
| block_8 | BlockNode | B8 | 0x644e30 | — |
| block_9 | BlockNode | B9 | 0x644e20 | — |
| block_10 | BlockNode | B10 | 0x644e40 | — |
| block_11 | BlockNode | B11 | 0x644e54 | — |
| block_12 | BlockNode | B12 | 0x644e64 | — |
| block_13 | BlockNode | B13 | 0x644e74 | — |
| block_14 | BlockNode | B14 | 0x64413c | — |
| block_15 | BlockNode | B15 | 0x644204 | — |
| block_16 | BlockNode | B16 | 0x644148 | — |
| block_17 | BlockNode | B17 | 0x644e84 | — |
| block_18 | BlockNode | B18 | 0x644e88 | — |
| block_19 | BlockNode | B19 | 0x644e94 | — |
| block_20 | BlockNode | B20 | 0x644ea4 | — |
| block_21 | BlockNode | B21 | 0x644eb4 | — |
| block_22 | BlockNode | B22 | 0x644150 | — |
| block_23 | BlockNode | B23 | 0x644218 | — |
| block_24 | BlockNode | B24 | 0x644224 | — |
| block_25 | BlockNode | B25 | 0x6442e0 | — |
| block_26 | BlockNode | B26 | 0x6443a8 | — |
| block_27 | BlockNode | B27 | 0x6443b4 | — |
| block_28 | BlockNode | B28 | 0x644470 | — |
| block_29 | BlockNode | B29 | 0x644538 | — |
| block_30 | BlockNode | B30 | 0x644544 | — |
| block_31 | BlockNode | B31 | 0x644600 | — |
| block_32 | BlockNode | B32 | 0x6446c8 | — |
| block_33 | BlockNode | B33 | 0x6446d4 | — |
| block_34 | BlockNode | B34 | 0x644790 | — |
| block_35 | BlockNode | B35 | 0x644858 | — |
| block_36 | BlockNode | B36 | 0x644864 | — |
| block_37 | BlockNode | B37 | 0x644920 | — |
| block_38 | BlockNode | B38 | 0x6449e8 | — |
| block_39 | BlockNode | B39 | 0x6449f4 | — |
| block_40 | BlockNode | B40 | 0x644ab0 | — |
| block_41 | BlockNode | B41 | 0x644b78 | — |
| block_42 | BlockNode | B42 | 0x644b84 | — |
| block_43 | BlockNode | B43 | 0x644c3c | — |
| block_44 | BlockNode | B44 | 0x644c44 | — |
| block_45 | BlockNode | B45 | 0x644abc | — |
| block_46 | BlockNode | B46 | 0x64492c | — |
| block_47 | BlockNode | B47 | 0x64479c | — |
| block_48 | BlockNode | B48 | 0x64460c | — |
| block_49 | BlockNode | B49 | 0x64447c | — |
| block_50 | BlockNode | B50 | 0x6442ec | — |
| block_51 | BlockNode | B51 | 0x64415c | — |
| block_52 | BlockNode | B52 | 0x644ec4 | — |
| block_53 | BlockNode | B53 | 0x644ec8 | — |
| block_54 | BlockNode | B54 | 0x644ed4 | — |
| block_55 | BlockNode | B55 | 0x644ee4 | — |
| block_56 | BlockNode | B56 | 0x644efc | — |
| block_57 | BlockNode | B57 | 0x644164 | — |
| block_58 | BlockNode | B58 | 0x64422c | — |
| block_59 | BlockNode | B59 | 0x644238 | — |
| block_60 | BlockNode | B60 | 0x6442f4 | — |
| block_61 | BlockNode | B61 | 0x6443bc | — |
| block_62 | BlockNode | B62 | 0x6443c8 | — |
| block_63 | BlockNode | B63 | 0x644484 | — |
| block_64 | BlockNode | B64 | 0x64454c | — |
| block_65 | BlockNode | B65 | 0x644558 | — |
| block_66 | BlockNode | B66 | 0x644614 | — |
| block_67 | BlockNode | B67 | 0x6446dc | — |
| block_68 | BlockNode | B68 | 0x6446e8 | — |
| block_69 | BlockNode | B69 | 0x6447a4 | — |
| block_70 | BlockNode | B70 | 0x64486c | — |
| block_71 | BlockNode | B71 | 0x644878 | — |
| block_72 | BlockNode | B72 | 0x644934 | — |
| block_73 | BlockNode | B73 | 0x6449fc | — |
| block_74 | BlockNode | B74 | 0x644a08 | — |
| block_75 | BlockNode | B75 | 0x644ac4 | — |
| block_76 | BlockNode | B76 | 0x644b8c | — |
| block_77 | BlockNode | B77 | 0x644b98 | — |
| block_78 | BlockNode | B78 | 0x644c4c | — |
| block_79 | BlockNode | B79 | 0x644c54 | — |
| block_80 | BlockNode | B80 | 0x644ad0 | — |
| block_81 | BlockNode | B81 | 0x644940 | — |
| block_82 | BlockNode | B82 | 0x6447b0 | — |
| block_83 | BlockNode | B83 | 0x644620 | — |
| block_84 | BlockNode | B84 | 0x644490 | — |
| block_85 | BlockNode | B85 | 0x644300 | — |
| block_86 | BlockNode | B86 | 0x644170 | — |
| block_87 | BlockNode | B87 | 0x644f0c | — |
| block_88 | BlockNode | B88 | 0x644f10 | — |
| block_89 | BlockNode | B89 | 0x644f1c | — |
| block_90 | BlockNode | B90 | 0x644f2c | — |
| block_91 | BlockNode | B91 | 0x644f3c | — |
| block_92 | BlockNode | B92 | 0x644178 | — |
| block_93 | BlockNode | B93 | 0x644240 | — |
| block_94 | BlockNode | B94 | 0x64424c | — |
| block_95 | BlockNode | B95 | 0x644308 | — |
| block_96 | BlockNode | B96 | 0x6443d0 | — |
| block_97 | BlockNode | B97 | 0x6443dc | — |
| block_98 | BlockNode | B98 | 0x644498 | — |
| block_99 | BlockNode | B99 | 0x644560 | — |
| block_100 | BlockNode | B100 | 0x64456c | — |
| block_101 | BlockNode | B101 | 0x644628 | — |
| block_102 | BlockNode | B102 | 0x6446f0 | — |
| block_103 | BlockNode | B103 | 0x6446fc | — |
| block_104 | BlockNode | B104 | 0x6447b8 | — |
| block_105 | BlockNode | B105 | 0x644880 | — |
| block_106 | BlockNode | B106 | 0x64488c | — |
| block_107 | BlockNode | B107 | 0x644948 | — |
| block_108 | BlockNode | B108 | 0x644a10 | — |
| block_109 | BlockNode | B109 | 0x644a1c | — |
| block_110 | BlockNode | B110 | 0x644ad8 | — |
| block_111 | BlockNode | B111 | 0x644ba0 | — |
| block_112 | BlockNode | B112 | 0x644bac | — |
| block_113 | BlockNode | B113 | 0x644c5c | — |
| block_114 | BlockNode | B114 | 0x644c64 | — |
| block_115 | BlockNode | B115 | 0x644ae4 | — |
| block_116 | BlockNode | B116 | 0x644954 | — |
| block_117 | BlockNode | B117 | 0x6447c4 | — |
| block_118 | BlockNode | B118 | 0x644634 | — |
| block_119 | BlockNode | B119 | 0x6444a4 | — |
| block_120 | BlockNode | B120 | 0x644314 | — |
| block_121 | BlockNode | B121 | 0x644184 | — |
| block_122 | BlockNode | B122 | 0x644f4c | — |
| block_123 | BlockNode | B123 | 0x644f50 | — |
| block_124 | BlockNode | B124 | 0x644f5c | — |
| block_125 | BlockNode | B125 | 0x644f6c | — |
| block_126 | BlockNode | B126 | 0x644f7c | — |
| block_127 | BlockNode | B127 | 0x64418c | — |
| block_128 | BlockNode | B128 | 0x644254 | — |
| block_129 | BlockNode | B129 | 0x644260 | — |
| block_130 | BlockNode | B130 | 0x64431c | — |
| block_131 | BlockNode | B131 | 0x6443e4 | — |
| block_132 | BlockNode | B132 | 0x6443f0 | — |
| block_133 | BlockNode | B133 | 0x6444ac | — |
| block_134 | BlockNode | B134 | 0x644574 | — |
| block_135 | BlockNode | B135 | 0x644580 | — |
| block_136 | BlockNode | B136 | 0x64463c | — |
| block_137 | BlockNode | B137 | 0x644704 | — |
| block_138 | BlockNode | B138 | 0x644710 | — |
| block_139 | BlockNode | B139 | 0x6447cc | — |
| block_140 | BlockNode | B140 | 0x644894 | — |
| block_141 | BlockNode | B141 | 0x6448a0 | — |
| block_142 | BlockNode | B142 | 0x64495c | — |
| block_143 | BlockNode | B143 | 0x644a24 | — |
| block_144 | BlockNode | B144 | 0x644a30 | — |
| block_145 | BlockNode | B145 | 0x644aec | — |
| block_146 | BlockNode | B146 | 0x644bb4 | — |
| block_147 | BlockNode | B147 | 0x644bc0 | — |
| block_148 | BlockNode | B148 | 0x644c6c | — |
| block_149 | BlockNode | B149 | 0x644c74 | — |
| block_150 | BlockNode | B150 | 0x644af8 | — |
| block_151 | BlockNode | B151 | 0x644968 | — |
| block_152 | BlockNode | B152 | 0x6447d8 | — |
| block_153 | BlockNode | B153 | 0x644648 | — |
| block_154 | BlockNode | B154 | 0x6444b8 | — |
| block_155 | BlockNode | B155 | 0x644328 | — |
| block_156 | BlockNode | B156 | 0x644198 | — |
| block_157 | BlockNode | B157 | 0x644f8c | — |
| block_158 | BlockNode | B158 | 0x644f90 | — |
| block_159 | BlockNode | B159 | 0x644f9c | — |
| block_160 | BlockNode | B160 | 0x644fac | — |
| block_161 | BlockNode | B161 | 0x644fbc | — |
| block_162 | BlockNode | B162 | 0x6441a0 | — |
| block_163 | BlockNode | B163 | 0x644268 | — |
| block_164 | BlockNode | B164 | 0x644274 | — |
| block_165 | BlockNode | B165 | 0x644330 | — |
| block_166 | BlockNode | B166 | 0x6443f8 | — |
| block_167 | BlockNode | B167 | 0x644404 | — |
| block_168 | BlockNode | B168 | 0x6444c0 | — |
| block_169 | BlockNode | B169 | 0x644588 | — |
| block_170 | BlockNode | B170 | 0x644594 | — |
| block_171 | BlockNode | B171 | 0x644650 | — |
| block_172 | BlockNode | B172 | 0x644718 | — |
| block_173 | BlockNode | B173 | 0x644724 | — |
| block_174 | BlockNode | B174 | 0x6447e0 | — |
| block_175 | BlockNode | B175 | 0x6448a8 | — |
| block_176 | BlockNode | B176 | 0x6448b4 | — |
| block_177 | BlockNode | B177 | 0x644970 | — |
| block_178 | BlockNode | B178 | 0x644a38 | — |
| block_179 | BlockNode | B179 | 0x644a44 | — |
| block_180 | BlockNode | B180 | 0x644b00 | — |
| block_181 | BlockNode | B181 | 0x644bc8 | — |
| block_182 | BlockNode | B182 | 0x644bd4 | — |
| block_183 | BlockNode | B183 | 0x644c7c | — |
| block_184 | BlockNode | B184 | 0x644c84 | — |
| block_185 | BlockNode | B185 | 0x644b0c | — |
| block_186 | BlockNode | B186 | 0x64497c | — |
| block_187 | BlockNode | B187 | 0x6447ec | — |
| block_188 | BlockNode | B188 | 0x64465c | — |
| block_189 | BlockNode | B189 | 0x6444cc | — |
| block_190 | BlockNode | B190 | 0x64433c | — |
| block_191 | BlockNode | B191 | 0x6441ac | — |
| block_192 | BlockNode | B192 | 0x644fcc | — |
| block_193 | BlockNode | B193 | 0x644fd0 | — |
| block_194 | BlockNode | B194 | 0x644fdc | — |
| block_195 | BlockNode | B195 | 0x644fec | — |
| block_196 | BlockNode | B196 | 0x645004 | — |
| block_197 | BlockNode | B197 | 0x6441b4 | — |
| block_198 | BlockNode | B198 | 0x64427c | — |
| block_199 | BlockNode | B199 | 0x644288 | — |
| block_200 | BlockNode | B200 | 0x644344 | — |
| block_201 | BlockNode | B201 | 0x64440c | — |
| block_202 | BlockNode | B202 | 0x644418 | — |
| block_203 | BlockNode | B203 | 0x6444d4 | — |
| block_204 | BlockNode | B204 | 0x64459c | — |
| block_205 | BlockNode | B205 | 0x6445a8 | — |
| block_206 | BlockNode | B206 | 0x644664 | — |
| block_207 | BlockNode | B207 | 0x64472c | — |
| block_208 | BlockNode | B208 | 0x644738 | — |
| block_209 | BlockNode | B209 | 0x6447f4 | — |
| block_210 | BlockNode | B210 | 0x6448bc | — |
| block_211 | BlockNode | B211 | 0x6448c8 | — |
| block_212 | BlockNode | B212 | 0x644984 | — |
| block_213 | BlockNode | B213 | 0x644a4c | — |
| block_214 | BlockNode | B214 | 0x644a58 | — |
| block_215 | BlockNode | B215 | 0x644b14 | — |
| block_216 | BlockNode | B216 | 0x644bdc | — |
| block_217 | BlockNode | B217 | 0x644be8 | — |
| block_218 | BlockNode | B218 | 0x644c8c | — |
| block_219 | BlockNode | B219 | 0x644c94 | — |
| block_220 | BlockNode | B220 | 0x644b20 | — |
| block_221 | BlockNode | B221 | 0x644990 | — |
| block_222 | BlockNode | B222 | 0x644800 | — |
| block_223 | BlockNode | B223 | 0x644670 | — |
| block_224 | BlockNode | B224 | 0x6444e0 | — |
| block_225 | BlockNode | B225 | 0x644350 | — |
| block_226 | BlockNode | B226 | 0x6441c0 | — |
| block_227 | BlockNode | B227 | 0x645014 | — |
| block_228 | BlockNode | B228 | 0x645018 | — |
| block_229 | BlockNode | B229 | 0x645024 | — |
| block_230 | BlockNode | B230 | 0x645034 | — |
| block_231 | BlockNode | B231 | 0x645044 | — |
| block_232 | BlockNode | B232 | 0x6441c8 | — |
| block_233 | BlockNode | B233 | 0x644290 | — |
| block_234 | BlockNode | B234 | 0x64429c | — |
| block_235 | BlockNode | B235 | 0x644358 | — |
| block_236 | BlockNode | B236 | 0x644420 | — |
| block_237 | BlockNode | B237 | 0x64442c | — |
| block_238 | BlockNode | B238 | 0x6444e8 | — |
| block_239 | BlockNode | B239 | 0x6445b0 | — |
| block_240 | BlockNode | B240 | 0x6445bc | — |
| block_241 | BlockNode | B241 | 0x644678 | — |
| block_242 | BlockNode | B242 | 0x644740 | — |
| block_243 | BlockNode | B243 | 0x64474c | — |
| block_244 | BlockNode | B244 | 0x644808 | — |
| block_245 | BlockNode | B245 | 0x6448d0 | — |
| block_246 | BlockNode | B246 | 0x6448dc | — |
| block_247 | BlockNode | B247 | 0x644998 | — |
| block_248 | BlockNode | B248 | 0x644a60 | — |
| block_249 | BlockNode | B249 | 0x644a6c | — |
| block_250 | BlockNode | B250 | 0x644b28 | — |
| block_251 | BlockNode | B251 | 0x644bf0 | — |
| block_252 | BlockNode | B252 | 0x644bfc | — |
| block_253 | BlockNode | B253 | 0x644c9c | — |
| block_254 | BlockNode | B254 | 0x644ca4 | — |
| block_255 | BlockNode | B255 | 0x644b34 | — |
| block_256 | BlockNode | B256 | 0x6449a4 | — |
| block_257 | BlockNode | B257 | 0x644814 | — |
| block_258 | BlockNode | B258 | 0x644684 | — |
| block_259 | BlockNode | B259 | 0x6444f4 | — |
| block_260 | BlockNode | B260 | 0x644364 | — |
| block_261 | BlockNode | B261 | 0x6441d4 | — |
| block_262 | BlockNode | B262 | 0x645054 | — |
| block_263 | BlockNode | B263 | 0x645058 | — |
| block_264 | BlockNode | B264 | 0x645064 | — |
| block_265 | BlockNode | B265 | 0x645074 | — |
| block_266 | BlockNode | B266 | 0x645084 | — |
| block_267 | BlockNode | B267 | 0x6441dc | — |
| block_268 | BlockNode | B268 | 0x6442a4 | — |
| block_269 | BlockNode | B269 | 0x6442b0 | — |
| block_270 | BlockNode | B270 | 0x64436c | — |
| block_271 | BlockNode | B271 | 0x644434 | — |
| block_272 | BlockNode | B272 | 0x644440 | — |
| block_273 | BlockNode | B273 | 0x6444fc | — |
| block_274 | BlockNode | B274 | 0x6445c4 | — |
| block_275 | BlockNode | B275 | 0x6445d0 | — |
| block_276 | BlockNode | B276 | 0x64468c | — |
| block_277 | BlockNode | B277 | 0x644754 | — |
| block_278 | BlockNode | B278 | 0x644760 | — |
| block_279 | BlockNode | B279 | 0x64481c | — |
| block_280 | BlockNode | B280 | 0x6448e4 | — |
| block_281 | BlockNode | B281 | 0x6448f0 | — |
| block_282 | BlockNode | B282 | 0x6449ac | — |
| block_283 | BlockNode | B283 | 0x644a74 | — |
| block_284 | BlockNode | B284 | 0x644a80 | — |
| block_285 | BlockNode | B285 | 0x644b3c | — |
| block_286 | BlockNode | B286 | 0x644c04 | — |
| block_287 | BlockNode | B287 | 0x644c10 | — |
| block_288 | BlockNode | B288 | 0x644cac | — |
| block_289 | BlockNode | B289 | 0x644cb4 | — |
| block_290 | BlockNode | B290 | 0x644b48 | — |
| block_291 | BlockNode | B291 | 0x6449b8 | — |
| block_292 | BlockNode | B292 | 0x644828 | — |
| block_293 | BlockNode | B293 | 0x644698 | — |
| block_294 | BlockNode | B294 | 0x644508 | — |
| block_295 | BlockNode | B295 | 0x644378 | — |
| block_296 | BlockNode | B296 | 0x6441e8 | — |
| block_297 | BlockNode | B297 | 0x645094 | — |
| block_298 | BlockNode | B298 | 0x645098 | — |
| block_299 | BlockNode | B299 | 0x6450a4 | — |
| block_300 | BlockNode | B300 | 0x6450b4 | — |
| block_301 | BlockNode | B301 | 0x6450c4 | — |
| block_302 | BlockNode | B302 | 0x6441f0 | — |
| block_303 | BlockNode | B303 | 0x6442b8 | — |
| block_304 | BlockNode | B304 | 0x6442c4 | — |
| block_305 | BlockNode | B305 | 0x644380 | — |
| block_306 | BlockNode | B306 | 0x644448 | — |
| block_307 | BlockNode | B307 | 0x644454 | — |
| block_308 | BlockNode | B308 | 0x644510 | — |
| block_309 | BlockNode | B309 | 0x6445d8 | — |
| block_310 | BlockNode | B310 | 0x6445e4 | — |
| block_311 | BlockNode | B311 | 0x6446a0 | — |
| block_312 | BlockNode | B312 | 0x644768 | — |
| block_313 | BlockNode | B313 | 0x644774 | — |
| block_314 | BlockNode | B314 | 0x644830 | — |
| block_315 | BlockNode | B315 | 0x6448f8 | — |
| block_316 | BlockNode | B316 | 0x644904 | — |
| block_317 | BlockNode | B317 | 0x6449c0 | — |
| block_318 | BlockNode | B318 | 0x644a88 | — |
| block_319 | BlockNode | B319 | 0x644a94 | — |
| block_320 | BlockNode | B320 | 0x644b50 | — |
| block_321 | BlockNode | B321 | 0x644c18 | — |
| block_322 | BlockNode | B322 | 0x644c24 | — |
| block_323 | BlockNode | B323 | 0x644cbc | — |
| block_324 | BlockNode | B324 | 0x644cc4 | — |
| block_325 | BlockNode | B325 | 0x644b5c | — |
| block_326 | BlockNode | B326 | 0x6449cc | — |
| block_327 | BlockNode | B327 | 0x64483c | — |
| block_328 | BlockNode | B328 | 0x6446ac | — |
| block_329 | BlockNode | B329 | 0x64451c | — |
| block_330 | BlockNode | B330 | 0x64438c | — |
| block_331 | BlockNode | B331 | 0x6441fc | — |
| block_332 | BlockNode | B332 | 0x6450d4 | — |
| block_333 | BlockNode | B333 | 0x6450d8 | — |
| block_334 | BlockNode | B334 | 0x6450e4 | — |
| block_335 | BlockNode | B335 | 0x6450f4 | — |
| block_336 | BlockNode | B336 | 0x645140 | — |
| block_337 | BlockNode | B337 | 0x645178 | — |
| block_338 | BlockNode | B338 | 0x645204 | — |
| block_339 | BlockNode | B339 | 0x645250 | — |
| block_340 | BlockNode | B340 | 0x645224 | — |
| stmt_0 | StmtNode | call | 0x643fdc | 0 |
| expr_1 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x643fe0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000ed8, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x643fe0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x643fe0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ed8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x643fec | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x643ff4 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x644014 | 6 |
| expr_13 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004a9, 8), (uni... | — | — |
| stmt_14 | StmtNode | assignment | 0x644014 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (unique, 0x10000e30, 8), (const, 0x59, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x644014 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x59, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x644014 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x59, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x644014 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x59, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x644014 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x59, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x644014 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x59, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x644014 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x59, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x644014 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x59, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x644014 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x59, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x644014 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x59, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x644014 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x59, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x644014 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x59, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x644014 | 19 |
| expr_39 | ExprNode | (unique, 0x100004a9, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x644014 | 20 |
| expr_41 | ExprNode | (unique, 0x10000b60, 8) (stack, 0xfffffffffffffeb8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x644014 | 21 |
| expr_43 | ExprNode | (unique, 0x10000e30, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64401c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x644028 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x64402c | 24 |
| expr_49 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004b1, 8), (uni... | — | — |
| stmt_50 | StmtNode | assignment | 0x64402c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (unique, 0x10000e38, 8), (const, 0x6d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64402c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x6d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64402c | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64402c | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64402c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x64402c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x6d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x64402c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64402c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64402c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x64402c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x64402c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x6d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x64402c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64402c | 37 |
| expr_75 | ExprNode | (unique, 0x100004b1, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x64402c | 38 |
| expr_77 | ExprNode | (unique, 0x10000b68, 8) (stack, 0xfffffffffffffeb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64402c | 39 |
| expr_79 | ExprNode | (unique, 0x10000e38, 8) (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x644034 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x644040 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x644048 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004b9, 8), (uni... | — | — |
| stmt_86 | StmtNode | assignment | 0x644048 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (unique, 0x10000e40, 8), (const, 0x88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x644048 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x644048 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x644048 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x644048 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x644048 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x644048 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x644048 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x644048 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x644048 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x644048 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x644048 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x88, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x644048 | 55 |
| expr_111 | ExprNode | (unique, 0x100004b9, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x644048 | 56 |
| expr_113 | ExprNode | (unique, 0x10000b70, 8) (stack, 0xfffffffffffffeb8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x644048 | 57 |
| expr_115 | ExprNode | (unique, 0x10000e40, 8) (register, 0x4018, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x64404c | 58 |
| expr_117 | ExprNode | (unique, 0x10000ee0, 8) (unique, 0x10000b60, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | load | 0x64404c | 59 |
| expr_119 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x64404c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ee0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x644058 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x644058 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0xa0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x644060 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x644060 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x644060 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x94, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x644060 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x94, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x644060 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x94, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x644060 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x94, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x644060 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x644060 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x10000ec0, 8), (const, 0x94, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x644060 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x94, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x644060 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x644060 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x94, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x644060 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x94, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x644060 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x94, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x644060 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x94, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x644060 | 77 |
| expr_155 | ExprNode | (unique, 0x10000ec0, 8) (register, 0x4098, 8) | — | — |
| stmt_156 | StmtNode | load | 0x644064 | 78 |
| expr_157 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643fdc | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x643fe0 | (unique, 0x10000ed8, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000ed8, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 2 | 0x643fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x643fe0 | (unique, 0xc200, 8) = cast((unique, 0x10000ed8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ed8, 8) | inferred |
| 4 | 0x643fec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 5 | 0x643ff4 | (stack, 0xfffffffffffffeb8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffeb8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x644014 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100004a9, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004a9, 8),... | inferred |
| 7 | 0x644014 | (stack, 0xfffffffffffffeb0, 8) = indirect((unique, 0x10000e30, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x10000e30, 8), (const, 0x59, 4) | inferred |
| 8 | 0x644014 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x59, 4) | inferred |
| 9 | 0x644014 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x59, 4) | inferred |
| 10 | 0x644014 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x59, 4) | inferred |
| 11 | 0x644014 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x59, 4) | inferred |
| 12 | 0x644014 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x59, 4) | inferred |
| 13 | 0x644014 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x59, 4) | inferred |
| 14 | 0x644014 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x59, 4) | inferred |
| 15 | 0x644014 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x59, 4) | inferred |
| 16 | 0x644014 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x59, 4) | inferred |
| 17 | 0x644014 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x59, 4) | inferred |
| 18 | 0x644014 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x59, 4) | inferred |
| 19 | 0x644014 | (unique, 0x100004a9, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x100004a9, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 20 | 0x644014 | (unique, 0x10000b60, 8) = copy((stack, 0xfffffffffffffeb8, 8)) | (unique, 0x10000b60, 8) | (stack, 0xfffffffffffffeb8, 8) | inferred |
| 21 | 0x644014 | (unique, 0x10000e30, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000e30, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x64401c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 23 | 0x644028 | (stack, 0xfffffffffffffeb8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffeb8, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x64402c | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100004b1, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004b1, 8),... | inferred |
| 25 | 0x64402c | (stack, 0xfffffffffffffeb0, 8) = indirect((unique, 0x10000e38, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x10000e38, 8), (const, 0x6d, 4) | inferred |
| 26 | 0x64402c | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x6d, 4) | inferred |
| 27 | 0x64402c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x6d, 4) | inferred |
| 28 | 0x64402c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x6d, 4) | inferred |
| 29 | 0x64402c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x6d, 4) | inferred |
| 30 | 0x64402c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x6d, 4) | inferred |
| 31 | 0x64402c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4) | inferred |
| 32 | 0x64402c | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x6d, 4) | inferred |
| 33 | 0x64402c | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x6d, 4) | inferred |
| 34 | 0x64402c | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x6d, 4) | inferred |
| 35 | 0x64402c | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x6d, 4) | inferred |
| 36 | 0x64402c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6d, 4) | inferred |
| 37 | 0x64402c | (unique, 0x100004b1, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x100004b1, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 38 | 0x64402c | (unique, 0x10000b68, 8) = copy((stack, 0xfffffffffffffeb8, 8)) | (unique, 0x10000b68, 8) | (stack, 0xfffffffffffffeb8, 8) | inferred |
| 39 | 0x64402c | (unique, 0x10000e38, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000e38, 8) | (register, 0x4010, 8) | inferred |
| 40 | 0x644034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 41 | 0x644040 | (stack, 0xfffffffffffffeb8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffeb8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x644048 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100004b9, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100004b9, 8),... | inferred |
| 43 | 0x644048 | (stack, 0xfffffffffffffeb0, 8) = indirect((unique, 0x10000e40, 8), (const, 0x88, 4)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x10000e40, 8), (const, 0x88, 4) | inferred |
| 44 | 0x644048 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x88, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x88, 4) | inferred |
| 45 | 0x644048 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x88, 4) | inferred |
| 46 | 0x644048 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x88, 4) | inferred |
| 47 | 0x644048 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x88, 4) | inferred |
| 48 | 0x644048 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x88, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x88, 4) | inferred |
| 49 | 0x644048 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x88, 4) | inferred |
| 50 | 0x644048 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x88, 4) | inferred |
| 51 | 0x644048 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x88, 4) | inferred |
| 52 | 0x644048 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x88, 4) | inferred |
| 53 | 0x644048 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x88, 4) | inferred |
| 54 | 0x644048 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x88, 4) | inferred |
| 55 | 0x644048 | (unique, 0x100004b9, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x100004b9, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 56 | 0x644048 | (unique, 0x10000b70, 8) = copy((stack, 0xfffffffffffffeb8, 8)) | (unique, 0x10000b70, 8) | (stack, 0xfffffffffffffeb8, 8) | inferred |
| 57 | 0x644048 | (unique, 0x10000e40, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000e40, 8) | (register, 0x4018, 8) | inferred |
| 58 | 0x64404c | (unique, 0x10000ee0, 8) = (unique, 0x10000b60, 8) + (const, 0x30, 8) | (unique, 0x10000ee0, 8) | (unique, 0x10000b60, 8), (const, 0x30, 8) | exact |
| 59 | 0x64404c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x64404c | (unique, 0xc200, 8) = cast((unique, 0x10000ee0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ee0, 8) | inferred |
| 61 | 0x644058 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x644058 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0xa0, 8) | inferred |
| 63 | 0x644060 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4098, 8) | inferred |
| 64 | 0x644060 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4) | inferred |
| 65 | 0x644060 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x94, 4) | inferred |
| 66 | 0x644060 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x94, 4) | inferred |
| 67 | 0x644060 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x94, 4) | inferred |
| 68 | 0x644060 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x94, 4) | inferred |
| 69 | 0x644060 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x94, 4) | inferred |
| 70 | 0x644060 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000ec0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000ec0, 8), (const, 0x94, 4) | inferred |
| 71 | 0x644060 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x94, 4) | inferred |
| 72 | 0x644060 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x94, 4) | inferred |
| 73 | 0x644060 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x94, 4) | inferred |
| 74 | 0x644060 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x94, 4) | inferred |
| 75 | 0x644060 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x94, 4) | inferred |
| 76 | 0x644060 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x94, 4) | inferred |
| 77 | 0x644060 | (unique, 0x10000ec0, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000ec0, 8) | (register, 0x4098, 8) | inferred |
| 78 | 0x644064 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 79 | 0x644064 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 80 | 0x644064 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 81 | 0x644064 | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 82 | 0x644074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x644074 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 84 | 0x64407c | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x64407c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xa5, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xa5, 4) | inferred |
| 86 | 0x64407c | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xa5, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xa5, 4) | inferred |
| 87 | 0x64407c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xa5, 4) | inferred |
| 88 | 0x64407c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xa5, 4) | inferred |
| 89 | 0x64407c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xa5, 4) | inferred |
| 90 | 0x64407c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xa5, 4) | inferred |
| 91 | 0x64407c | (stack, 0xffffffffffffff08, 8) = indirect((register, 0x4040, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff08, 8) | (register, 0x4040, 8), (const, 0xa5, 4) | inferred |
| 92 | 0x64407c | (stack, 0xffffffffffffff20, 8) = indirect((unique, 0x48700, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff20, 8) | (unique, 0x48700, 8), (const, 0xa5, 4) | inferred |
| 93 | 0x64407c | (stack, 0xffffffffffffff38, 8) = indirect((unique, 0x10000e48, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x10000e48, 8), (const, 0xa5, 4) | inferred |
| 94 | 0x64407c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | inferred |
| 95 | 0x64407c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa5, 4) | inferred |
| 96 | 0x64407c | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xa5, 4) | inferred |
| 97 | 0x64407c | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xa5, 4) | inferred |
| 98 | 0x64407c | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xa5, 4) | inferred |
| 99 | 0x64407c | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xa5, 4) | inferred |
| 100 | 0x64407c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa5, 4) | inferred |
| 101 | 0x64407c | (unique, 0x10000e48, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000e48, 8) | (unique, 0x48400, 8) | inferred |
| 102 | 0x644088 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x644088 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xaa, 4) | inferred |
| 104 | 0x644088 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xaa, 4) | inferred |
| 105 | 0x644088 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xaa, 4) | inferred |
| 106 | 0x644088 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xaa, 4) | inferred |
| 107 | 0x644088 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xaa, 4) | inferred |
| 108 | 0x644088 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xaa, 4) | inferred |
| 109 | 0x644088 | (stack, 0xfffffffffffffef0, 8) = indirect((register, 0x4000, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffef0, 8) | (register, 0x4000, 8), (const, 0xaa, 4) | inferred |
| 110 | 0x644088 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xaa, 4) | inferred |
| 111 | 0x644088 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xaa, 4) | inferred |
| 112 | 0x644088 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xaa, 4) | inferred |
| 113 | 0x644088 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaa, 4) | inferred |
| 114 | 0x644088 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xaa, 4) | inferred |
| 115 | 0x644088 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xaa, 4) | inferred |
| 116 | 0x644088 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xaa, 4) | inferred |
| 117 | 0x644088 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xaa, 4) | inferred |
| 118 | 0x644088 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xaa, 4) | inferred |
| 119 | 0x644088 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xaa, 4) | inferred |
| 120 | 0x644090 | (unique, 0x10000ee8, 8) = (unique, 0x10000b68, 8) + (const, 0x30, 8) | (unique, 0x10000ee8, 8) | (unique, 0x10000b68, 8), (const, 0x30, 8) | exact |
| 121 | 0x644090 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x644090 | (unique, 0xc200, 8) = cast((unique, 0x10000ee8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ee8, 8) | inferred |
| 123 | 0x644098 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x644098 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xa0, 8) | inferred |
| 125 | 0x6440a0 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 126 | 0x6440a0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xb6, 4) | inferred |
| 127 | 0x6440a0 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xb6, 4) | inferred |
| 128 | 0x6440a0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xb6, 4) | inferred |
| 129 | 0x6440a0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xb6, 4) | inferred |
| 130 | 0x6440a0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xb6, 4) | inferred |
| 131 | 0x6440a0 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xb6, 4) | inferred |
| 132 | 0x6440a0 | (stack, 0xfffffffffffffed8, 8) = indirect((register, 0x4000, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffed8, 8) | (register, 0x4000, 8), (const, 0xb6, 4) | inferred |
| 133 | 0x6440a0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xb6, 4) | inferred |
| 134 | 0x6440a0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xb6, 4) | inferred |
| 135 | 0x6440a0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb6, 4) | inferred |
| 136 | 0x6440a0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xb6, 4) | inferred |
| 137 | 0x6440a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb6, 4) | inferred |
| 138 | 0x6440a0 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x10000ec8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000ec8, 8), (const, 0xb6, 4) | inferred |
| 139 | 0x6440a0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4) | inferred |
| 140 | 0x6440a0 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xb6, 4) | inferred |
| 141 | 0x6440a0 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xb6, 4) | inferred |
| 142 | 0x6440a0 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xb6, 4) | inferred |
| 143 | 0x6440a0 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xb6, 4) | inferred |
| 144 | 0x6440a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb6, 4) | inferred |
| 145 | 0x6440a0 | (unique, 0x10000ec8, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000ec8, 8) | (register, 0x40a0, 8) | inferred |
| 146 | 0x6440a4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 147 | 0x6440a4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 148 | 0x6440a4 | (unique, 0xef00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 149 | 0x6440a4 | (unique, 0x48500, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 150 | 0x6440b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6440b4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 152 | 0x6440bc | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x6440bc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xc7, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xc7, 4) | inferred |
| 154 | 0x6440bc | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xc7, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xc7, 4) | inferred |
| 155 | 0x6440bc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xc7, 4) | inferred |
| 156 | 0x6440bc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xc7, 4) | inferred |
| 157 | 0x6440bc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xc7, 4) | inferred |
| 158 | 0x6440bc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xc7, 4) | inferred |
| 159 | 0x6440bc | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xc7, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xc7, 4) | inferred |
| 160 | 0x6440bc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xc7, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xc7, 4) | inferred |
| 161 | 0x6440bc | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xc7, 4) | inferred |
| 162 | 0x6440bc | (stack, 0xffffffffffffff10, 8) = indirect((register, 0x4040, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff10, 8) | (register, 0x4040, 8), (const, 0xc7, 4) | inferred |
| 163 | 0x6440bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc7, 4) | inferred |
| 164 | 0x6440bc | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x48700, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x48700, 8), (const, 0xc7, 4) | inferred |
| 165 | 0x6440bc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xc7, 4) | inferred |
| 166 | 0x6440bc | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x10000e70, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x10000e70, 8), (const, 0xc7, 4) | inferred |
| 167 | 0x6440bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc7, 4) | inferred |
| 168 | 0x6440bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc7, 4) | inferred |
| 169 | 0x6440bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc7, 4) | inferred |
| 170 | 0x6440bc | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xc7, 4) | inferred |
| 171 | 0x6440bc | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xc7, 4) | inferred |
| 172 | 0x6440bc | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xc7, 4) | inferred |
| 173 | 0x6440bc | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xc7, 4) | inferred |
| 174 | 0x6440bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc7, 4) | inferred |
| 175 | 0x6440bc | (unique, 0x10000e70, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000e70, 8) | (unique, 0x48400, 8) | inferred |
| 176 | 0x6440c8 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x6440c8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xcc, 4) | inferred |
| 178 | 0x6440c8 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xcc, 4) | inferred |
| 179 | 0x6440c8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xcc, 4) | inferred |
| 180 | 0x6440c8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xcc, 4) | inferred |
| 181 | 0x6440c8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xcc, 4) | inferred |
| 182 | 0x6440c8 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xcc, 4) | inferred |
| 183 | 0x6440c8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xcc, 4) | inferred |
| 184 | 0x6440c8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xcc, 4) | inferred |
| 185 | 0x6440c8 | (stack, 0xfffffffffffffef8, 8) = indirect((register, 0x4000, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffef8, 8) | (register, 0x4000, 8), (const, 0xcc, 4) | inferred |
| 186 | 0x6440c8 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xcc, 4) | inferred |
| 187 | 0x6440c8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xcc, 4) | inferred |
| 188 | 0x6440c8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xcc, 4) | inferred |
| 189 | 0x6440c8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xcc, 4) | inferred |
| 190 | 0x6440c8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xcc, 4) | inferred |
| 191 | 0x6440c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcc, 4) | inferred |
| 192 | 0x6440c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcc, 4) | inferred |
| 193 | 0x6440c8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xcc, 4) | inferred |
| 194 | 0x6440c8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xcc, 4) | inferred |
| 195 | 0x6440c8 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xcc, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xcc, 4) | inferred |
| 196 | 0x6440c8 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xcc, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xcc, 4) | inferred |
| 197 | 0x6440c8 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xcc, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xcc, 4) | inferred |
| 198 | 0x6440c8 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xcc, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xcc, 4) | inferred |
| 199 | 0x6440c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcc, 4) | inferred |
| 200 | 0x6440d0 | (unique, 0x10000ef0, 8) = (unique, 0x10000b70, 8) + (const, 0x30, 8) | (unique, 0x10000ef0, 8) | (unique, 0x10000b70, 8), (const, 0x30, 8) | exact |
| 201 | 0x6440d0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x6440d0 | (unique, 0xc200, 8) = cast((unique, 0x10000ef0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ef0, 8) | inferred |
| 203 | 0x6440d8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x6440d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xa0, 8) | inferred |
| 205 | 0x6440e0 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40a0, 8) | inferred |
| 206 | 0x6440e0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xd8, 4) | inferred |
| 207 | 0x6440e0 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xd8, 4) | inferred |
| 208 | 0x6440e0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xd8, 4) | inferred |
| 209 | 0x6440e0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xd8, 4) | inferred |
| 210 | 0x6440e0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xd8, 4) | inferred |
| 211 | 0x6440e0 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xd8, 4) | inferred |
| 212 | 0x6440e0 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xd8, 4) | inferred |
| 213 | 0x6440e0 | (stack, 0xfffffffffffffee0, 8) = indirect((register, 0x4000, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x4000, 8), (const, 0xd8, 4) | inferred |
| 214 | 0x6440e0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xd8, 4) | inferred |
| 215 | 0x6440e0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xd8, 4) | inferred |
| 216 | 0x6440e0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xd8, 4) | inferred |
| 217 | 0x6440e0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd8, 4) | inferred |
| 218 | 0x6440e0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd8, 4) | inferred |
| 219 | 0x6440e0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xd8, 4) | inferred |
| 220 | 0x6440e0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xd8, 4) | inferred |
| 221 | 0x6440e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd8, 4) | inferred |
| 222 | 0x6440e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd8, 4) | inferred |
| 223 | 0x6440e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd8, 4) | inferred |
| 224 | 0x6440e0 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x10000ed0, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000ed0, 8), (const, 0xd8, 4) | inferred |
| 225 | 0x6440e0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xd8, 4) | inferred |
| 226 | 0x6440e0 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xd8, 4) | inferred |
| 227 | 0x6440e0 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xd8, 4) | inferred |
| 228 | 0x6440e0 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xd8, 4) | inferred |
| 229 | 0x6440e0 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xd8, 4) | inferred |
| 230 | 0x6440e0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd8, 4) | inferred |
| 231 | 0x6440e0 | (unique, 0x10000ed0, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000ed0, 8) | (register, 0x40a0, 8) | inferred |
| 232 | 0x6440e4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 233 | 0x6440e4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 234 | 0x6440e4 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 235 | 0x6440e4 | (unique, 0x48500, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 236 | 0x6440f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x6440f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 238 | 0x6440fc | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x6440fc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xe9, 4) | inferred |
| 240 | 0x6440fc | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xe9, 4) | inferred |
| 241 | 0x6440fc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4) | inferred |
| 242 | 0x6440fc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xe9, 4) | inferred |
| 243 | 0x6440fc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4) | inferred |
| 244 | 0x6440fc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4) | inferred |
| 245 | 0x6440fc | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xe9, 4) | inferred |
| 246 | 0x6440fc | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xe9, 4) | inferred |
| 247 | 0x6440fc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xe9, 4) | inferred |
| 248 | 0x6440fc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xe9, 4) | inferred |
| 249 | 0x6440fc | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xe9, 4) | inferred |
| 250 | 0x6440fc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe9, 4) | inferred |
| 251 | 0x6440fc | (stack, 0xffffffffffffff18, 8) = indirect((register, 0x4040, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff18, 8) | (register, 0x4040, 8), (const, 0xe9, 4) | inferred |
| 252 | 0x6440fc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe9, 4) | inferred |
| 253 | 0x6440fc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xe9, 4) | inferred |
| 254 | 0x6440fc | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x48700, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x48700, 8), (const, 0xe9, 4) | inferred |
| 255 | 0x6440fc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xe9, 4) | inferred |
| 256 | 0x6440fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe9, 4) | inferred |
| 257 | 0x6440fc | (stack, 0xffffffffffffff48, 8) = indirect((unique, 0x10000e98, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x10000e98, 8), (const, 0xe9, 4) | inferred |
| 258 | 0x6440fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe9, 4) | inferred |
| 259 | 0x6440fc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe9, 4) | inferred |
| 260 | 0x6440fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe9, 4) | inferred |
| 261 | 0x6440fc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xe9, 4) | inferred |
| 262 | 0x6440fc | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xe9, 4) | inferred |
| 263 | 0x6440fc | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xe9, 4) | inferred |
| 264 | 0x6440fc | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xe9, 4) | inferred |
| 265 | 0x6440fc | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xe9, 4) | inferred |
| 266 | 0x6440fc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe9, 4) | inferred |
| 267 | 0x6440fc | (unique, 0x10000e98, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000e98, 8) | (unique, 0x48400, 8) | inferred |
| 268 | 0x644108 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x644108 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xee, 4) | inferred |
| 270 | 0x644108 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xee, 4) | inferred |
| 271 | 0x644108 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xee, 4) | inferred |
| 272 | 0x644108 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xee, 4) | inferred |
| 273 | 0x644108 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xee, 4) | inferred |
| 274 | 0x644108 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xee, 4) | inferred |
| 275 | 0x644108 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xee, 4) | inferred |
| 276 | 0x644108 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xee, 4) | inferred |
| 277 | 0x644108 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xee, 4) | inferred |
| 278 | 0x644108 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xee, 4) | inferred |
| 279 | 0x644108 | (stack, 0xffffffffffffff00, 8) = indirect((register, 0x4000, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff00, 8) | (register, 0x4000, 8), (const, 0xee, 4) | inferred |
| 280 | 0x644108 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xee, 4) | inferred |
| 281 | 0x644108 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xee, 4) | inferred |
| 282 | 0x644108 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xee, 4) | inferred |
| 283 | 0x644108 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xee, 4) | inferred |
| 284 | 0x644108 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xee, 4) | inferred |
| 285 | 0x644108 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xee, 4) | inferred |
| 286 | 0x644108 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xee, 4) | inferred |
| 287 | 0x644108 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xee, 4) | inferred |
| 288 | 0x644108 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xee, 4) | inferred |
| 289 | 0x644108 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xee, 4) | inferred |
| 290 | 0x644108 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xee, 4) | inferred |
| 291 | 0x644108 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xee, 4) | inferred |
| 292 | 0x644108 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xee, 4) | inferred |
| 293 | 0x644108 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xee, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xee, 4) | inferred |
| 294 | 0x644108 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xee, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xee, 4) | inferred |
| 295 | 0x644108 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xee, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xee, 4) | inferred |
| 296 | 0x644108 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xee, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xee, 4) | inferred |
| 297 | 0x644108 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xee, 4) | inferred |
| 298 | 0x644118 | (ram, 0x3257b0, 8)((register, 0x4098, 8), (const, 0xfff, 4)) |  | (ram, 0x3257b0, 8), (register, 0x4098, 8), (const, 0xfff, 4) | inferred |
| 299 | 0x644118 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xf6, 4) | inferred |
| 300 | 0x644118 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xf6, 4) | inferred |
| 301 | 0x644118 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xf6, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xf6, 4) | inferred |
| 302 | 0x644118 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xf6, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xf6, 4) | inferred |
| 303 | 0x644118 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xf6, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xf6, 4) | inferred |
| 304 | 0x644118 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xf6, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xf6, 4) | inferred |
| 305 | 0x644118 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xf6, 4) | inferred |
| 306 | 0x644118 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xf6, 4) | inferred |
| 307 | 0x644118 | (stack, 0xfffffffffffffee8, 8) = indirect((register, 0x4000, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffffee8, 8) | (register, 0x4000, 8), (const, 0xf6, 4) | inferred |
| 308 | 0x644118 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xf6, 4) | inferred |
| 309 | 0x644118 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xf6, 4) | inferred |
| 310 | 0x644118 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xf6, 4) | inferred |
| 311 | 0x644118 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xf6, 4) | inferred |
| 312 | 0x644118 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xf6, 4) | inferred |
| 313 | 0x644118 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xf6, 4) | inferred |
| 314 | 0x644118 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xf6, 4) | inferred |
| 315 | 0x644118 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xf6, 4) | inferred |
| 316 | 0x644118 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xf6, 4) | inferred |
| 317 | 0x644118 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xf6, 4) | inferred |
| 318 | 0x644118 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf6, 4) | inferred |
| 319 | 0x644118 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xf6, 4) | inferred |
| 320 | 0x644118 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf6, 4) | inferred |
| 321 | 0x644118 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf6, 4) | inferred |
| 322 | 0x644118 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf6, 4) | inferred |
| 323 | 0x644118 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf6, 4) | inferred |
| 324 | 0x644118 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xf6, 4) | inferred |
| 325 | 0x644118 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xf6, 4) | inferred |
| 326 | 0x644118 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xf6, 4) | inferred |
| 327 | 0x644118 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xf6, 4) | inferred |
| 328 | 0x644118 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf6, 4) | inferred |
| 329 | 0x64411c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x64411c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 331 | 0x644124 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 332 | 0x644124 | if ((unique, 0x2b00, 1)) goto (ram, 0x645200, 1) |  | (ram, 0x645200, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x644124 | (unique, 0x10000e20, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000e20, 8) | (register, 0x4098, 8) | inferred |
| 334 | 0x644124 | (unique, 0x10000e60, 8) = copy((stack, 0xffffffffffffff38, 8)) | (unique, 0x10000e60, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 335 | 0x644124 | (unique, 0x10000e88, 8) = copy((stack, 0xffffffffffffff40, 8)) | (unique, 0x10000e88, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 336 | 0x644124 | (unique, 0x10000eb0, 8) = copy((stack, 0xffffffffffffff48, 8)) | (unique, 0x10000eb0, 8) | (stack, 0xffffffffffffff48, 8) | inferred |
| 337 | 0x644128 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 338 | 0x64412c | (register, 0x40b0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x40b0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 339 | 0x644130 | (register, 0x40c8, 8) = copy((const, 0x7, 8)) | (register, 0x40c8, 8) | (const, 0x7, 8) | inferred |
| 340 | 0x644138 | branch((ram, 0x644ccc, 1)) |  | (ram, 0x644ccc, 1) | inferred |
| 341 | 0x644138 | (unique, 0x10000e50, 8) = copy((stack, 0xffffffffffffff38, 8)) | (unique, 0x10000e50, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 342 | 0x644138 | (unique, 0x10000e78, 8) = copy((stack, 0xffffffffffffff40, 8)) | (unique, 0x10000e78, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 343 | 0x644138 | (unique, 0x10000ea0, 8) = copy((stack, 0xffffffffffffff48, 8)) | (unique, 0x10000ea0, 8) | (stack, 0xffffffffffffff48, 8) | inferred |
| 344 | 0x64413c | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 345 | 0x644140 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 346 | 0x644144 | if ((register, 0x108, 1)) goto (ram, 0x644204, 1) |  | (ram, 0x644204, 1), (register, 0x108, 1) | inferred |
| 347 | 0x644148 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 348 | 0x64414c | branch((ram, 0x644e94, 1)) |  | (ram, 0x644e94, 1) | inferred |
| 349 | 0x644150 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 350 | 0x644154 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 351 | 0x644158 | if ((register, 0x108, 1)) goto (ram, 0x644218, 1) |  | (ram, 0x644218, 1), (register, 0x108, 1) | inferred |
| 352 | 0x64415c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 353 | 0x644160 | branch((ram, 0x644ed4, 1)) |  | (ram, 0x644ed4, 1) | inferred |
| 354 | 0x644160 | (unique, 0x10000ba0, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000ba0, 8) | (register, 0x4070, 8) | inferred |
| 355 | 0x644164 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 356 | 0x644168 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 357 | 0x64416c | if ((register, 0x108, 1)) goto (ram, 0x64422c, 1) |  | (ram, 0x64422c, 1), (register, 0x108, 1) | inferred |
| 358 | 0x644170 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 359 | 0x644174 | branch((ram, 0x644f1c, 1)) |  | (ram, 0x644f1c, 1) | inferred |
| 360 | 0x644174 | (unique, 0x10000cc0, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000cc0, 8) | (register, 0x4080, 8) | inferred |
| 361 | 0x644178 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 362 | 0x64417c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 363 | 0x644180 | if ((register, 0x108, 1)) goto (ram, 0x644240, 1) |  | (ram, 0x644240, 1), (register, 0x108, 1) | inferred |
| 364 | 0x644184 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x644188 | branch((ram, 0x644f5c, 1)) |  | (ram, 0x644f5c, 1) | inferred |
| 366 | 0x644188 | (unique, 0x10000c78, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000c78, 8) | (register, 0x4080, 8) | inferred |
| 367 | 0x64418c | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 368 | 0x644190 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 369 | 0x644194 | if ((register, 0x108, 1)) goto (ram, 0x644254, 1) |  | (ram, 0x644254, 1), (register, 0x108, 1) | inferred |
| 370 | 0x644198 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 371 | 0x64419c | branch((ram, 0x644f9c, 1)) |  | (ram, 0x644f9c, 1) | inferred |
| 372 | 0x64419c | (unique, 0x10000c30, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000c30, 8) | (register, 0x4080, 8) | inferred |
| 373 | 0x6441a0 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 374 | 0x6441a4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 375 | 0x6441a8 | if ((register, 0x108, 1)) goto (ram, 0x644268, 1) |  | (ram, 0x644268, 1), (register, 0x108, 1) | inferred |
| 376 | 0x6441ac | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 377 | 0x6441b0 | branch((ram, 0x644fdc, 1)) |  | (ram, 0x644fdc, 1) | inferred |
| 378 | 0x6441b0 | (unique, 0x10000be8, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000be8, 8) | (register, 0x4080, 8) | inferred |
| 379 | 0x6441b4 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 380 | 0x6441b8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 381 | 0x6441bc | if ((register, 0x108, 1)) goto (ram, 0x64427c, 1) |  | (ram, 0x64427c, 1), (register, 0x108, 1) | inferred |
| 382 | 0x6441c0 | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 383 | 0x6441c4 | branch((ram, 0x645024, 1)) |  | (ram, 0x645024, 1) | inferred |
| 384 | 0x6441c4 | (unique, 0x10000de0, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000de0, 8) | (register, 0x4090, 8) | inferred |
| 385 | 0x6441c8 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 386 | 0x6441cc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 387 | 0x6441d0 | if ((register, 0x108, 1)) goto (ram, 0x644290, 1) |  | (ram, 0x644290, 1), (register, 0x108, 1) | inferred |
| 388 | 0x6441d4 | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 389 | 0x6441d8 | branch((ram, 0x645064, 1)) |  | (ram, 0x645064, 1) | inferred |
| 390 | 0x6441d8 | (unique, 0x10000d98, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000d98, 8) | (register, 0x4090, 8) | inferred |
| 391 | 0x6441dc | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 392 | 0x6441e0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 393 | 0x6441e4 | if ((register, 0x108, 1)) goto (ram, 0x6442a4, 1) |  | (ram, 0x6442a4, 1), (register, 0x108, 1) | inferred |
| 394 | 0x6441e8 | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 395 | 0x6441ec | branch((ram, 0x6450a4, 1)) |  | (ram, 0x6450a4, 1) | inferred |
| 396 | 0x6441ec | (unique, 0x10000d50, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000d50, 8) | (register, 0x4090, 8) | inferred |
| 397 | 0x6441f0 | (stack, 0xffffffffffffff6c, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 8) | inferred |
| 398 | 0x6441f4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 399 | 0x6441f8 | if ((register, 0x108, 1)) goto (ram, 0x6442b8, 1) |  | (ram, 0x6442b8, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6441fc | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 401 | 0x644200 | branch((ram, 0x6450e4, 1)) |  | (ram, 0x6450e4, 1) | inferred |
| 402 | 0x644200 | (unique, 0x10000d08, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000d08, 8) | (register, 0x4090, 8) | inferred |
| 403 | 0x644210 | (register, 0x4070, 8) = copy((const, 0x1, 8)) | (register, 0x4070, 8) | (const, 0x1, 8) | inferred |
| 404 | 0x644214 | branch((ram, 0x644e88, 1)) |  | (ram, 0x644e88, 1) | inferred |
| 405 | 0x644218 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 406 | 0x64421c | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 407 | 0x644220 | if ((register, 0x101, 1)) goto (ram, 0x6442e0, 1) |  | (ram, 0x6442e0, 1), (register, 0x101, 1) | inferred |
| 408 | 0x644224 | (register, 0x4070, 8) = copy((const, 0x1, 8)) | (register, 0x4070, 8) | (const, 0x1, 8) | inferred |
| 409 | 0x644228 | branch((ram, 0x644ec8, 1)) |  | (ram, 0x644ec8, 1) | inferred |
| 410 | 0x64422c | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 411 | 0x644230 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 412 | 0x644234 | if ((register, 0x101, 1)) goto (ram, 0x6442f4, 1) |  | (ram, 0x6442f4, 1), (register, 0x101, 1) | inferred |
| 413 | 0x644238 | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 414 | 0x64423c | branch((ram, 0x644f10, 1)) |  | (ram, 0x644f10, 1) | inferred |
| 415 | 0x644240 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 416 | 0x644244 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 417 | 0x644248 | if ((register, 0x101, 1)) goto (ram, 0x644308, 1) |  | (ram, 0x644308, 1), (register, 0x101, 1) | inferred |
| 418 | 0x64424c | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 419 | 0x644250 | branch((ram, 0x644f50, 1)) |  | (ram, 0x644f50, 1) | inferred |
| 420 | 0x644254 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 421 | 0x644258 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 422 | 0x64425c | if ((register, 0x101, 1)) goto (ram, 0x64431c, 1) |  | (ram, 0x64431c, 1), (register, 0x101, 1) | inferred |
| 423 | 0x644260 | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 424 | 0x644264 | branch((ram, 0x644f90, 1)) |  | (ram, 0x644f90, 1) | inferred |
| 425 | 0x644268 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 426 | 0x64426c | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 427 | 0x644270 | if ((register, 0x101, 1)) goto (ram, 0x644330, 1) |  | (ram, 0x644330, 1), (register, 0x101, 1) | inferred |
| 428 | 0x644274 | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 429 | 0x644278 | branch((ram, 0x644fd0, 1)) |  | (ram, 0x644fd0, 1) | inferred |
| 430 | 0x64427c | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 431 | 0x644280 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 432 | 0x644284 | if ((register, 0x101, 1)) goto (ram, 0x644344, 1) |  | (ram, 0x644344, 1), (register, 0x101, 1) | inferred |
| 433 | 0x644288 | (register, 0x4090, 8) = copy((const, 0x1, 8)) | (register, 0x4090, 8) | (const, 0x1, 8) | inferred |
| 434 | 0x64428c | branch((ram, 0x645018, 1)) |  | (ram, 0x645018, 1) | inferred |
| 435 | 0x644290 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 436 | 0x644294 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 437 | 0x644298 | if ((register, 0x101, 1)) goto (ram, 0x644358, 1) |  | (ram, 0x644358, 1), (register, 0x101, 1) | inferred |
| 438 | 0x64429c | (register, 0x4090, 8) = copy((const, 0x1, 8)) | (register, 0x4090, 8) | (const, 0x1, 8) | inferred |
| 439 | 0x6442a0 | branch((ram, 0x645058, 1)) |  | (ram, 0x645058, 1) | inferred |
| 440 | 0x6442a4 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 441 | 0x6442a8 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 442 | 0x6442ac | if ((register, 0x101, 1)) goto (ram, 0x64436c, 1) |  | (ram, 0x64436c, 1), (register, 0x101, 1) | inferred |
| 443 | 0x6442b0 | (register, 0x4090, 8) = copy((const, 0x1, 8)) | (register, 0x4090, 8) | (const, 0x1, 8) | inferred |
| 444 | 0x6442b4 | branch((ram, 0x645098, 1)) |  | (ram, 0x645098, 1) | inferred |
| 445 | 0x6442b8 | (stack, 0xfffffffffffffeb4, 4) = subpiece((stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4, 8) | inferred |
| 446 | 0x6442bc | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4) | inferred |
| 447 | 0x6442c0 | if ((register, 0x101, 1)) goto (ram, 0x644380, 1) |  | (ram, 0x644380, 1), (register, 0x101, 1) | inferred |
| 448 | 0x6442c4 | (register, 0x4090, 8) = copy((const, 0x1, 8)) | (register, 0x4090, 8) | (const, 0x1, 8) | inferred |
| 449 | 0x6442c8 | branch((ram, 0x6450d8, 1)) |  | (ram, 0x6450d8, 1) | inferred |
| 450 | 0x6442e0 | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 451 | 0x6442e4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 452 | 0x6442e8 | if ((register, 0x108, 1)) goto (ram, 0x6443a8, 1) |  | (ram, 0x6443a8, 1), (register, 0x108, 1) | inferred |
| 453 | 0x6442ec | (register, 0x4070, 8) = copy((const, 0x1, 8)) | (register, 0x4070, 8) | (const, 0x1, 8) | inferred |
| 454 | 0x6442f0 | branch((ram, 0x644ed4, 1)) |  | (ram, 0x644ed4, 1) | inferred |
| 455 | 0x6442f0 | (unique, 0x10000ba8, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000ba8, 8) | (register, 0x4070, 8) | inferred |
| 456 | 0x6442f4 | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 457 | 0x6442f8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 458 | 0x6442fc | if ((register, 0x108, 1)) goto (ram, 0x6443bc, 1) |  | (ram, 0x6443bc, 1), (register, 0x108, 1) | inferred |
| 459 | 0x644300 | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 460 | 0x644304 | branch((ram, 0x644f1c, 1)) |  | (ram, 0x644f1c, 1) | inferred |
| 461 | 0x644304 | (unique, 0x10000cc8, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000cc8, 8) | (register, 0x4080, 8) | inferred |
| 462 | 0x644308 | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 463 | 0x64430c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 464 | 0x644310 | if ((register, 0x108, 1)) goto (ram, 0x6443d0, 1) |  | (ram, 0x6443d0, 1), (register, 0x108, 1) | inferred |
| 465 | 0x644314 | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 466 | 0x644318 | branch((ram, 0x644f5c, 1)) |  | (ram, 0x644f5c, 1) | inferred |
| 467 | 0x644318 | (unique, 0x10000c80, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000c80, 8) | (register, 0x4080, 8) | inferred |
| 468 | 0x64431c | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 469 | 0x644320 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 470 | 0x644324 | if ((register, 0x108, 1)) goto (ram, 0x6443e4, 1) |  | (ram, 0x6443e4, 1), (register, 0x108, 1) | inferred |
| 471 | 0x644328 | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 472 | 0x64432c | branch((ram, 0x644f9c, 1)) |  | (ram, 0x644f9c, 1) | inferred |
| 473 | 0x64432c | (unique, 0x10000c38, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000c38, 8) | (register, 0x4080, 8) | inferred |
| 474 | 0x644330 | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 475 | 0x644334 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 476 | 0x644338 | if ((register, 0x108, 1)) goto (ram, 0x6443f8, 1) |  | (ram, 0x6443f8, 1), (register, 0x108, 1) | inferred |
| 477 | 0x64433c | (register, 0x4080, 8) = copy((const, 0x1, 8)) | (register, 0x4080, 8) | (const, 0x1, 8) | inferred |
| 478 | 0x644340 | branch((ram, 0x644fdc, 1)) |  | (ram, 0x644fdc, 1) | inferred |
| 479 | 0x644340 | (unique, 0x10000bf0, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000bf0, 8) | (register, 0x4080, 8) | inferred |
| 480 | 0x644344 | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 481 | 0x644348 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 482 | 0x64434c | if ((register, 0x108, 1)) goto (ram, 0x64440c, 1) |  | (ram, 0x64440c, 1), (register, 0x108, 1) | inferred |
| 483 | 0x644350 | (register, 0x4090, 8) = copy((const, 0x1, 8)) | (register, 0x4090, 8) | (const, 0x1, 8) | inferred |
| 484 | 0x644354 | branch((ram, 0x645024, 1)) |  | (ram, 0x645024, 1) | inferred |
| 485 | 0x644354 | (unique, 0x10000de8, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000de8, 8) | (register, 0x4090, 8) | inferred |
| 486 | 0x644358 | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 487 | 0x64435c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 488 | 0x644360 | if ((register, 0x108, 1)) goto (ram, 0x644420, 1) |  | (ram, 0x644420, 1), (register, 0x108, 1) | inferred |
| 489 | 0x644364 | (register, 0x4090, 8) = copy((const, 0x1, 8)) | (register, 0x4090, 8) | (const, 0x1, 8) | inferred |
| 490 | 0x644368 | branch((ram, 0x645064, 1)) |  | (ram, 0x645064, 1) | inferred |
| 491 | 0x644368 | (unique, 0x10000da0, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000da0, 8) | (register, 0x4090, 8) | inferred |
| 492 | 0x64436c | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 493 | 0x644370 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 494 | 0x644374 | if ((register, 0x108, 1)) goto (ram, 0x644434, 1) |  | (ram, 0x644434, 1), (register, 0x108, 1) | inferred |
| 495 | 0x644378 | (register, 0x4090, 8) = copy((const, 0x1, 8)) | (register, 0x4090, 8) | (const, 0x1, 8) | inferred |
| 496 | 0x64437c | branch((ram, 0x6450a4, 1)) |  | (ram, 0x6450a4, 1) | inferred |
| 497 | 0x64437c | (unique, 0x10000d58, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000d58, 8) | (register, 0x4090, 8) | inferred |
| 498 | 0x644380 | (stack, 0xffffffffffffff6d, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x1, 8) | inferred |
| 499 | 0x644384 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -143 | local_8f | undefined1 | local | 0 | 0 | 0 |
| -142 | local_8e | undefined1 | local | 0 | 0 | 0 |
| -141 | local_8d | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 341 | **Edges:** 503

```mermaid
flowchart TD
    BB0["Block 0\n0x643fb4\n0x644124"]
    BB1["Block 1\n0x644128\n0x644138"]
    BB2["Block 2\n0x644ccc\n0x644dec"]
    BB3["Block 3\n0x644df0\n0x644e00"]
    BB4["Block 4\n0x644e04\n0x644e10"]
    BB5["Block 5\n0x644e14\n0x644e1c"]
    BB6["Block 6\n0x644e28\n0x644e2c"]
    BB7["Block 7\n0x644e38\n0x644e3c"]
    BB8["Block 8\n0x644e30\n0x644e34"]
    BB9["Block 9\n0x644e20\n0x644e24"]
    BB10["Block 10\n0x644e40\n0x644e50"]
    BB11["Block 11\n0x644e54\n0x644e60"]
    BB12["Block 12\n0x644e64\n0x644e70"]
    BB13["Block 13\n0x644e74\n0x644e80"]
    BB14["Block 14\n0x64413c\n0x644144"]
    BB15["Block 15\n0x644204\n0x644214"]
    BB16["Block 16\n0x644148\n0x64414c"]
    BB17["Block 17\n0x644e84\n0x644e84"]
    BB18["Block 18\n0x644e88\n0x644e90"]
    BB19["Block 19\n0x644e94\n0x644ea0"]
    BB20["Block 20\n0x644ea4\n0x644eb0"]
    BB21["Block 21\n0x644eb4\n0x644ec0"]
    BB22["Block 22\n0x644150\n0x644158"]
    BB23["Block 23\n0x644218\n0x644220"]
    BB24["Block 24\n0x644224\n0x644228"]
    BB25["Block 25\n0x6442e0\n0x6442e8"]
    BB26["Block 26\n0x6443a8\n0x6443b0"]
    BB27["Block 27\n0x6443b4\n0x6443b8"]
    BB28["Block 28\n0x644470\n0x644478"]
    BB29["Block 29\n0x644538\n0x644540"]
    BB30["Block 30\n0x644544\n0x644548"]
    BB31["Block 31\n0x644600\n0x644608"]
    BB32["Block 32\n0x6446c8\n0x6446d0"]
    BB33["Block 33\n0x6446d4\n0x6446d8"]
    BB34["Block 34\n0x644790\n0x644798"]
    BB35["Block 35\n0x644858\n0x644860"]
    BB36["Block 36\n0x644864\n0x644868"]
    BB37["Block 37\n0x644920\n0x644928"]
    BB38["Block 38\n0x6449e8\n0x6449f0"]
    BB39["Block 39\n0x6449f4\n0x6449f8"]
    BB40["Block 40\n0x644ab0\n0x644ab8"]
    BB41["Block 41\n0x644b78\n0x644b80"]
    BB42["Block 42\n0x644b84\n0x644b88"]
    BB43["Block 43\n0x644c3c\n0x644c44"]
    BB44["Block 44\n0x644c44\n0x644c44"]
    BB45["Block 45\n0x644abc\n0x644ac0"]
    BB46["Block 46\n0x64492c\n0x644930"]
    BB47["Block 47\n0x64479c\n0x6447a0"]
    BB48["Block 48\n0x64460c\n0x644610"]
    BB49["Block 49\n0x64447c\n0x644480"]
    BB50["Block 50\n0x6442ec\n0x6442f0"]
    BB51["Block 51\n0x64415c\n0x644160"]
    BB52["Block 52\n0x644ec4\n0x644ec4"]
    BB53["Block 53\n0x644ec8\n0x644ed0"]
    BB54["Block 54\n0x644ed4\n0x644ee0"]
    BB55["Block 55\n0x644ee4\n0x644ef8"]
    BB56["Block 56\n0x644efc\n0x644f08"]
    BB57["Block 57\n0x644164\n0x64416c"]
    BB58["Block 58\n0x64422c\n0x644234"]
    BB59["Block 59\n0x644238\n0x64423c"]
    BB60["Block 60\n0x6442f4\n0x6442fc"]
    BB61["Block 61\n0x6443bc\n0x6443c4"]
    BB62["Block 62\n0x6443c8\n0x6443cc"]
    BB63["Block 63\n0x644484\n0x64448c"]
    BB64["Block 64\n0x64454c\n0x644554"]
    BB65["Block 65\n0x644558\n0x64455c"]
    BB66["Block 66\n0x644614\n0x64461c"]
    BB67["Block 67\n0x6446dc\n0x6446e4"]
    BB68["Block 68\n0x6446e8\n0x6446ec"]
    BB69["Block 69\n0x6447a4\n0x6447ac"]
    BB70["Block 70\n0x64486c\n0x644874"]
    BB71["Block 71\n0x644878\n0x64487c"]
    BB72["Block 72\n0x644934\n0x64493c"]
    BB73["Block 73\n0x6449fc\n0x644a04"]
    BB74["Block 74\n0x644a08\n0x644a0c"]
    BB75["Block 75\n0x644ac4\n0x644acc"]
    BB76["Block 76\n0x644b8c\n0x644b94"]
    BB77["Block 77\n0x644b98\n0x644b9c"]
    BB78["Block 78\n0x644c4c\n0x644c54"]
    BB79["Block 79\n0x644c54\n0x644c54"]
    BB80["Block 80\n0x644ad0\n0x644ad4"]
    BB81["Block 81\n0x644940\n0x644944"]
    BB82["Block 82\n0x6447b0\n0x6447b4"]
    BB83["Block 83\n0x644620\n0x644624"]
    BB84["Block 84\n0x644490\n0x644494"]
    BB85["Block 85\n0x644300\n0x644304"]
    BB86["Block 86\n0x644170\n0x644174"]
    BB87["Block 87\n0x644f0c\n0x644f0c"]
    BB88["Block 88\n0x644f10\n0x644f18"]
    BB89["Block 89\n0x644f1c\n0x644f28"]
    BB90["Block 90\n0x644f2c\n0x644f38"]
    BB91["Block 91\n0x644f3c\n0x644f48"]
    BB92["Block 92\n0x644178\n0x644180"]
    BB93["Block 93\n0x644240\n0x644248"]
    BB94["Block 94\n0x64424c\n0x644250"]
    BB95["Block 95\n0x644308\n0x644310"]
    BB96["Block 96\n0x6443d0\n0x6443d8"]
    BB97["Block 97\n0x6443dc\n0x6443e0"]
    BB98["Block 98\n0x644498\n0x6444a0"]
    BB99["Block 99\n0x644560\n0x644568"]
    BB100["Block 100\n0x64456c\n0x644570"]
    BB101["Block 101\n0x644628\n0x644630"]
    BB102["Block 102\n0x6446f0\n0x6446f8"]
    BB103["Block 103\n0x6446fc\n0x644700"]
    BB104["Block 104\n0x6447b8\n0x6447c0"]
    BB105["Block 105\n0x644880\n0x644888"]
    BB106["Block 106\n0x64488c\n0x644890"]
    BB107["Block 107\n0x644948\n0x644950"]
    BB108["Block 108\n0x644a10\n0x644a18"]
    BB109["Block 109\n0x644a1c\n0x644a20"]
    BB110["Block 110\n0x644ad8\n0x644ae0"]
    BB111["Block 111\n0x644ba0\n0x644ba8"]
    BB112["Block 112\n0x644bac\n0x644bb0"]
    BB113["Block 113\n0x644c5c\n0x644c64"]
    BB114["Block 114\n0x644c64\n0x644c64"]
    BB115["Block 115\n0x644ae4\n0x644ae8"]
    BB116["Block 116\n0x644954\n0x644958"]
    BB117["Block 117\n0x6447c4\n0x6447c8"]
    BB118["Block 118\n0x644634\n0x644638"]
    BB119["Block 119\n0x6444a4\n0x6444a8"]
    BB120["Block 120\n0x644314\n0x644318"]
    BB121["Block 121\n0x644184\n0x644188"]
    BB122["Block 122\n0x644f4c\n0x644f4c"]
    BB123["Block 123\n0x644f50\n0x644f58"]
    BB124["Block 124\n0x644f5c\n0x644f68"]
    BB125["Block 125\n0x644f6c\n0x644f78"]
    BB126["Block 126\n0x644f7c\n0x644f88"]
    BB127["Block 127\n0x64418c\n0x644194"]
    BB128["Block 128\n0x644254\n0x64425c"]
    BB129["Block 129\n0x644260\n0x644264"]
    BB130["Block 130\n0x64431c\n0x644324"]
    BB131["Block 131\n0x6443e4\n0x6443ec"]
    BB132["Block 132\n0x6443f0\n0x6443f4"]
    BB133["Block 133\n0x6444ac\n0x6444b4"]
    BB134["Block 134\n0x644574\n0x64457c"]
    BB135["Block 135\n0x644580\n0x644584"]
    BB136["Block 136\n0x64463c\n0x644644"]
    BB137["Block 137\n0x644704\n0x64470c"]
    BB138["Block 138\n0x644710\n0x644714"]
    BB139["Block 139\n0x6447cc\n0x6447d4"]
    BB140["Block 140\n0x644894\n0x64489c"]
    BB141["Block 141\n0x6448a0\n0x6448a4"]
    BB142["Block 142\n0x64495c\n0x644964"]
    BB143["Block 143\n0x644a24\n0x644a2c"]
    BB144["Block 144\n0x644a30\n0x644a34"]
    BB145["Block 145\n0x644aec\n0x644af4"]
    BB146["Block 146\n0x644bb4\n0x644bbc"]
    BB147["Block 147\n0x644bc0\n0x644bc4"]
    BB148["Block 148\n0x644c6c\n0x644c74"]
    BB149["Block 149\n0x644c74\n0x644c74"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB55
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB52
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB51
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB53
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB50
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB53
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB49
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB53
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB48
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB53
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB47
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB53
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB53
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB53
    BB43 -->|"branch false"| BB54
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB54
    BB45 -->|"fallthrough"| BB54
    BB46 -->|"fallthrough"| BB54
    BB47 -->|"fallthrough"| BB54
    BB48 -->|"fallthrough"| BB54
    BB49 -->|"fallthrough"| BB54
    BB50 -->|"fallthrough"| BB54
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB90
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB87
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB86
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB88
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB85
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB88
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB84
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB88
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB83
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB88
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB82
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB88
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB81
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB88
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB80
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB88
    BB78 -->|"branch false"| BB89
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB89
    BB80 -->|"fallthrough"| BB89
    BB81 -->|"fallthrough"| BB89
    BB82 -->|"fallthrough"| BB89
    BB83 -->|"fallthrough"| BB89
    BB84 -->|"fallthrough"| BB89
    BB85 -->|"fallthrough"| BB89
    BB86 -->|"fallthrough"| BB89
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB125
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB122
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB121
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB123
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB120
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB123
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB119
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB123
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB118
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB123
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB117
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB123
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB116
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB123
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB115
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB123
    BB113 -->|"branch false"| BB124
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB124
    BB115 -->|"fallthrough"| BB124
    BB116 -->|"fallthrough"| BB124
    BB117 -->|"fallthrough"| BB124
    BB118 -->|"fallthrough"| BB124
    BB119 -->|"fallthrough"| BB124
    BB120 -->|"fallthrough"| BB124
    BB121 -->|"fallthrough"| BB124
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB127
    BB127 -->|"branch false"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB130 -->|"branch false"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB133 -->|"branch false"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB136 -->|"branch false"| BB137
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB139 -->|"branch false"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB142 -->|"branch false"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB145 -->|"branch false"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB148 -->|"branch true"| BB149
    MORE["... 191 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643fb4 | 0x644124 | 0 | 2 |
| 1 | 0x644128 | 0x644138 | 1 | 1 |
| 2 | 0x644ccc | 0x644dec | 2 | 2 |
| 3 | 0x644df0 | 0x644e00 | 1 | 1 |
| 4 | 0x644e04 | 0x644e10 | 2 | 2 |
| 5 | 0x644e14 | 0x644e1c | 1 | 2 |
| 6 | 0x644e28 | 0x644e2c | 1 | 2 |
| 7 | 0x644e38 | 0x644e3c | 1 | 1 |
| 8 | 0x644e30 | 0x644e34 | 1 | 1 |
| 9 | 0x644e20 | 0x644e24 | 1 | 1 |
| 10 | 0x644e40 | 0x644e50 | 2 | 1 |
| 11 | 0x644e54 | 0x644e60 | 2 | 1 |
| 12 | 0x644e64 | 0x644e70 | 2 | 2 |
| 13 | 0x644e74 | 0x644e80 | 1 | 2 |
| 14 | 0x64413c | 0x644144 | 1 | 2 |
| 15 | 0x644204 | 0x644214 | 1 | 1 |
| 16 | 0x644148 | 0x64414c | 1 | 1 |
| 17 | 0x644e84 | 0x644e84 | 1 | 1 |
| 18 | 0x644e88 | 0x644e90 | 2 | 1 |
| 19 | 0x644e94 | 0x644ea0 | 2 | 1 |
| 20 | 0x644ea4 | 0x644eb0 | 2 | 2 |
| 21 | 0x644eb4 | 0x644ec0 | 1 | 2 |
| 22 | 0x644150 | 0x644158 | 1 | 2 |
| 23 | 0x644218 | 0x644220 | 1 | 2 |
| 24 | 0x644224 | 0x644228 | 1 | 1 |
| 25 | 0x6442e0 | 0x6442e8 | 1 | 2 |
| 26 | 0x6443a8 | 0x6443b0 | 1 | 2 |
| 27 | 0x6443b4 | 0x6443b8 | 1 | 1 |
| 28 | 0x644470 | 0x644478 | 1 | 2 |
| 29 | 0x644538 | 0x644540 | 1 | 2 |
| 30 | 0x644544 | 0x644548 | 1 | 1 |
| 31 | 0x644600 | 0x644608 | 1 | 2 |
| 32 | 0x6446c8 | 0x6446d0 | 1 | 2 |
| 33 | 0x6446d4 | 0x6446d8 | 1 | 1 |
| 34 | 0x644790 | 0x644798 | 1 | 2 |
| 35 | 0x644858 | 0x644860 | 1 | 2 |
| 36 | 0x644864 | 0x644868 | 1 | 1 |
| 37 | 0x644920 | 0x644928 | 1 | 2 |
| 38 | 0x6449e8 | 0x6449f0 | 1 | 2 |
| 39 | 0x6449f4 | 0x6449f8 | 1 | 1 |
| 40 | 0x644ab0 | 0x644ab8 | 1 | 2 |
| 41 | 0x644b78 | 0x644b80 | 1 | 2 |
| 42 | 0x644b84 | 0x644b88 | 1 | 1 |
| 43 | 0x644c3c | 0x644c44 | 1 | 2 |
| 44 | 0x644c44 | 0x644c44 | 1 | 1 |
| 45 | 0x644abc | 0x644ac0 | 1 | 1 |
| 46 | 0x64492c | 0x644930 | 1 | 1 |
| 47 | 0x64479c | 0x6447a0 | 1 | 1 |
| 48 | 0x64460c | 0x644610 | 1 | 1 |
| 49 | 0x64447c | 0x644480 | 1 | 1 |
| 50 | 0x6442ec | 0x6442f0 | 1 | 1 |
| 51 | 0x64415c | 0x644160 | 1 | 1 |
| 52 | 0x644ec4 | 0x644ec4 | 1 | 1 |
| 53 | 0x644ec8 | 0x644ed0 | 8 | 1 |
| 54 | 0x644ed4 | 0x644ee0 | 10 | 1 |
| 55 | 0x644ee4 | 0x644ef8 | 2 | 2 |
| 56 | 0x644efc | 0x644f08 | 1 | 2 |
| 57 | 0x644164 | 0x64416c | 1 | 2 |
| 58 | 0x64422c | 0x644234 | 1 | 2 |
| 59 | 0x644238 | 0x64423c | 1 | 1 |
| 60 | 0x6442f4 | 0x6442fc | 1 | 2 |
| 61 | 0x6443bc | 0x6443c4 | 1 | 2 |
| 62 | 0x6443c8 | 0x6443cc | 1 | 1 |
| 63 | 0x644484 | 0x64448c | 1 | 2 |
| 64 | 0x64454c | 0x644554 | 1 | 2 |
| 65 | 0x644558 | 0x64455c | 1 | 1 |
| 66 | 0x644614 | 0x64461c | 1 | 2 |
| 67 | 0x6446dc | 0x6446e4 | 1 | 2 |
| 68 | 0x6446e8 | 0x6446ec | 1 | 1 |
| 69 | 0x6447a4 | 0x6447ac | 1 | 2 |
| 70 | 0x64486c | 0x644874 | 1 | 2 |
| 71 | 0x644878 | 0x64487c | 1 | 1 |
| 72 | 0x644934 | 0x64493c | 1 | 2 |
| 73 | 0x6449fc | 0x644a04 | 1 | 2 |
| 74 | 0x644a08 | 0x644a0c | 1 | 1 |
| 75 | 0x644ac4 | 0x644acc | 1 | 2 |
| 76 | 0x644b8c | 0x644b94 | 1 | 2 |
| 77 | 0x644b98 | 0x644b9c | 1 | 1 |
| 78 | 0x644c4c | 0x644c54 | 1 | 2 |
| 79 | 0x644c54 | 0x644c54 | 1 | 1 |
| 80 | 0x644ad0 | 0x644ad4 | 1 | 1 |
| 81 | 0x644940 | 0x644944 | 1 | 1 |
| 82 | 0x6447b0 | 0x6447b4 | 1 | 1 |
| 83 | 0x644620 | 0x644624 | 1 | 1 |
| 84 | 0x644490 | 0x644494 | 1 | 1 |
| 85 | 0x644300 | 0x644304 | 1 | 1 |
| 86 | 0x644170 | 0x644174 | 1 | 1 |
| 87 | 0x644f0c | 0x644f0c | 1 | 1 |
| 88 | 0x644f10 | 0x644f18 | 8 | 1 |
| 89 | 0x644f1c | 0x644f28 | 10 | 1 |
| 90 | 0x644f2c | 0x644f38 | 2 | 2 |
| 91 | 0x644f3c | 0x644f48 | 1 | 2 |
| 92 | 0x644178 | 0x644180 | 1 | 2 |
| 93 | 0x644240 | 0x644248 | 1 | 2 |
| 94 | 0x64424c | 0x644250 | 1 | 1 |
| 95 | 0x644308 | 0x644310 | 1 | 2 |
| 96 | 0x6443d0 | 0x6443d8 | 1 | 2 |
| 97 | 0x6443dc | 0x6443e0 | 1 | 1 |
| 98 | 0x644498 | 0x6444a0 | 1 | 2 |
| 99 | 0x644560 | 0x644568 | 1 | 2 |
| 100 | 0x64456c | 0x644570 | 1 | 1 |
| 101 | 0x644628 | 0x644630 | 1 | 2 |
| 102 | 0x6446f0 | 0x6446f8 | 1 | 2 |
| 103 | 0x6446fc | 0x644700 | 1 | 1 |
| 104 | 0x6447b8 | 0x6447c0 | 1 | 2 |
| 105 | 0x644880 | 0x644888 | 1 | 2 |
| 106 | 0x64488c | 0x644890 | 1 | 1 |
| 107 | 0x644948 | 0x644950 | 1 | 2 |
| 108 | 0x644a10 | 0x644a18 | 1 | 2 |
| 109 | 0x644a1c | 0x644a20 | 1 | 1 |
| 110 | 0x644ad8 | 0x644ae0 | 1 | 2 |
| 111 | 0x644ba0 | 0x644ba8 | 1 | 2 |
| 112 | 0x644bac | 0x644bb0 | 1 | 1 |
| 113 | 0x644c5c | 0x644c64 | 1 | 2 |
| 114 | 0x644c64 | 0x644c64 | 1 | 1 |
| 115 | 0x644ae4 | 0x644ae8 | 1 | 1 |
| 116 | 0x644954 | 0x644958 | 1 | 1 |
| 117 | 0x6447c4 | 0x6447c8 | 1 | 1 |
| 118 | 0x644634 | 0x644638 | 1 | 1 |
| 119 | 0x6444a4 | 0x6444a8 | 1 | 1 |
| 120 | 0x644314 | 0x644318 | 1 | 1 |
| 121 | 0x644184 | 0x644188 | 1 | 1 |
| 122 | 0x644f4c | 0x644f4c | 1 | 1 |
| 123 | 0x644f50 | 0x644f58 | 8 | 1 |
| 124 | 0x644f5c | 0x644f68 | 10 | 1 |
| 125 | 0x644f6c | 0x644f78 | 2 | 2 |
| 126 | 0x644f7c | 0x644f88 | 1 | 2 |
| 127 | 0x64418c | 0x644194 | 1 | 2 |
| 128 | 0x644254 | 0x64425c | 1 | 2 |
| 129 | 0x644260 | 0x644264 | 1 | 1 |
| 130 | 0x64431c | 0x644324 | 1 | 2 |
| 131 | 0x6443e4 | 0x6443ec | 1 | 2 |
| 132 | 0x6443f0 | 0x6443f4 | 1 | 1 |
| 133 | 0x6444ac | 0x6444b4 | 1 | 2 |
| 134 | 0x644574 | 0x64457c | 1 | 2 |
| 135 | 0x644580 | 0x644584 | 1 | 1 |
| 136 | 0x64463c | 0x644644 | 1 | 2 |
| 137 | 0x644704 | 0x64470c | 1 | 2 |
| 138 | 0x644710 | 0x644714 | 1 | 1 |
| 139 | 0x6447cc | 0x6447d4 | 1 | 2 |
| 140 | 0x644894 | 0x64489c | 1 | 2 |
| 141 | 0x6448a0 | 0x6448a4 | 1 | 1 |
| 142 | 0x64495c | 0x644964 | 1 | 2 |
| 143 | 0x644a24 | 0x644a2c | 1 | 2 |
| 144 | 0x644a30 | 0x644a34 | 1 | 1 |
| 145 | 0x644aec | 0x644af4 | 1 | 2 |
| 146 | 0x644bb4 | 0x644bbc | 1 | 2 |
| 147 | 0x644bc0 | 0x644bc4 | 1 | 1 |
| 148 | 0x644c6c | 0x644c74 | 1 | 2 |
| 149 | 0x644c74 | 0x644c74 | 1 | 1 |
| 150 | 0x644af8 | 0x644afc | 1 | 1 |
| 151 | 0x644968 | 0x64496c | 1 | 1 |
| 152 | 0x6447d8 | 0x6447dc | 1 | 1 |
| 153 | 0x644648 | 0x64464c | 1 | 1 |
| 154 | 0x6444b8 | 0x6444bc | 1 | 1 |
| 155 | 0x644328 | 0x64432c | 1 | 1 |
| 156 | 0x644198 | 0x64419c | 1 | 1 |
| 157 | 0x644f8c | 0x644f8c | 1 | 1 |
| 158 | 0x644f90 | 0x644f98 | 8 | 1 |
| 159 | 0x644f9c | 0x644fa8 | 10 | 1 |
| 160 | 0x644fac | 0x644fb8 | 2 | 2 |
| 161 | 0x644fbc | 0x644fc8 | 1 | 2 |
| 162 | 0x6441a0 | 0x6441a8 | 1 | 2 |
| 163 | 0x644268 | 0x644270 | 1 | 2 |
| 164 | 0x644274 | 0x644278 | 1 | 1 |
| 165 | 0x644330 | 0x644338 | 1 | 2 |
| 166 | 0x6443f8 | 0x644400 | 1 | 2 |
| 167 | 0x644404 | 0x644408 | 1 | 1 |
| 168 | 0x6444c0 | 0x6444c8 | 1 | 2 |
| 169 | 0x644588 | 0x644590 | 1 | 2 |
| 170 | 0x644594 | 0x644598 | 1 | 1 |
| 171 | 0x644650 | 0x644658 | 1 | 2 |
| 172 | 0x644718 | 0x644720 | 1 | 2 |
| 173 | 0x644724 | 0x644728 | 1 | 1 |
| 174 | 0x6447e0 | 0x6447e8 | 1 | 2 |
| 175 | 0x6448a8 | 0x6448b0 | 1 | 2 |
| 176 | 0x6448b4 | 0x6448b8 | 1 | 1 |
| 177 | 0x644970 | 0x644978 | 1 | 2 |
| 178 | 0x644a38 | 0x644a40 | 1 | 2 |
| 179 | 0x644a44 | 0x644a48 | 1 | 1 |
| 180 | 0x644b00 | 0x644b08 | 1 | 2 |
| 181 | 0x644bc8 | 0x644bd0 | 1 | 2 |
| 182 | 0x644bd4 | 0x644bd8 | 1 | 1 |
| 183 | 0x644c7c | 0x644c84 | 1 | 2 |
| 184 | 0x644c84 | 0x644c84 | 1 | 1 |
| 185 | 0x644b0c | 0x644b10 | 1 | 1 |
| 186 | 0x64497c | 0x644980 | 1 | 1 |
| 187 | 0x6447ec | 0x6447f0 | 1 | 1 |
| 188 | 0x64465c | 0x644660 | 1 | 1 |
| 189 | 0x6444cc | 0x6444d0 | 1 | 1 |
| 190 | 0x64433c | 0x644340 | 1 | 1 |
| 191 | 0x6441ac | 0x6441b0 | 1 | 1 |
| 192 | 0x644fcc | 0x644fcc | 1 | 1 |
| 193 | 0x644fd0 | 0x644fd8 | 8 | 1 |
| 194 | 0x644fdc | 0x644fe8 | 10 | 1 |
| 195 | 0x644fec | 0x645000 | 2 | 2 |
| 196 | 0x645004 | 0x645010 | 1 | 2 |
| 197 | 0x6441b4 | 0x6441bc | 1 | 2 |
| 198 | 0x64427c | 0x644284 | 1 | 2 |
| 199 | 0x644288 | 0x64428c | 1 | 1 |
| 200 | 0x644344 | 0x64434c | 1 | 2 |
| 201 | 0x64440c | 0x644414 | 1 | 2 |
| 202 | 0x644418 | 0x64441c | 1 | 1 |
| 203 | 0x6444d4 | 0x6444dc | 1 | 2 |
| 204 | 0x64459c | 0x6445a4 | 1 | 2 |
| 205 | 0x6445a8 | 0x6445ac | 1 | 1 |
| 206 | 0x644664 | 0x64466c | 1 | 2 |
| 207 | 0x64472c | 0x644734 | 1 | 2 |
| 208 | 0x644738 | 0x64473c | 1 | 1 |
| 209 | 0x6447f4 | 0x6447fc | 1 | 2 |
| 210 | 0x6448bc | 0x6448c4 | 1 | 2 |
| 211 | 0x6448c8 | 0x6448cc | 1 | 1 |
| 212 | 0x644984 | 0x64498c | 1 | 2 |
| 213 | 0x644a4c | 0x644a54 | 1 | 2 |
| 214 | 0x644a58 | 0x644a5c | 1 | 1 |
| 215 | 0x644b14 | 0x644b1c | 1 | 2 |
| 216 | 0x644bdc | 0x644be4 | 1 | 2 |
| 217 | 0x644be8 | 0x644bec | 1 | 1 |
| 218 | 0x644c8c | 0x644c94 | 1 | 2 |
| 219 | 0x644c94 | 0x644c94 | 1 | 1 |
| 220 | 0x644b20 | 0x644b24 | 1 | 1 |
| 221 | 0x644990 | 0x644994 | 1 | 1 |
| 222 | 0x644800 | 0x644804 | 1 | 1 |
| 223 | 0x644670 | 0x644674 | 1 | 1 |
| 224 | 0x6444e0 | 0x6444e4 | 1 | 1 |
| 225 | 0x644350 | 0x644354 | 1 | 1 |
| 226 | 0x6441c0 | 0x6441c4 | 1 | 1 |
| 227 | 0x645014 | 0x645014 | 1 | 1 |
| 228 | 0x645018 | 0x645020 | 8 | 1 |
| 229 | 0x645024 | 0x645030 | 10 | 1 |
| 230 | 0x645034 | 0x645040 | 2 | 2 |
| 231 | 0x645044 | 0x645050 | 1 | 2 |
| 232 | 0x6441c8 | 0x6441d0 | 1 | 2 |
| 233 | 0x644290 | 0x644298 | 1 | 2 |
| 234 | 0x64429c | 0x6442a0 | 1 | 1 |
| 235 | 0x644358 | 0x644360 | 1 | 2 |
| 236 | 0x644420 | 0x644428 | 1 | 2 |
| 237 | 0x64442c | 0x644430 | 1 | 1 |
| 238 | 0x6444e8 | 0x6444f0 | 1 | 2 |
| 239 | 0x6445b0 | 0x6445b8 | 1 | 2 |
| 240 | 0x6445bc | 0x6445c0 | 1 | 1 |
| 241 | 0x644678 | 0x644680 | 1 | 2 |
| 242 | 0x644740 | 0x644748 | 1 | 2 |
| 243 | 0x64474c | 0x644750 | 1 | 1 |
| 244 | 0x644808 | 0x644810 | 1 | 2 |
| 245 | 0x6448d0 | 0x6448d8 | 1 | 2 |
| 246 | 0x6448dc | 0x6448e0 | 1 | 1 |
| 247 | 0x644998 | 0x6449a0 | 1 | 2 |
| 248 | 0x644a60 | 0x644a68 | 1 | 2 |
| 249 | 0x644a6c | 0x644a70 | 1 | 1 |
| 250 | 0x644b28 | 0x644b30 | 1 | 2 |
| 251 | 0x644bf0 | 0x644bf8 | 1 | 2 |
| 252 | 0x644bfc | 0x644c00 | 1 | 1 |
| 253 | 0x644c9c | 0x644ca4 | 1 | 2 |
| 254 | 0x644ca4 | 0x644ca4 | 1 | 1 |
| 255 | 0x644b34 | 0x644b38 | 1 | 1 |
| 256 | 0x6449a4 | 0x6449a8 | 1 | 1 |
| 257 | 0x644814 | 0x644818 | 1 | 1 |
| 258 | 0x644684 | 0x644688 | 1 | 1 |
| 259 | 0x6444f4 | 0x6444f8 | 1 | 1 |
| 260 | 0x644364 | 0x644368 | 1 | 1 |
| 261 | 0x6441d4 | 0x6441d8 | 1 | 1 |
| 262 | 0x645054 | 0x645054 | 1 | 1 |
| 263 | 0x645058 | 0x645060 | 8 | 1 |
| 264 | 0x645064 | 0x645070 | 10 | 1 |
| 265 | 0x645074 | 0x645080 | 2 | 2 |
| 266 | 0x645084 | 0x645090 | 1 | 2 |
| 267 | 0x6441dc | 0x6441e4 | 1 | 2 |
| 268 | 0x6442a4 | 0x6442ac | 1 | 2 |
| 269 | 0x6442b0 | 0x6442b4 | 1 | 1 |
| 270 | 0x64436c | 0x644374 | 1 | 2 |
| 271 | 0x644434 | 0x64443c | 1 | 2 |
| 272 | 0x644440 | 0x644444 | 1 | 1 |
| 273 | 0x6444fc | 0x644504 | 1 | 2 |
| 274 | 0x6445c4 | 0x6445cc | 1 | 2 |
| 275 | 0x6445d0 | 0x6445d4 | 1 | 1 |
| 276 | 0x64468c | 0x644694 | 1 | 2 |
| 277 | 0x644754 | 0x64475c | 1 | 2 |
| 278 | 0x644760 | 0x644764 | 1 | 1 |
| 279 | 0x64481c | 0x644824 | 1 | 2 |
| 280 | 0x6448e4 | 0x6448ec | 1 | 2 |
| 281 | 0x6448f0 | 0x6448f4 | 1 | 1 |
| 282 | 0x6449ac | 0x6449b4 | 1 | 2 |
| 283 | 0x644a74 | 0x644a7c | 1 | 2 |
| 284 | 0x644a80 | 0x644a84 | 1 | 1 |
| 285 | 0x644b3c | 0x644b44 | 1 | 2 |
| 286 | 0x644c04 | 0x644c0c | 1 | 2 |
| 287 | 0x644c10 | 0x644c14 | 1 | 1 |
| 288 | 0x644cac | 0x644cb4 | 1 | 2 |
| 289 | 0x644cb4 | 0x644cb4 | 1 | 1 |
| 290 | 0x644b48 | 0x644b4c | 1 | 1 |
| 291 | 0x6449b8 | 0x6449bc | 1 | 1 |
| 292 | 0x644828 | 0x64482c | 1 | 1 |
| 293 | 0x644698 | 0x64469c | 1 | 1 |
| 294 | 0x644508 | 0x64450c | 1 | 1 |
| 295 | 0x644378 | 0x64437c | 1 | 1 |
| 296 | 0x6441e8 | 0x6441ec | 1 | 1 |
| 297 | 0x645094 | 0x645094 | 1 | 1 |
| 298 | 0x645098 | 0x6450a0 | 8 | 1 |
| 299 | 0x6450a4 | 0x6450b0 | 10 | 1 |
| 300 | 0x6450b4 | 0x6450c0 | 2 | 2 |
| 301 | 0x6450c4 | 0x6450d0 | 1 | 2 |
| 302 | 0x6441f0 | 0x6441f8 | 1 | 2 |
| 303 | 0x6442b8 | 0x6442c0 | 1 | 2 |
| 304 | 0x6442c4 | 0x6442c8 | 1 | 1 |
| 305 | 0x644380 | 0x644388 | 1 | 2 |
| 306 | 0x644448 | 0x644450 | 1 | 2 |
| 307 | 0x644454 | 0x644458 | 1 | 1 |
| 308 | 0x644510 | 0x644518 | 1 | 2 |
| 309 | 0x6445d8 | 0x6445e0 | 1 | 2 |
| 310 | 0x6445e4 | 0x6445e8 | 1 | 1 |
| 311 | 0x6446a0 | 0x6446a8 | 1 | 2 |
| 312 | 0x644768 | 0x644770 | 1 | 2 |
| 313 | 0x644774 | 0x644778 | 1 | 1 |
| 314 | 0x644830 | 0x644838 | 1 | 2 |
| 315 | 0x6448f8 | 0x644900 | 1 | 2 |
| 316 | 0x644904 | 0x644908 | 1 | 1 |
| 317 | 0x6449c0 | 0x6449c8 | 1 | 2 |
| 318 | 0x644a88 | 0x644a90 | 1 | 2 |
| 319 | 0x644a94 | 0x644a98 | 1 | 1 |
| 320 | 0x644b50 | 0x644b58 | 1 | 2 |
| 321 | 0x644c18 | 0x644c20 | 1 | 2 |
| 322 | 0x644c24 | 0x644c28 | 1 | 1 |
| 323 | 0x644cbc | 0x644cc4 | 1 | 2 |
| 324 | 0x644cc4 | 0x644cc4 | 1 | 1 |
| 325 | 0x644b5c | 0x644b60 | 1 | 1 |
| 326 | 0x6449cc | 0x6449d0 | 1 | 1 |
| 327 | 0x64483c | 0x644840 | 1 | 1 |
| 328 | 0x6446ac | 0x6446b0 | 1 | 1 |
| 329 | 0x64451c | 0x644520 | 1 | 1 |
| 330 | 0x64438c | 0x644390 | 1 | 1 |
| 331 | 0x6441fc | 0x644200 | 1 | 1 |
| 332 | 0x6450d4 | 0x6450d4 | 1 | 1 |
| 333 | 0x6450d8 | 0x6450e0 | 8 | 1 |
| 334 | 0x6450e4 | 0x6450f0 | 10 | 1 |
| 335 | 0x6450f4 | 0x64513c | 2 | 2 |
| 336 | 0x645140 | 0x645174 | 1 | 1 |
| 337 | 0x645178 | 0x6451f4 | 2 | 2 |
| 338 | 0x645204 | 0x645220 | 2 | 2 |
| 339 | 0x645250 | 0x645250 | 1 | 0 |
| 340 | 0x645224 | 0x64524c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 360 | **Edges:** 526

```mermaid
flowchart TD
    BB0["Block 0\n0x643fb4\n0x644127"]
    BB1["Block 1\n0x644128\n0x64413b"]
    BB2["Block 2\n0x64413c\n0x644147"]
    BB3["Block 3\n0x644148\n0x64414f"]
    BB4["Block 4\n0x644150\n0x64415b"]
    BB5["Block 5\n0x64415c\n0x644163"]
    BB6["Block 6\n0x644164\n0x64416f"]
    BB7["Block 7\n0x644170\n0x644177"]
    BB8["Block 8\n0x644178\n0x644183"]
    BB9["Block 9\n0x644184\n0x64418b"]
    BB10["Block 10\n0x64418c\n0x644197"]
    BB11["Block 11\n0x644198\n0x64419f"]
    BB12["Block 12\n0x6441a0\n0x6441ab"]
    BB13["Block 13\n0x6441ac\n0x6441b3"]
    BB14["Block 14\n0x6441b4\n0x6441bf"]
    BB15["Block 15\n0x6441c0\n0x6441c7"]
    BB16["Block 16\n0x6441c8\n0x6441d3"]
    BB17["Block 17\n0x6441d4\n0x6441db"]
    BB18["Block 18\n0x6441dc\n0x6441e7"]
    BB19["Block 19\n0x6441e8\n0x6441ef"]
    BB20["Block 20\n0x6441f0\n0x6441fb"]
    BB21["Block 21\n0x6441fc\n0x644203"]
    BB22["Block 22\n0x644204\n0x64420f"]
    BB23["Block 23\n0x644210\n0x644217"]
    BB24["Block 24\n0x644218\n0x644223"]
    BB25["Block 25\n0x644224\n0x64422b"]
    BB26["Block 26\n0x64422c\n0x644237"]
    BB27["Block 27\n0x644238\n0x64423f"]
    BB28["Block 28\n0x644240\n0x64424b"]
    BB29["Block 29\n0x64424c\n0x644253"]
    BB30["Block 30\n0x644254\n0x64425f"]
    BB31["Block 31\n0x644260\n0x644267"]
    BB32["Block 32\n0x644268\n0x644273"]
    BB33["Block 33\n0x644274\n0x64427b"]
    BB34["Block 34\n0x64427c\n0x644287"]
    BB35["Block 35\n0x644288\n0x64428f"]
    BB36["Block 36\n0x644290\n0x64429b"]
    BB37["Block 37\n0x64429c\n0x6442a3"]
    BB38["Block 38\n0x6442a4\n0x6442af"]
    BB39["Block 39\n0x6442b0\n0x6442b7"]
    BB40["Block 40\n0x6442b8\n0x6442c3"]
    BB41["Block 41\n0x6442c4\n0x6442cb"]
    BB42["Block 42\n0x6442cc\n0x6442d7"]
    BB43["Block 43\n0x6442d8\n0x6442df"]
    BB44["Block 44\n0x6442e0\n0x6442eb"]
    BB45["Block 45\n0x6442ec\n0x6442f3"]
    BB46["Block 46\n0x6442f4\n0x6442ff"]
    BB47["Block 47\n0x644300\n0x644307"]
    BB48["Block 48\n0x644308\n0x644313"]
    BB49["Block 49\n0x644314\n0x64431b"]
    BB50["Block 50\n0x64431c\n0x644327"]
    BB51["Block 51\n0x644328\n0x64432f"]
    BB52["Block 52\n0x644330\n0x64433b"]
    BB53["Block 53\n0x64433c\n0x644343"]
    BB54["Block 54\n0x644344\n0x64434f"]
    BB55["Block 55\n0x644350\n0x644357"]

---

[Next part →](CClothesBuilder_BlendGeometry_0x643fb4_2.md)
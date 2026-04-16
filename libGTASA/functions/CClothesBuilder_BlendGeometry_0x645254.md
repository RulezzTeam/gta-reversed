# Function: `BlendGeometry`

> **Qualified Name:** `CClothesBuilder::BlendGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645254` |
| **Signature** | `RpGeometry * BlendGeometry(RpClump * pClump, char * pName1, char * pName2, float r1, float r2)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 772 |
| **Body Range** | `0x645254` .. `0x645e63` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1430
DWARF DIE: bcf6ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x645254
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RpGeometry * BlendGeometry(RpClump * pClump, char * pName1, char * pName2, float r1, float r2)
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
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: long | long
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RwReal * | RwReal
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: RwTexCoords * | RwTexCoords
 * TYPE: undefined8 | undefined8
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: ulong | ulong
 * TYPE: char[12] | char[12
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Removing unreachable block (ram,0x00645560) */
/* WARNING: Removing unreachable block (ram,0x006455d8) */
/* WARNING: Removing unreachable block (ram,0x006455dc) */
/* WARNING: Removing unreachable block (ram,0x006455e0) */
/* WARNING: Removing unreachable block (ram,0x006455e4) */
/* WARNING: Removing unreachable block (ram,0x00645650) */
/* WARNING: Removing unreachable block (ram,0x006456c8) */
/* WARNING: Removing unreachable block (ram,0x006456cc) */
/* WARNING: Removing unreachable block (ram,0x006456d0) */
/* WARNING: Removing unreachable block (ram,0x006456d4) */
/* WARNING: Removing unreachable block (ram,0x00645740) */
/* WARNING: Removing unreachable block (ram,0x006457b8) */
/* WARNING: Removing unreachable block (ram,0x006457bc) */
/* WARNING: Removing unreachable block (ram,0x006457c0) */
/* WARNING: Removing unreachable block (ram,0x006457c4) */
/* WARNING: Removing unreachable block (ram,0x00645830) */
/* WARNING: Removing unreachable block (ram,0x006458a8) */
/* WARNING: Removing unreachable block (ram,0x006458ac) */
/* WARNING: Removing unreachable block (ram,0x006458b0) */
/* WARNING: Removing unreachable block (ram,0x006458b4) */
/* WARNING: Removing unreachable block (ram,0x00645920) */
/* WARNING: Removing unreachable block (ram,0x00645998) */
/* WARNING: Removing unreachable block (ram,0x0064599c) */
/* WARNING: Removing unreachable block (ram,0x006459a0) */
/* WARNING: Removing unreachable block (ram,0x006459a4) */
/* WARNING: Removing unreachable block (ram,0x00645a10) */
/* WARNING: Removing unreachable block (ram,0x00645a1c) */
/* WARNING: Removing unreachable block (ram,0x0064592c) */
/* WARNING: Removing unreachable block (ram,0x0064583c) */
/* WARNING: Removing unreachable block (ram,0x0064574c) */
/* WARNING: Removing unreachable block (ram,0x0064565c) */
/* WARNING: Removing unreachable block (ram,0x0064556c) */
/* WARNING: Removing unreachable block (ram,0x00645470) */
/* WARNING: Removing unreachable block (ram,0x0064547c) */
/* WARNING: Removing unreachable block (ram,0x006454e8) */
/* ClothesBuilder.cpp:1430
   DWARF DIE: bcf6ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry *
CClothesBuilder::BlendGeometry(RpClump *pClump,char *pName1,char *pName2,float r1,float r2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  RpSkin *pRVar4;
  RwUInt32 *pRVar5;
  RwMatrixWeights *pRVar6;
  RwUInt32 *pRVar7;
  RwMatrixWeights *pRVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  RwV3d *pRVar12;
  RpMorphTarget *pRVar13;
  RwV3d *out;
  RwV3d *pRVar14;
  RwTexCoords *pRVar15;
  RpGeometry *pRVar16;
  char *pcVar17;
  RwReal *pRVar18;
  RpGeometry *geometry;
  RwReal *pRVar19;
  RwTexCoords *pRVar20;
  char *pcVar21;
  RwV3d *pRVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  ulonglong local_d0;
  ulonglong local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  RpGeometry *local_a8;
  RpGeometry *local_a0;
  char local_94 [12];
  long local_88;
  
                    /* Unresolved local var: RpGeometry *[2] morphTargets@[DW_OP_breg31(sp): +72]
                       Unresolved local var: float[9] boneWeights@[DW_OP_breg31(sp): +32]
                       Unresolved local var: uint8[9] boneIndices@[DW_OP_breg31(sp): +92]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: RpAtomic *[2] atomics@[???]
                       Unresolved local var: RwV3d *[2] mtVerts@[???]
                       Unresolved local var: RwV3d *[2] mtNormals@[???]
                       Unresolved local var: RwTexCoords *[2] mtTexCoords@[???]
                       Unresolved local var: BoneIndices *[2] mtBoneIndices@[???]
                       Unresolved local var: RwMatrixWeights *[2] mtVertexWeights@[???] */
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_c8 = 0;
  local_d0 = pName1;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_d0);
  lVar11 = local_c8;
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_c8 = 0;
  local_d0 = pName2;
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_d0);
  lVar3 = local_c8;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RpMorphTarget * pMT@[???]
                       Unresolved local var: RpSkin * pSkin@[???] */
  geometry = *(RpGeometry **)(lVar11 + 0x30);
  pRVar13 = geometry->morphTarget;
  local_a8 = geometry;
  pRVar4 = RpSkinGeometryGetSkin(geometry);
  pRVar22 = pRVar13->verts;
  out = pRVar13->normals;
  pRVar20 = geometry->texCoords[0];
  pRVar5 = RpSkinGetVertexBoneIndices(pRVar4);
  pRVar6 = RpSkinGetVertexBoneWeights(pRVar4);
  pRVar16 = *(RpGeometry **)(lVar3 + 0x30);
  pRVar13 = pRVar16->morphTarget;
  local_a0 = pRVar16;
  pRVar4 = RpSkinGeometryGetSkin(pRVar16);
  pRVar14 = pRVar13->verts;
  pRVar12 = pRVar13->normals;
  pRVar15 = pRVar16->texCoords[0];
  pRVar7 = RpSkinGetVertexBoneIndices(pRVar4);
  pRVar8 = RpSkinGetVertexBoneWeights(pRVar4);
  RpGeometryLock(geometry,0xfff);
  pRVar16 = geometry;
  if (0 < geometry->numVertices) {
    pcVar17 = (char *)((long)pRVar5 + 1);
    iVar9 = 0;
    pcVar21 = (char *)((long)pRVar7 + 3);
    pRVar19 = &pRVar8->w2;
    pRVar18 = &pRVar6->w2;
    do {
      pRVar22->x = pRVar14->x * r2 + r1 * pRVar22->x;
      pRVar22->y = pRVar14->y * r2 + r1 * pRVar22->y;
      pRVar22->z = pRVar14->z * r2 + r1 * pRVar22->z;
      out->x = pRVar12->x * r2 + r1 * out->x;
      out->y = pRVar12->y * r2 + r1 * out->y;
      out->z = pRVar12->z * r2 + r1 * out->z;
      RwV3dNormalize(out,out);
      pRVar20->u = pRVar15->u * r2 + r1 * pRVar20->u;
      pRVar20->v = pRVar15->v * r2 + r1 * pRVar20->v;
      local_c0 = 0.0;
      local_d0 = (char *)0x0;
      local_c8 = 0;
      fVar24 = ((RwMatrixWeights *)(pRVar18 + -2))->w0 * r1;
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
      fVar23 = 0.0;
      if (fVar24 != 0.0) {
        local_94[0] = pcVar17[-1];
        fVar23 = fVar24 + 0.0;
        local_d0 = (char *)(ulong)(uint)fVar23;
      }
      fVar24 = pRVar18[-1];
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
      if (fVar24 * r1 != 0.0) {
        if (fVar23 == 0.0) {
          uVar10 = 0;
LAB_00645ba4:
          *(char *)((ulong)local_94 | uVar10) = *pcVar17;
          *(undefined4 *)(((ulong)&local_d0 | uVar10 << 2) + 4) = 0;
        }
        else {
          if (local_94[0] != *pcVar17) {
            fVar23 = 0.0;
            uVar10 = 1;
            goto LAB_00645ba4;
          }
          uVar10 = 0;
        }
        *(float *)((ulong)&local_d0 | uVar10 << 2) = fVar24 * r1 + fVar23;
      }
      fVar23 = *pRVar18;
      if (fVar23 * r1 != 0.0) {
        if ((float)local_d0 == 0.0) {
          lVar11 = 0;
LAB_00645bec:
          local_94[lVar11] = pcVar17[1];
          *(undefined4 *)((long)&local_d0 + lVar11 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if (local_94[0] != pcVar17[1]) {
            lVar11 = 1;
            goto LAB_00645bec;
          }
          lVar11 = 0;
        }
        *(float *)((long)&local_d0 + lVar11 * 4) =
             fVar23 * r1 + *(float *)((long)&local_d0 + lVar11 * 4);
      }
      fVar23 = pRVar18[1];
      if (fVar23 * r1 != 0.0) {
        cVar1 = pcVar17[2];
        if ((float)local_d0 == 0.0) {
          lVar11 = 0;
LAB_00645c2c:
          local_94[lVar11] = cVar1;
          *(undefined4 *)((long)&local_d0 + lVar11 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if (local_94[0] == cVar1) {
            lVar11 = 0;
          }
          else {
            if (local_d0._4_4_ == 0.0) {
              lVar11 = 1;
              goto LAB_00645c2c;
            }
            if (local_94[1] == cVar1) {
              lVar11 = 1;
            }
            else {
              if ((float)local_c8 == 0.0) {
                lVar11 = 2;
                goto LAB_00645c2c;
              }
              if (local_94[2] == cVar1) {
                lVar11 = 2;
              }
              else {
                if (local_c8._4_4_ == 0.0) {
                  lVar11 = 3;
                  goto LAB_00645c2c;
                }
                if (local_94[3] == cVar1) {
                  lVar11 = 3;
                }
                else {
                  if (local_c0 == 0.0) {
                    lVar11 = 4;
                    goto LAB_00645c2c;
                  }
                  if (local_94[4] == cVar1) {
                    lVar11 = 4;
                  }
                  else {
                    if (local_bc == 0.0) {
                      lVar11 = 5;
                      goto LAB_00645c2c;
                    }
                    if (local_94[5] == cVar1) {
                      lVar11 = 5;
                    }
                    else {
                      if (local_b8 == 0.0) {
                        lVar11 = 6;
                        goto LAB_00645c2c;
                      }
                      if (local_94[6] == cVar1) {
                        lVar11 = 6;
                      }
                      else {
                        if (local_b4 == 0.0) {
                          lVar11 = 7;
                          goto LAB_00645c2c;
                        }
                        lVar11 = 7;
                        if (local_94[7] != cVar1) {
                          lVar11 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_d0 + lVar11 * 4) =
             fVar23 * r1 + *(float *)((long)&local_d0 + lVar11 * 4);
      }
      fVar23 = ((RwMatrixWeights *)(pRVar19 + -2))->w0 * r2;
      if (fVar23 != 0.0) {
        cVar1 = pcVar21[-3];
        if ((float)local_d0 == 0.0) {
          lVar11 = 0;
LAB_00645c6c:
          local_94[lVar11] = cVar1;
          *(undefined4 *)((long)&local_d0 + lVar11 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if (local_94[0] == cVar1) {
            lVar11 = 0;
          }
          else {
            if (local_d0._4_4_ == 0.0) {
              lVar11 = 1;
              goto LAB_00645c6c;
            }
            if (local_94[1] == cVar1) {
              lVar11 = 1;
            }
            else {
              if ((float)local_c8 == 0.0) {
                lVar11 = 2;
                goto LAB_00645c6c;
              }
              if (local_94[2] == cVar1) {
                lVar11 = 2;
              }
              else {
                if (local_c8._4_4_ == 0.0) {
                  lVar11 = 3;
                  goto LAB_00645c6c;
                }
                if (local_94[3] == cVar1) {
                  lVar11 = 3;
                }
                else {
                  if (local_c0 == 0.0) {
                    lVar11 = 4;
                    goto LAB_00645c6c;
                  }
                  if (local_94[4] == cVar1) {
                    lVar11 = 4;
                  }
                  else {
                    if (local_bc == 0.0) {
                      lVar11 = 5;
                      goto LAB_00645c6c;
                    }
                    if (local_94[5] == cVar1) {
                      lVar11 = 5;
                    }
                    else {
                      if (local_b8 == 0.0) {
                        lVar11 = 6;
                        goto LAB_00645c6c;
                      }
                      if (local_94[6] == cVar1) {
                        lVar11 = 6;
                      }
                      else {
                        if (local_b4 == 0.0) {
                          lVar11 = 7;
                          goto LAB_00645c6c;
                        }
                        lVar11 = 7;
                        if (local_94[7] != cVar1) {
                          lVar11 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_d0 + lVar11 * 4) = fVar23 + *(float *)((long)&local_d0 + lVar11 * 4)
        ;
      }
      fVar23 = pRVar19[-1];
      if (fVar23 * r2 != 0.0) {
        cVar1 = pcVar21[-2];
        if ((float)local_d0 == 0.0) {
          lVar11 = 0;
LAB_00645cac:
          local_94[lVar11] = cVar1;
          *(undefined4 *)((long)&local_d0 + lVar11 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if (local_94[0] == cVar1) {
            lVar11 = 0;
          }
          else {
            if (local_d0._4_4_ == 0.0) {
              lVar11 = 1;
              goto LAB_00645cac;
            }
            if (local_94[1] == cVar1) {
              lVar11 = 1;
            }
            else {
              if ((float)local_c8 == 0.0) {
                lVar11 = 2;
                goto LAB_00645cac;
              }
              if (local_94[2] == cVar1) {
                lVar11 = 2;
              }
              else {
                if (local_c8._4_4_ == 0.0) {
                  lVar11 = 3;
                  goto LAB_00645cac;
                }
                if (local_94[3] == cVar1) {
                  lVar11 = 3;
                }
                else {
                  if (local_c0 == 0.0) {
                    lVar11 = 4;
                    goto LAB_00645cac;
                  }
                  if (local_94[4] == cVar1) {
                    lVar11 = 4;
                  }
                  else {
                    if (local_bc == 0.0) {
                      lVar11 = 5;
                      goto LAB_00645cac;
                    }
                    if (local_94[5] == cVar1) {
                      lVar11 = 5;
                    }
                    else {
                      if (local_b8 == 0.0) {
                        lVar11 = 6;
                        goto LAB_00645cac;
                      }
                      if (local_94[6] == cVar1) {
                        lVar11 = 6;
                      }
                      else {
                        if (local_b4 == 0.0) {
                          lVar11 = 7;
                          goto LAB_00645cac;
                        }
                        lVar11 = 7;
                        if (local_94[7] != cVar1) {
                          lVar11 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_d0 + lVar11 * 4) =
             fVar23 * r2 + *(float *)((long)&local_d0 + lVar11 * 4);
      }
      fVar23 = *pRVar19;
      if (fVar23 * r2 != 0.0) {
        cVar1 = pcVar21[-1];
        if ((float)local_d0 == 0.0) {
          lVar11 = 0;
LAB_00645cec:
          local_94[lVar11] = cVar1;
          *(undefined4 *)((long)&local_d0 + lVar11 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if (local_94[0] == cVar1) {
            lVar11 = 0;
          }
          else {
            if (local_d0._4_4_ == 0.0) {
              lVar11 = 1;
              goto LAB_00645cec;
            }
            if (local_94[1] == cVar1) {
              lVar11 = 1;
            }
            else {
              if ((float)local_c8 == 0.0) {
                lVar11 = 2;
                goto LAB_00645cec;
              }
              if (local_94[2] == cVar1) {
                lVar11 = 2;
              }
              else {
                if (local_c8._4_4_ == 0.0) {
                  lVar11 = 3;
                  goto LAB_00645cec;
                }
                if (local_94[3] == cVar1) {
                  lVar11 = 3;
                }
                else {
                  if (local_c0 == 0.0) {
                    lVar11 = 4;
                    goto LAB_00645cec;
                  }
                  if (local_94[4] == cVar1) {
                    lVar11 = 4;
                  }
                  else {
                    if (local_bc == 0.0) {
                      lVar11 = 5;
                      goto LAB_00645cec;
                    }
                    if (local_94[5] == cVar1) {
                      lVar11 = 5;
                    }
                    else {
                      if (local_b8 == 0.0) {
                        lVar11 = 6;
                        goto LAB_00645cec;
                      }
                      if (local_94[6] == cVar1) {
                        lVar11 = 6;
                      }
                      else {
                        if (local_b4 == 0.0) {
                          lVar11 = 7;
                          goto LAB_00645cec;
                        }
                        lVar11 = 7;
                        if (local_94[7] != cVar1) {
                          lVar11 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_d0 + lVar11 * 4) =
             fVar23 * r2 + *(float *)((long)&local_d0 + lVar11 * 4);
      }
      fVar23 = pRVar19[1];
      if (fVar23 * r2 != 0.0) {
        cVar1 = *pcVar21;
        if ((float)local_d0 == 0.0) {
          lVar11 = 0;
LAB_00645d2c:
          local_94[lVar11] = cVar1;
          *(undefined4 *)((long)&local_d0 + lVar11 * 4 + 4) = 0;
        }
        else {
                    /* Begin: inline void AddBoneWeight(float * pWeights, uint8 * pIndices, float
                       weight, int32 index)
                       Unresolved local var: int32 i@[???] */
          if (local_94[0] == cVar1) {
            lVar11 = 0;
          }
          else {
            if (local_d0._4_4_ == 0.0) {
              lVar11 = 1;
              goto LAB_00645d2c;
            }
            if (local_94[1] == cVar1) {
              lVar11 = 1;
            }
            else {
              if ((float)local_c8 == 0.0) {
                lVar11 = 2;
                goto LAB_00645d2c;
              }
              if (local_94[2] == cVar1) {
                lVar11 = 2;
              }
              else {
                if (local_c8._4_4_ == 0.0) {
                  lVar11 = 3;
                  goto LAB_00645d2c;
                }
                if (local_94[3] == cVar1) {
                  lVar11 = 3;
                }
                else {
                  if (local_c0 == 0.0) {
                    lVar11 = 4;
                    goto LAB_00645d2c;
                  }
                  if (local_94[4] == cVar1) {
                    lVar11 = 4;
                  }
                  else {
                    if (local_bc == 0.0) {
                      lVar11 = 5;
                      goto LAB_00645d2c;
                    }
                    if (local_94[5] == cVar1) {
                      lVar11 = 5;
                    }
                    else {
                      if (local_b8 == 0.0) {
                        lVar11 = 6;
                        goto LAB_00645d2c;
                      }
                      if (local_94[6] == cVar1) {
                        lVar11 = 6;
                      }
                      else {
                        if (local_b4 == 0.0) {
                          lVar11 = 7;
                          goto LAB_00645d2c;
                        }
                        lVar11 = 7;
                        if (local_94[7] != cVar1) {
                          lVar11 = 8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(float *)((long)&local_d0 + lVar11 * 4) =
             fVar23 * r2 + *(float *)((long)&local_d0 + lVar11 * 4);
      }
                    /* Begin: lexical_block_11
                       Unresolved local var: int32 j@[???] */
      pcVar17[-1] = local_94[0];
      ((RwMatrixWeights *)(pRVar18 + -2))->w0 = (float)local_d0;
      *pcVar17 = local_94[1];
      pRVar18[-1] = local_d0._4_4_;
      pcVar17[1] = local_94[2];
      *pRVar18 = (float)local_c8;
      pcVar17[2] = local_94[3];
      pRVar18[1] = local_c8._4_4_;
      if (local_c0 != 0.0) {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: float n@[???] */
        fVar25 = pRVar18[-1];
        fVar24 = *pRVar18;
        fVar23 = (float)local_d0 + local_d0._4_4_ + (float)local_c8 + local_c8._4_4_;
        ((RwMatrixWeights *)(pRVar18 + -2))->w0 = ((RwMatrixWeights *)(pRVar18 + -2))->w0 / fVar23;
        pRVar18[-1] = fVar25 / fVar23;
        *pRVar18 = fVar24 / fVar23;
        pRVar18[1] = local_c8._4_4_ / fVar23;
      }
      pcVar17 = pcVar17 + 4;
      pRVar18 = pRVar18 + 4;
      iVar9 = iVar9 + 1;
      pcVar21 = pcVar21 + 4;
      pRVar19 = pRVar19 + 4;
      pRVar22 = pRVar22 + 1;
      pRVar14 = pRVar14 + 1;
      out = out + 1;
      pRVar12 = pRVar12 + 1;
      pRVar20 = pRVar20 + 1;
      pRVar15 = pRVar15 + 1;
      pRVar16 = local_a8;
    } while (iVar9 < geometry->numVertices);
  }
  RpGeometryUnlock(geometry);
  _rpGeometryAddRef(pRVar16);
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return pRVar16;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64527c` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x645280` | **INT_ADD** | `(unique, 0x100007d4, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x645280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x645280` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007d4, 8)` | Type cast without changing bit representation |
| 4 | `0x64528c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x645294` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6452ac` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000322, 8), (...` | Direct function call |
| 7 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100007b4, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6452ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6452ac` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6452ac` | **COPY** | `(unique, 0x10000794, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 24 | `0x6452ac` | **COPY** | `(unique, 0x100007b4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 25 | `0x6452b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6452c0` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6452c4` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000032a, 8), (...` | Direct function call |
| 28 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100007bc, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6452c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6452c4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6452c4` | **COPY** | `(unique, 0x1000079c, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 45 | `0x6452c4` | **COPY** | `(unique, 0x100007bc, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 46 | `0x6452c8` | **INT_ADD** | `(unique, 0x100007dc, 8)` | `(unique, 0x10000794, 8), (const, 0x30, 8)` | Integer addition |
| 47 | `0x6452c8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6452c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007dc, 8)` | Type cast without changing bit representation |
| 49 | `0x6452d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6452d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6452dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40c8, 8)` | Direct function call |
| 52 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100007c4, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6452dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6452dc` | **COPY** | `(unique, 0x100007c4, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 69 | `0x6452e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 70 | `0x6452e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 71 | `0x6452e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6452e0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6452e4` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6452e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6452ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6452ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6452f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6452f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6452fc` | **INT_ADD** | `(unique, 0x100007e4, 8)` | `(unique, 0x1000079c, 8), (const, 0x30, 8)` | Integer addition |
| 110 | `0x6452fc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6452fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007e4, 8)` | Type cast without changing bit representation |
| 112 | `0x645304` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x645304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x645310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x40b8, 8)` | Direct function call |
| 115 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100007cc, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x645310` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x645310` | **COPY** | `(unique, 0x100007cc, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 133 | `0x645314` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x645314` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 135 | `0x645314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x645314` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x645318` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x645318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x645320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d110, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x645320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x64532c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x64532c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x64533c` | **CALL** | `` | `(ram, 0x3257b0, 8), (register, 0x40c8, 8), (const, 0xfff, 4)` | Direct function call |
| 176 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x64533c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x645340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x645340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x64534c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 196 | `0x64534c` | **CBRANCH** | `` | `(ram, 0x645e14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 197 | `0x64534c` | **COPY** | `(unique, 0x100007a4, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 198 | `0x645360` | **INT_ADD** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007ec, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x645360` | **CAST** | `(unique, 0x100007ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x645360` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 201 | `0x645368` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x64536c` | **INT_ADD** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (const, 0x3, 8)` | Integer addition |
| 203 | `0x64536c` | **CAST** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x64536c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000804, 8)` | Type cast without changing bit representation |
| 205 | `0x645370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x645374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x64537c` | **BRANCH** | `` | `(ram, 0x645a88, 1)` | Unconditional jump to target address |
| 208 | `0x645384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 209 | `0x645388` | **CBRANCH** | `` | `(ram, 0x6453f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x64538c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x645390` | **BRANCH** | `` | `(ram, 0x645bf8, 1)` | Unconditional jump to target address |
| 212 | `0x645398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 213 | `0x64539c` | **CBRANCH** | `` | `(ram, 0x64540c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6453a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x6453a4` | **BRANCH** | `` | `(ram, 0x645c38, 1)` | Unconditional jump to target address |
| 216 | `0x6453ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 217 | `0x6453b0` | **CBRANCH** | `` | `(ram, 0x645420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6453b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 219 | `0x6453b8` | **BRANCH** | `` | `(ram, 0x645c78, 1)` | Unconditional jump to target address |
| 220 | `0x6453c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 221 | `0x6453c4` | **CBRANCH** | `` | `(ram, 0x645434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6453c8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 223 | `0x6453cc` | **BRANCH** | `` | `(ram, 0x645cb8, 1)` | Unconditional jump to target address |
| 224 | `0x6453d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 225 | `0x6453d8` | **CBRANCH** | `` | `(ram, 0x645448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6453dc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 227 | `0x6453e0` | **BRANCH** | `` | `(ram, 0x645cf8, 1)` | Unconditional jump to target address |
| 228 | `0x6453e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 229 | `0x6453ec` | **CBRANCH** | `` | `(ram, 0x64545c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6453f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 231 | `0x6453f4` | **BRANCH** | `` | `(ram, 0x645d38, 1)` | Unconditional jump to target address |
| 232 | `0x645404` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 233 | `0x645408` | **BRANCH** | `` | `(ram, 0x645bec, 1)` | Unconditional jump to target address |
| 234 | `0x64540c` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x645410` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 236 | `0x645414` | **CBRANCH** | `` | `(ram, 0x645484, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 237 | `0x645418` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 238 | `0x64541c` | **BRANCH** | `` | `(ram, 0x645c2c, 1)` | Unconditional jump to target address |
| 239 | `0x645420` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x645424` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 241 | `0x645428` | **CBRANCH** | `` | `(ram, 0x645498, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 242 | `0x64542c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 243 | `0x645430` | **BRANCH** | `` | `(ram, 0x645c6c, 1)` | Unconditional jump to target address |
| 244 | `0x645434` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x645438` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 246 | `0x64543c` | **CBRANCH** | `` | `(ram, 0x6454ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 247 | `0x645440` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 248 | `0x645444` | **BRANCH** | `` | `(ram, 0x645cac, 1)` | Unconditional jump to target address |
| 249 | `0x645448` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x64544c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 251 | `0x645450` | **CBRANCH** | `` | `(ram, 0x6454c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 252 | `0x645454` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 253 | `0x645458` | **BRANCH** | `` | `(ram, 0x645cec, 1)` | Unconditional jump to target address |
| 254 | `0x64545c` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x645460` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 256 | `0x645464` | **CBRANCH** | `` | `(ram, 0x6454d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 257 | `0x645468` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 258 | `0x64546c` | **BRANCH** | `` | `(ram, 0x645d2c, 1)` | Unconditional jump to target address |
| 259 | `0x645488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 260 | `0x64548c` | **CBRANCH** | `` | `(ram, 0x6454fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x645490` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 262 | `0x645494` | **BRANCH** | `` | `(ram, 0x645c38, 1)` | Unconditional jump to target address |
| 263 | `0x64549c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 264 | `0x6454a0` | **CBRANCH** | `` | `(ram, 0x645510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6454a4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 266 | `0x6454a8` | **BRANCH** | `` | `(ram, 0x645c78, 1)` | Unconditional jump to target address |
| 267 | `0x6454b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 268 | `0x6454b4` | **CBRANCH** | `` | `(ram, 0x645524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6454b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 270 | `0x6454bc` | **BRANCH** | `` | `(ram, 0x645cb8, 1)` | Unconditional jump to target address |
| 271 | `0x6454c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 272 | `0x6454c8` | **CBRANCH** | `` | `(ram, 0x645538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6454cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 274 | `0x6454d0` | **BRANCH** | `` | `(ram, 0x645cf8, 1)` | Unconditional jump to target address |
| 275 | `0x6454d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 276 | `0x6454dc` | **CBRANCH** | `` | `(ram, 0x64554c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6454e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 278 | `0x6454e4` | **BRANCH** | `` | `(ram, 0x645d38, 1)` | Unconditional jump to target address |
| 279 | `0x6454fc` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x645500` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 281 | `0x645504` | **CBRANCH** | `` | `(ram, 0x645574, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 282 | `0x645508` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 283 | `0x64550c` | **BRANCH** | `` | `(ram, 0x645c2c, 1)` | Unconditional jump to target address |
| 284 | `0x645510` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x645514` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 286 | `0x645518` | **CBRANCH** | `` | `(ram, 0x645588, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 287 | `0x64551c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 288 | `0x645520` | **BRANCH** | `` | `(ram, 0x645c6c, 1)` | Unconditional jump to target address |
| 289 | `0x645524` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x645528` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 291 | `0x64552c` | **CBRANCH** | `` | `(ram, 0x64559c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 292 | `0x645530` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 293 | `0x645534` | **BRANCH** | `` | `(ram, 0x645cac, 1)` | Unconditional jump to target address |
| 294 | `0x645538` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x64553c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 296 | `0x645540` | **CBRANCH** | `` | `(ram, 0x6455b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 297 | `0x645544` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 298 | `0x645548` | **BRANCH** | `` | `(ram, 0x645cec, 1)` | Unconditional jump to target address |
| 299 | `0x64554c` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x645550` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 301 | `0x645554` | **CBRANCH** | `` | `(ram, 0x6455c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 302 | `0x645558` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 303 | `0x64555c` | **BRANCH** | `` | `(ram, 0x645d2c, 1)` | Unconditional jump to target address |
| 304 | `0x645578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 305 | `0x64557c` | **CBRANCH** | `` | `(ram, 0x6455ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x645580` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 307 | `0x645584` | **BRANCH** | `` | `(ram, 0x645c38, 1)` | Unconditional jump to target address |
| 308 | `0x64558c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 309 | `0x645590` | **CBRANCH** | `` | `(ram, 0x645600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x645594` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 311 | `0x645598` | **BRANCH** | `` | `(ram, 0x645c78, 1)` | Unconditional jump to target address |
| 312 | `0x6455a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 313 | `0x6455a4` | **CBRANCH** | `` | `(ram, 0x645614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x6455a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 315 | `0x6455ac` | **BRANCH** | `` | `(ram, 0x645cb8, 1)` | Unconditional jump to target address |
| 316 | `0x6455b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 317 | `0x6455b8` | **CBRANCH** | `` | `(ram, 0x645628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x6455bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 319 | `0x6455c0` | **BRANCH** | `` | `(ram, 0x645cf8, 1)` | Unconditional jump to target address |
| 320 | `0x6455c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 321 | `0x6455cc` | **CBRANCH** | `` | `(ram, 0x64563c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6455d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 323 | `0x6455d4` | **BRANCH** | `` | `(ram, 0x645d38, 1)` | Unconditional jump to target address |
| 324 | `0x6455ec` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x6455f0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 326 | `0x6455f4` | **CBRANCH** | `` | `(ram, 0x645664, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6455f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 328 | `0x6455fc` | **BRANCH** | `` | `(ram, 0x645c2c, 1)` | Unconditional jump to target address |
| 329 | `0x645600` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x645604` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 331 | `0x645608` | **CBRANCH** | `` | `(ram, 0x645678, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 332 | `0x64560c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 333 | `0x645610` | **BRANCH** | `` | `(ram, 0x645c6c, 1)` | Unconditional jump to target address |
| 334 | `0x645614` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x645618` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 336 | `0x64561c` | **CBRANCH** | `` | `(ram, 0x64568c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 337 | `0x645620` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 338 | `0x645624` | **BRANCH** | `` | `(ram, 0x645cac, 1)` | Unconditional jump to target address |
| 339 | `0x645628` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x64562c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 341 | `0x645630` | **CBRANCH** | `` | `(ram, 0x6456a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 342 | `0x645634` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 343 | `0x645638` | **BRANCH** | `` | `(ram, 0x645cec, 1)` | Unconditional jump to target address |
| 344 | `0x64563c` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x645640` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 346 | `0x645644` | **CBRANCH** | `` | `(ram, 0x6456b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 347 | `0x645648` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 348 | `0x64564c` | **BRANCH** | `` | `(ram, 0x645d2c, 1)` | Unconditional jump to target address |
| 349 | `0x645668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 350 | `0x64566c` | **CBRANCH** | `` | `(ram, 0x6456dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x645670` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 352 | `0x645674` | **BRANCH** | `` | `(ram, 0x645c38, 1)` | Unconditional jump to target address |
| 353 | `0x64567c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 354 | `0x645680` | **CBRANCH** | `` | `(ram, 0x6456f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x645684` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 356 | `0x645688` | **BRANCH** | `` | `(ram, 0x645c78, 1)` | Unconditional jump to target address |
| 357 | `0x645690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 358 | `0x645694` | **CBRANCH** | `` | `(ram, 0x645704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x645698` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 360 | `0x64569c` | **BRANCH** | `` | `(ram, 0x645cb8, 1)` | Unconditional jump to target address |
| 361 | `0x6456a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 362 | `0x6456a8` | **CBRANCH** | `` | `(ram, 0x645718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x6456ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 364 | `0x6456b0` | **BRANCH** | `` | `(ram, 0x645cf8, 1)` | Unconditional jump to target address |
| 365 | `0x6456b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 366 | `0x6456bc` | **CBRANCH** | `` | `(ram, 0x64572c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x6456c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 368 | `0x6456c4` | **BRANCH** | `` | `(ram, 0x645d38, 1)` | Unconditional jump to target address |
| 369 | `0x6456e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 370 | `0x6456e4` | **CBRANCH** | `` | `(ram, 0x645754, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6456e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 372 | `0x6456ec` | **BRANCH** | `` | `(ram, 0x645c2c, 1)` | Unconditional jump to target address |
| 373 | `0x6456f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 374 | `0x6456f8` | **CBRANCH** | `` | `(ram, 0x645768, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 375 | `0x6456fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 376 | `0x645700` | **BRANCH** | `` | `(ram, 0x645c6c, 1)` | Unconditional jump to target address |
| 377 | `0x645708` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 378 | `0x64570c` | **CBRANCH** | `` | `(ram, 0x64577c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 379 | `0x645710` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 380 | `0x645714` | **BRANCH** | `` | `(ram, 0x645cac, 1)` | Unconditional jump to target address |
| 381 | `0x64571c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 382 | `0x645720` | **CBRANCH** | `` | `(ram, 0x645790, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 383 | `0x645724` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 384 | `0x645728` | **BRANCH** | `` | `(ram, 0x645cec, 1)` | Unconditional jump to target address |
| 385 | `0x645730` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 386 | `0x645734` | **CBRANCH** | `` | `(ram, 0x6457a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 387 | `0x645738` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 388 | `0x64573c` | **BRANCH** | `` | `(ram, 0x645d2c, 1)` | Unconditional jump to target address |
| 389 | `0x645758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 390 | `0x64575c` | **CBRANCH** | `` | `(ram, 0x6457cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x645760` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 392 | `0x645764` | **BRANCH** | `` | `(ram, 0x645c38, 1)` | Unconditional jump to target address |
| 393 | `0x64576c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 394 | `0x645770` | **CBRANCH** | `` | `(ram, 0x6457e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x645774` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 396 | `0x645778` | **BRANCH** | `` | `(ram, 0x645c78, 1)` | Unconditional jump to target address |
| 397 | `0x645780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 398 | `0x645784` | **CBRANCH** | `` | `(ram, 0x6457f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x645788` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 400 | `0x64578c` | **BRANCH** | `` | `(ram, 0x645cb8, 1)` | Unconditional jump to target address |
| 401 | `0x645794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 402 | `0x645798` | **CBRANCH** | `` | `(ram, 0x645808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x64579c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 404 | `0x6457a0` | **BRANCH** | `` | `(ram, 0x645cf8, 1)` | Unconditional jump to target address |
| 405 | `0x6457a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 406 | `0x6457ac` | **CBRANCH** | `` | `(ram, 0x64581c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6457b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 408 | `0x6457b4` | **BRANCH** | `` | `(ram, 0x645d38, 1)` | Unconditional jump to target address |
| 409 | `0x6457d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 410 | `0x6457d4` | **CBRANCH** | `` | `(ram, 0x645844, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 411 | `0x6457d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 412 | `0x6457dc` | **BRANCH** | `` | `(ram, 0x645c2c, 1)` | Unconditional jump to target address |
| 413 | `0x6457e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 414 | `0x6457e8` | **CBRANCH** | `` | `(ram, 0x645858, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 415 | `0x6457ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 416 | `0x6457f0` | **BRANCH** | `` | `(ram, 0x645c6c, 1)` | Unconditional jump to target address |
| 417 | `0x6457f8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 418 | `0x6457fc` | **CBRANCH** | `` | `(ram, 0x64586c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 419 | `0x645800` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 420 | `0x645804` | **BRANCH** | `` | `(ram, 0x645cac, 1)` | Unconditional jump to target address |
| 421 | `0x64580c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 422 | `0x645810` | **CBRANCH** | `` | `(ram, 0x645880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 423 | `0x645814` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 424 | `0x645818` | **BRANCH** | `` | `(ram, 0x645cec, 1)` | Unconditional jump to target address |
| 425 | `0x645820` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 426 | `0x645824` | **CBRANCH** | `` | `(ram, 0x645894, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 427 | `0x645828` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 428 | `0x64582c` | **BRANCH** | `` | `(ram, 0x645d2c, 1)` | Unconditional jump to target address |
| 429 | `0x645848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 430 | `0x64584c` | **CBRANCH** | `` | `(ram, 0x6458bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x645850` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 432 | `0x645854` | **BRANCH** | `` | `(ram, 0x645c38, 1)` | Unconditional jump to target address |
| 433 | `0x64585c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 434 | `0x645860` | **CBRANCH** | `` | `(ram, 0x6458d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x645864` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 436 | `0x645868` | **BRANCH** | `` | `(ram, 0x645c78, 1)` | Unconditional jump to target address |
| 437 | `0x645870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 438 | `0x645874` | **CBRANCH** | `` | `(ram, 0x6458e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x645878` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 440 | `0x64587c` | **BRANCH** | `` | `(ram, 0x645cb8, 1)` | Unconditional jump to target address |
| 441 | `0x645884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 442 | `0x645888` | **CBRANCH** | `` | `(ram, 0x6458f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x64588c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 444 | `0x645890` | **BRANCH** | `` | `(ram, 0x645cf8, 1)` | Unconditional jump to target address |
| 445 | `0x645898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 446 | `0x64589c` | **CBRANCH** | `` | `(ram, 0x64590c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x6458a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 448 | `0x6458a4` | **BRANCH** | `` | `(ram, 0x645d38, 1)` | Unconditional jump to target address |
| 449 | `0x6458c0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 450 | `0x6458c4` | **CBRANCH** | `` | `(ram, 0x645934, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 451 | `0x6458c8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 452 | `0x6458cc` | **BRANCH** | `` | `(ram, 0x645c2c, 1)` | Unconditional jump to target address |
| 453 | `0x6458d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 454 | `0x6458d8` | **CBRANCH** | `` | `(ram, 0x645948, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6458dc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 456 | `0x6458e0` | **BRANCH** | `` | `(ram, 0x645c6c, 1)` | Unconditional jump to target address |
| 457 | `0x6458e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 458 | `0x6458ec` | **CBRANCH** | `` | `(ram, 0x64595c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 459 | `0x6458f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 460 | `0x6458f4` | **BRANCH** | `` | `(ram, 0x645cac, 1)` | Unconditional jump to target address |
| 461 | `0x6458fc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 462 | `0x645900` | **CBRANCH** | `` | `(ram, 0x645970, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 463 | `0x645904` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 464 | `0x645908` | **BRANCH** | `` | `(ram, 0x645cec, 1)` | Unconditional jump to target address |
| 465 | `0x645910` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 466 | `0x645914` | **CBRANCH** | `` | `(ram, 0x645984, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 467 | `0x645918` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 468 | `0x64591c` | **BRANCH** | `` | `(ram, 0x645d2c, 1)` | Unconditional jump to target address |
| 469 | `0x645938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 470 | `0x64593c` | **CBRANCH** | `` | `(ram, 0x6459ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x645940` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 472 | `0x645944` | **BRANCH** | `` | `(ram, 0x645c38, 1)` | Unconditional jump to target address |
| 473 | `0x64594c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 474 | `0x645950` | **CBRANCH** | `` | `(ram, 0x6459c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x645954` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 476 | `0x645958` | **BRANCH** | `` | `(ram, 0x645c78, 1)` | Unconditional jump to target address |
| 477 | `0x645960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 478 | `0x645964` | **CBRANCH** | `` | `(ram, 0x6459d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x645968` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 480 | `0x64596c` | **BRANCH** | `` | `(ram, 0x645cb8, 1)` | Unconditional jump to target address |
| 481 | `0x645974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1)` | Integer equality comparison (==) |
| 482 | `0x645978` | **CBRANCH** | `` | `(ram, 0x6459e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x64597c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 484 | `0x645980` | **BRANCH** | `` | `(ram, 0x645cf8, 1)` | Unconditional jump to target address |
| 485 | `0x645988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 486 | `0x64598c` | **CBRANCH** | `` | `(ram, 0x6459fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x645990` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 488 | `0x645994` | **BRANCH** | `` | `(ram, 0x645d38, 1)` | Unconditional jump to target address |
| 489 | `0x6459b0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 490 | `0x6459b4` | **CBRANCH** | `` | `(ram, 0x645a24, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 491 | `0x6459b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 492 | `0x6459bc` | **BRANCH** | `` | `(ram, 0x645c2c, 1)` | Unconditional jump to target address |
| 493 | `0x6459c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 494 | `0x6459c8` | **CBRANCH** | `` | `(ram, 0x645a38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 495 | `0x6459cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 496 | `0x6459d0` | **BRANCH** | `` | `(ram, 0x645c6c, 1)` | Unconditional jump to target address |
| 497 | `0x6459d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 498 | `0x6459dc` | **CBRANCH** | `` | `(ram, 0x645a4c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 499 | `0x6459e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 500 | `0x6459e4` | **BRANCH** | `` | `(ram, 0x645cac, 1)` | Unconditional jump to target address |
| 501 | `0x6459ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 502 | `0x6459f0` | **CBRANCH** | `` | `(ram, 0x645a60, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6459f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 504 | `0x6459f8` | **BRANCH** | `` | `(ram, 0x645cec, 1)` | Unconditional jump to target address |
| 505 | `0x645a00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 506 | `0x645a04` | **CBRANCH** | `` | `(ram, 0x645a74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 507 | `0x645a08` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 508 | `0x645a0c` | **BRANCH** | `` | `(ram, 0x645d2c, 1)` | Unconditional jump to target address |
| 509 | `0x645a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 510 | `0x645a2c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 511 | `0x645a30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x645a30` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 513 | `0x645a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4d400, 1)` | Integer inequality comparison (!=) |
| 514 | `0x645a40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 515 | `0x645a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 516 | `0x645a44` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 517 | `0x645a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4d400, 1)` | Integer inequality comparison (!=) |
| 518 | `0x645a54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 519 | `0x645a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x645a58` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 521 | `0x645a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4d400, 1)` | Integer inequality comparison (!=) |
| 522 | `0x645a68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 523 | `0x645a6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x645a6c` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 525 | `0x645a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff73, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 526 | `0x645a7c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 527 | `0x645a80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 528 | `0x645a80` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 529 | `0x645a88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x48700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x48700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x645a88` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x645a88` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x645a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x645a8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 558 | `0x645a8c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x645a90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 560 | `0x645a90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 561 | `0x645a90` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x645a90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x645a9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 564 | `0x645aa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 565 | `0x645aa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 566 | `0x645aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 567 | `0x645aa4` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x645aa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x645aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x645aac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 571 | `0x645aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x645ab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 573 | `0x645ab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 574 | `0x645ab4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 575 | `0x645ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 576 | `0x645ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x645abc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x645abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x645ac0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 580 | `0x645ac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 581 | `0x645ac4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 582 | `0x645ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 583 | `0x645ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x645acc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 585 | `0x645acc` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x645ad0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 587 | `0x645ad0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 588 | `0x645ad0` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x645ad0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x645ad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 591 | `0x645ad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 592 | `0x645ad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 593 | `0x645adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (register, 0x5000, 4)` | Store value to memory address |
| 594 | `0x645adc` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x645ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x645ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x645ae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x645ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x645ae8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 600 | `0x645aec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 601 | `0x645aec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 602 | `0x645af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 603 | `0x645af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x645af4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x645af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x645af8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 607 | `0x645afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 608 | `0x645afc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 609 | `0x645b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 610 | `0x645b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x645b04` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 612 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x645b04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x645b08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 630 | `0x645b08` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x645b0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 632 | `0x645b0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 633 | `0x645b0c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x645b0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x645b10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 636 | `0x645b14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 637 | `0x645b14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 638 | `0x645b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000442, 8), (register, 0x5000, 4)` | Store value to memory address |
| 639 | `0x645b18` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x645b1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x645b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x645b20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 643 | `0x645b24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 644 | `0x645b24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 645 | `0x645b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 646 | `0x645b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x645b2c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 648 | `0x645b30` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 649 | `0x645b30` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 650 | `0x645b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 651 | `0x645b34` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x645b34` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x645b34` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000080c, 8)` | Type cast without changing bit representation |
| 654 | `0x645b38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 655 | `0x645b3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 656 | `0x645b40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 657 | `0x645b44` | **CBRANCH** | `` | `(ram, 0x645b5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 658 | `0x645b48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x645b48` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 660 | `0x645b4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 661 | `0x645b54` | **INT_ZEXT** | `(unique, 0x10000818, 8)` | `(unique, 0x10000814, 4)` | Zero-extend integer to a larger bit-width |
| 662 | `0x645b54` | **CAST** | `(unique, 0x10000814, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 663 | `0x645b54` | **CAST** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000818, 8)` | Type cast without changing bit representation |
| 664 | `0x645b5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 665 | `0x645b5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x645b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x645b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x645b5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x645b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x645b68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 671 | `0x645b6c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 672 | `0x645b70` | **CBRANCH** | `` | `(ram, 0x645bc8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 673 | `0x645b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 674 | `0x645b78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 675 | `0x645b7c` | **CBRANCH** | `` | `(ram, 0x645b88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 676 | `0x645b80` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 677 | `0x645b84` | **BRANCH** | `` | `(ram, 0x645ba4, 1)` | Unconditional jump to target address |
| 678 | `0x645b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 679 | `0x645b90` | **CBRANCH** | `` | `(ram, 0x645b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 680 | `0x645b94` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 681 | `0x645b98` | **BRANCH** | `` | `(ram, 0x645bb8, 1)` | Unconditional jump to target address |
| 682 | `0x645b9c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 683 | `0x645ba0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 684 | `0x645ba4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x645ba4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x645ba8` | **INT_OR** | `(unique, 0x10000828, 8)` | `(unique, 0x10000820, 8), (register, 0x4048, 8)` | Bitwise OR |
| 687 | `0x645ba8` | **CAST** | `(unique, 0x10000820, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 688 | `0x645ba8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000828, 8)` | Type cast without changing bit representation |
| 689 | `0x645bac` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 690 | `0x645bac` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x10000830, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 691 | `0x645bac` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x645bac` | **CAST** | `(unique, 0x10000830, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 693 | `0x645bb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 694 | `0x645bb4` | **INT_ADD** | `(unique, 0x10000838, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 695 | `0x645bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 696 | `0x645bb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000838, 8)` | Type cast without changing bit representation |
| 697 | `0x645bb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x645bb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x645bbc` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 700 | `0x645bbc` | **INT_OR** | `(unique, 0x10000848, 8)` | `(unique, 0x10000840, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 701 | `0x645bbc` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x645bbc` | **CAST** | `(unique, 0x10000840, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 703 | `0x645bbc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000848, 8)` | Type cast without changing bit representation |
| 704 | `0x645bc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 705 | `0x645bc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 706 | `0x645bc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 707 | `0x645bcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 708 | `0x645bd0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 709 | `0x645bd4` | **CBRANCH** | `` | `(ram, 0x645c08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 710 | `0x645bd8` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x645bdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x645bdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 713 | `0x645be0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 714 | `0x645be4` | **CBRANCH** | `` | `(ram, 0x645380, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 715 | `0x645be8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 716 | `0x645bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x645bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 718 | `0x645bec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x645bec` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x645bf0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 728 | `0x645bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 729 | `0x645bf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x645bf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x645bf4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x645bf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x645bf4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x645bf4` | **INT_ADD** | `(unique, 0x10000702, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 735 | `0x645bf4` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x645bf4` | **INT_ADD** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (unique, 0x10000702, 8)` | Integer addition |
| 737 | `0x645bf4` | **CAST** | `(unique, 0x10000850, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 738 | `0x645bf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 739 | `0x645bf8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 740 | `0x645bf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x645bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x645bfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 755 | `0x645bfc` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x645bfc` | **INT_ADD** | `(unique, 0x10000868, 8)` | `(unique, 0x10000860, 8), (register, 0x4040, 8)` | Integer addition |
| 757 | `0x645bfc` | **CAST** | `(unique, 0x10000860, 8)` | `(unique, 0x100004fa, 8)` | Type cast without changing bit representation |
| 758 | `0x645bfc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000868, 8)` | Type cast without changing bit representation |
| 759 | `0x645c00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 760 | `0x645c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 761 | `0x645c04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x645c04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x645c04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x645c04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x645c04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x645c04` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x645c04` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x645c04` | **INT_ADD** | `(unique, 0x10000878, 8)` | `(unique, 0x10000870, 8), (register, 0x4040, 8)` | Integer addition |
| 769 | `0x645c04` | **CAST** | `(unique, 0x10000870, 8)` | `(unique, 0x10000512, 8)` | Type cast without changing bit representation |
| 770 | `0x645c04` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000878, 8)` | Type cast without changing bit representation |
| 771 | `0x645c08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 772 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x645c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x645c08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x645c0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 788 | `0x645c10` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 789 | `0x645c14` | **CBRANCH** | `` | `(ram, 0x645c48, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 790 | `0x645c18` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 791 | `0x645c1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x645c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 793 | `0x645c20` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 794 | `0x645c24` | **CBRANCH** | `` | `(ram, 0x645394, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 795 | `0x645c28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 796 | `0x645c2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x645c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 798 | `0x645c2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x645c2c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x645c30` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 808 | `0x645c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 809 | `0x645c34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x645c34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x645c34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x645c34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x645c34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x645c34` | **INT_ADD** | `(unique, 0x1000071a, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 815 | `0x645c34` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x645c34` | **INT_ADD** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (unique, 0x1000071a, 8)` | Integer addition |
| 817 | `0x645c34` | **CAST** | `(unique, 0x10000880, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 818 | `0x645c34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000888, 8)` | Type cast without changing bit representation |
| 819 | `0x645c38` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 820 | `0x645c38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x645c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x645c3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 835 | `0x645c3c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x645c3c` | **INT_ADD** | `(unique, 0x10000898, 8)` | `(unique, 0x10000890, 8), (register, 0x4040, 8)` | Integer addition |
| 837 | `0x645c3c` | **CAST** | `(unique, 0x10000890, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 838 | `0x645c3c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000898, 8)` | Type cast without changing bit representation |
| 839 | `0x645c40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 840 | `0x645c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 841 | `0x645c44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x645c44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x645c44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x645c44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x645c44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x645c44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x645c44` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x645c44` | **INT_ADD** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (register, 0x4040, 8)` | Integer addition |
| 849 | `0x645c44` | **CAST** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 850 | `0x645c44` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100008a8, 8)` | Type cast without changing bit representation |
| 851 | `0x645c48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 852 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x645c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x645c48` | **PTRADD** | `(unique, 0x100008b0, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x645c48` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x645c48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008b0, 8)` | Type cast without changing bit representation |
| 869 | `0x645c4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 870 | `0x645c50` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 871 | `0x645c54` | **CBRANCH** | `` | `(ram, 0x645c88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 872 | `0x645c58` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x645c5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x645c5c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 875 | `0x645c60` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 876 | `0x645c64` | **CBRANCH** | `` | `(ram, 0x6453a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 877 | `0x645c68` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 878 | `0x645c6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x645c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 880 | `0x645c6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x645c6c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x645c70` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 890 | `0x645c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 891 | `0x645c74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x645c74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x645c74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x645c74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x645c74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x645c74` | **INT_ADD** | `(unique, 0x10000732, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 897 | `0x645c74` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x645c74` | **INT_ADD** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (unique, 0x10000732, 8)` | Integer addition |
| 899 | `0x645c74` | **CAST** | `(unique, 0x100008b8, 8)` | `(unique, 0x1000073a, 8)` | Type cast without changing bit representation |
| 900 | `0x645c74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8)` | Type cast without changing bit representation |
| 901 | `0x645c78` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 902 | `0x645c78` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x645c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x645c7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 917 | `0x645c7c` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x645c7c` | **INT_ADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (register, 0x4040, 8)` | Integer addition |
| 919 | `0x645c7c` | **CAST** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 920 | `0x645c7c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 921 | `0x645c80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 922 | `0x645c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 923 | `0x645c84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x645c84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x645c84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x645c84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x645c84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x645c84` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x645c84` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x645c84` | **INT_ADD** | `(unique, 0x100008e0, 8)` | `(unique, 0x100008d8, 8), (register, 0x4040, 8)` | Integer addition |
| 931 | `0x645c84` | **CAST** | `(unique, 0x100008d8, 8)` | `(unique, 0x1000059a, 8)` | Type cast without changing bit representation |
| 932 | `0x645c84` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100008e0, 8)` | Type cast without changing bit representation |
| 933 | `0x645c88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 934 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x645c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x645c88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 949 | `0x645c8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 950 | `0x645c90` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 951 | `0x645c94` | **CBRANCH** | `` | `(ram, 0x645cc8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 952 | `0x645c98` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 953 | `0x645c9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x645c9c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 955 | `0x645ca0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 956 | `0x645ca4` | **CBRANCH** | `` | `(ram, 0x6453bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 957 | `0x645ca8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 958 | `0x645cac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x645cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 960 | `0x645cac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x645cac` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x645cb0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 970 | `0x645cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 971 | `0x645cb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x645cb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x645cb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x645cb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x645cb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x645cb4` | **INT_ADD** | `(unique, 0x1000074a, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 977 | `0x645cb4` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x645cb4` | **INT_ADD** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e8, 8), (unique, 0x1000074a, 8)` | Integer addition |
| 979 | `0x645cb4` | **CAST** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000752, 8)` | Type cast without changing bit representation |
| 980 | `0x645cb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008f0, 8)` | Type cast without changing bit representation |
| 981 | `0x645cb8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 982 | `0x645cb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x645cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x645cbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 997 | `0x645cbc` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x645cbc` | **INT_ADD** | `(unique, 0x10000900, 8)` | `(unique, 0x100008f8, 8), (register, 0x4040, 8)` | Integer addition |
| 999 | `0x645cbc` | **CAST** | `(unique, 0x100008f8, 8)` | `(unique, 0x100005c2, 8)` | Type cast without changing bit representation |
| 1000 | `0x645cbc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000900, 8)` | Type cast without changing bit representation |
| 1001 | `0x645cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1002 | `0x645cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1003 | `0x645cc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x645cc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x645cc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x645cc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x645cc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x645cc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x645cc4` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x645cc4` | **INT_ADD** | `(unique, 0x10000910, 8)` | `(unique, 0x10000908, 8), (register, 0x4040, 8)` | Integer addition |
| 1011 | `0x645cc4` | **CAST** | `(unique, 0x10000908, 8)` | `(unique, 0x100005da, 8)` | Type cast without changing bit representation |
| 1012 | `0x645cc4` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000910, 8)` | Type cast without changing bit representation |
| 1013 | `0x645cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1014 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x645cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x645ccc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1029 | `0x645cd0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1030 | `0x645cd4` | **CBRANCH** | `` | `(ram, 0x645d08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x645cd8` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1032 | `0x645cdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x645cdc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1034 | `0x645ce0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1035 | `0x645ce4` | **CBRANCH** | `` | `(ram, 0x6453d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x645ce8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1037 | `0x645cec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1038 | `0x645cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 1039 | `0x645cec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x645cec` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x645cf0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1049 | `0x645cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1050 | `0x645cf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x645cf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x645cf4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x645cf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x645cf4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x645cf4` | **INT_ADD** | `(unique, 0x10000762, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1056 | `0x645cf4` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x645cf4` | **INT_ADD** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (unique, 0x10000762, 8)` | Integer addition |
| 1058 | `0x645cf4` | **CAST** | `(unique, 0x10000918, 8)` | `(unique, 0x1000076a, 8)` | Type cast without changing bit representation |
| 1059 | `0x645cf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000920, 8)` | Type cast without changing bit representation |
| 1060 | `0x645cf8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1061 | `0x645cf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x645cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x645cfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1076 | `0x645cfc` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x645cfc` | **INT_ADD** | `(unique, 0x10000930, 8)` | `(unique, 0x10000928, 8), (register, 0x4040, 8)` | Integer addition |
| 1078 | `0x645cfc` | **CAST** | `(unique, 0x10000928, 8)` | `(unique, 0x100005fa, 8)` | Type cast without changing bit representation |
| 1079 | `0x645cfc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000930, 8)` | Type cast without changing bit representation |
| 1080 | `0x645d00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1081 | `0x645d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1082 | `0x645d04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x645d04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x645d04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x645d04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x645d04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x645d04` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x645d04` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x645d04` | **INT_ADD** | `(unique, 0x10000940, 8)` | `(unique, 0x10000938, 8), (register, 0x4040, 8)` | Integer addition |
| 1090 | `0x645d04` | **CAST** | `(unique, 0x10000938, 8)` | `(unique, 0x10000612, 8)` | Type cast without changing bit representation |
| 1091 | `0x645d04` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000940, 8)` | Type cast without changing bit representation |
| 1092 | `0x645d08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x645d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x645d08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x645d0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1109 | `0x645d10` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1110 | `0x645d14` | **CBRANCH** | `` | `(ram, 0x645d48, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x645d18` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1112 | `0x645d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1113 | `0x645d20` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1114 | `0x645d24` | **CBRANCH** | `` | `(ram, 0x6453e4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x645d28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1116 | `0x645d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1117 | `0x645d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1118 | `0x645d2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x645d2c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x645d30` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1128 | `0x645d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1129 | `0x645d34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x645d34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x645d34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x645d34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x645d34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x645d34` | **INT_ADD** | `(unique, 0x1000077a, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 1135 | `0x645d34` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x645d34` | **INT_ADD** | `(unique, 0x10000950, 8)` | `(unique, 0x10000948, 8), (unique, 0x1000077a, 8)` | Integer addition |
| 1137 | `0x645d34` | **CAST** | `(unique, 0x10000948, 8)` | `(unique, 0x10000782, 8)` | Type cast without changing bit representation |
| 1138 | `0x645d34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000950, 8)` | Type cast without changing bit representation |
| 1139 | `0x645d38` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1140 | `0x645d38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x645d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x645d3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1155 | `0x645d3c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x645d3c` | **INT_ADD** | `(unique, 0x10000960, 8)` | `(unique, 0x10000958, 8), (register, 0x4040, 8)` | Integer addition |
| 1157 | `0x645d3c` | **CAST** | `(unique, 0x10000958, 8)` | `(unique, 0x1000063a, 8)` | Type cast without changing bit representation |
| 1158 | `0x645d3c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000960, 8)` | Type cast without changing bit representation |
| 1159 | `0x645d40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1160 | `0x645d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1161 | `0x645d44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x645d44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x645d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x645d44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x645d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x645d44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x645d44` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x645d44` | **INT_ADD** | `(unique, 0x10000970, 8)` | `(unique, 0x10000968, 8), (register, 0x4040, 8)` | Integer addition |
| 1169 | `0x645d44` | **CAST** | `(unique, 0x10000968, 8)` | `(unique, 0x10000652, 8)` | Type cast without changing bit representation |
| 1170 | `0x645d44` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000970, 8)` | Type cast without changing bit representation |
| 1171 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x645d48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x645d4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x645d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff6c, 1)` | Store value to memory address |
| 1187 | `0x645d50` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1188 | `0x645d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 1189 | `0x645d54` | **PTRADD** | `(unique, 0x10000978, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x645d54` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x645d54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000978, 8)` | Type cast without changing bit representation |
| 1192 | `0x645d5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (stack, 0xffffffffffffff6d, 1)` | Store value to memory address |
| 1193 | `0x645d60` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1194 | `0x645d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff34, 4)` | Store value to memory address |
| 1195 | `0x645d64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x645d6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x645d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff6e, 1)` | Store value to memory address |
| 1198 | `0x645d70` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1199 | `0x645d74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff38, 4)` | Store value to memory address |
| 1200 | `0x645d7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x645d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff6f, 1)` | Store value to memory address |
| 1202 | `0x645d80` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1203 | `0x645d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff3c, 4)` | Store value to memory address |
| 1204 | `0x645d84` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x645d8c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1206 | `0x645d90` | **CBRANCH** | `` | `(ram, 0x645dcc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x645d9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point addition |
| 1208 | `0x645da0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8)` | Load value from memory address |
| 1209 | `0x645da0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1210 | `0x645da0` | **PTRADD** | `(unique, 0x10000980, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x645da0` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x645da0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x645da0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000980, 8)` | Type cast without changing bit representation |
| 1214 | `0x645da4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 1215 | `0x645da8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1216 | `0x645dac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point addition |
| 1217 | `0x645db4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1218 | `0x645db8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 1219 | `0x645dbc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 1220 | `0x645dc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x5000, 4)` | Floating-point division |
| 1221 | `0x645dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1222 | `0x645dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1223 | `0x645dc4` | **PTRADD** | `(unique, 0x10000988, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x645dc4` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x645dc4` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x645dc4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 1227 | `0x645dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1228 | `0x645dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1229 | `0x645dc8` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x645dd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x645dd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x645ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1233 | `0x645ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x645de0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 1235 | `0x645de4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x645de8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x645dec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x645df0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x645df4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x645df8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x645dfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x645e04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x645e08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1244 | `0x645e08` | **CBRANCH** | `` | `(ram, 0x645a88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x645e08` | **COPY** | `(unique, 0x100007ac, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 1246 | `0x645e14` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100007a4, 8), (unique, 0x100007ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x645e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x645e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x645e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x645e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x645e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x645e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x645e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x645e18` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x40c8, 8)` | Direct function call |
| 1255 | `0x645e18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x645e18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x645e18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x645e18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x645e18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x645e18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x645e18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x645e20` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x40c8, 8)` | Direct function call |
| 1263 | `0x645e20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x645e20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x645e20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x645e20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x645e20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x645e20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x645e20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x645e24` | **INT_ADD** | `(unique, 0x10000990, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 1271 | `0x645e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1272 | `0x645e24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000990, 8)` | Type cast without changing bit representation |
| 1273 | `0x645e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 1274 | `0x645e30` | **CBRANCH** | `` | `(ram, 0x645e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x645e34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1276 | `0x645e5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1277 | `0x645e60` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1278 | `0x645e60` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1279 | `0x645e60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x645e60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x645e60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x645e60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x645e60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x645e60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x645e60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4000, 8) | ? | — | 113 | 129 | 16 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 140 | 155 | 15 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 124 | 8190 | 8066 |
| lVar2 | (unique, 0x10000075, 8) | ? | — | 51 | 3296 | 3245 |
| lVar3 | (unique, 0x1000079c, 8) | ? | — | 130 | 8180 | 8050 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 155 | 8048 | 7893 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 1255 | 5641 | 4386 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1255 | 5641 | 4386 |
| iVar9 | (register, 0x4048, 4) | ? | — | 5640 | 5641 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 129 | 8049 | 7920 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 151 | 8192 | 8041 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 691 | 2927 | 2236 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 1023 | 1707 | 684 |
| cVar1 | (unique, 0x4d400, 1) | ? | — | 774 | 2622 | 1848 |
| cVar1 | (unique, 0x4d400, 1) | ? | — | 857 | 2317 | 1460 |
| cVar1 | (unique, 0x4d400, 1) | ? | — | 940 | 2012 | 1072 |
| geometry | (register, 0x40c8, 8) | ? | — | 104 | 8185 | 8081 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 4921 | 8048 | 3127 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 4921 | 8152 | 3231 |
| pRVar19 | (register, 0x40c8, 8) | ? | — | 909 | 8152 | 7243 |
| pcVar17 | (unique, 0x23700, 8) | ? | — | 4916 | 8191 | 3275 |
| pcVar17 | (unique, 0x23700, 8) | ? | — | 1238 | 4916 | 3678 |
| pcVar17 | (register, 0x40b8, 8) | ? | — | 441 | 4916 | 4475 |
| pRVar18 | (unique, 0x23700, 8) | ? | — | 4918 | 8049 | 3131 |
| pRVar18 | (unique, 0x23700, 8) | ? | — | 4918 | 8150 | 3232 |
| pRVar18 | (register, 0x40c0, 8) | ? | — | 577 | 8150 | 7573 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 4926 | 8153 | 3227 |
| pRVar22 | (unique, 0x48400, 8) | ? | — | 115 | 4926 | 4811 |
| pRVar22 | (register, 0x40e0, 8) | ? | — | 4926 | 8153 | 3227 |
| fVar23 | (register, 0x5000, 4) | ? | — | 569 | 4953 | 4384 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4952 | 4953 | 1 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4952 | 5880 | 928 |
| fVar23 | (register, 0x5000, 4) | ? | — | 3264 | 4952 | 1688 |
| fVar23 | (register, 0x5000, 4) | ? | — | 435 | 4955 | 4520 |
| fVar23 | (register, 0x5000, 4) | ? | — | 444 | 8195 | 7751 |
| fVar23 | (register, 0x5000, 4) | ? | — | 577 | 582 | 5 |
| fVar23 | (register, 0x5000, 4) | ? | — | 660 | 665 | 5 |
| fVar23 | (register, 0x5000, 4) | ? | — | 748 | 5904 | 5156 |
| fVar23 | (register, 0x5000, 4) | ? | — | 826 | 831 | 5 |
| fVar23 | (register, 0x5000, 4) | ? | — | 909 | 914 | 5 |
| fVar23 | (register, 0x5000, 4) | ? | — | 992 | 997 | 5 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1192 | 1217 | 25 |
| pRVar20 | (unique, 0x23700, 8) | ? | — | 4922 | 8157 | 3235 |
| pRVar20 | (register, 0x40d0, 8) | ? | — | 4922 | 8157 | 3235 |
| pRVar20 | (register, 0x40d0, 8) | ? | — | 121 | 4922 | 4801 |
| pcVar21 | (unique, 0x23700, 8) | ? | — | 4925 | 8193 | 3268 |
| pcVar21 | (unique, 0x23700, 8) | ? | — | 1262 | 4925 | 3663 |
| pcVar21 | (register, 0x40d8, 8) | ? | — | 773 | 4925 | 4152 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 70 | 6268 | 6198 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6268 | 8179 | 1911 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 100 | 6269 | 6169 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6269 | 8180 | 1911 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6270 | 6271 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6271 | 6272 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6272 | 6273 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6273 | 6274 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6274 | 6275 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6275 | 6276 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6276 | 6308 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6277 | 6308 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6277 | 6277 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 409 | 6318 | 5909 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6282 | 6318 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6283 | 6318 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6283 | 6317 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6253 | 6317 | 64 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6285 | 6316 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6286 | 6316 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6286 | 6315 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6254 | 6315 | 61 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6288 | 6314 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6289 | 6314 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6289 | 6313 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6255 | 6313 | 58 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6291 | 6312 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6292 | 6312 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6292 | 6311 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6256 | 6311 | 55 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6294 | 6310 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6295 | 6310 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6295 | 6309 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6257 | 6309 | 52 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6297 | 6306 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6298 | 6306 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6298 | 6305 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6258 | 6308 | 50 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6278 | 6307 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6278 | 6279 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6279 | 6280 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6280 | 6280 | 0 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 4908 | 8156 | 3248 |
| pRVar12 | (unique, 0x48700, 8) | ? | — | 144 | 4908 | 4764 |
| pRVar12 | (register, 0x4098, 8) | ? | — | 4908 | 8156 | 3248 |
| local_d0 | (unique, 0x100007b4, 8) | ? | — | 6200 | 8183 | 1983 |
| local_d0 | (unique, 0x100007bc, 8) | ? | — | 6201 | 8184 | 1983 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6200 | 6200 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6201 | 6202 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6202 | 6203 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6203 | 6204 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6204 | 6205 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6205 | 6206 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6206 | 6207 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6207 | 6208 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6208 | 6240 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6209 | 6240 | 31 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6209 | 6209 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 407 | 6251 | 5844 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6251 | 8196 | 1945 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6180 | 6251 | 71 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6215 | 6249 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6181 | 6249 | 68 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6218 | 6247 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6182 | 6247 | 65 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6221 | 6245 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6183 | 6245 | 62 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6224 | 6243 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6184 | 6243 | 59 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6227 | 6241 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6185 | 6241 | 56 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6230 | 6237 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6186 | 6240 | 54 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6210 | 6239 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6210 | 6211 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6211 | 6212 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 6212 | 6212 | 0 |
| pRVar13 | (register, 0x4098, 8) | ? | — | 135 | 8045 | 7910 |
| pRVar13 | (register, 0x40a0, 8) | ? | — | 110 | 8041 | 7931 |
| uVar10 | (register, 0x4048, 8) | ? | — | 563 | 4842 | 4279 |
| uVar10 | (register, 0x4048, 8) | ? | — | 523 | 4842 | 4319 |
| uVar10 | (register, 0x4048, 8) | ? | — | 514 | 4841 | 4327 |
| uVar10 | (register, 0x4048, 8) | ? | — | 3269 | 4841 | 1572 |
| uVar10 | (register, 0x4048, 8) | ? | — | 3261 | 4842 | 1581 |
| lVar11 | (unique, 0x34c00, 8) | ? | — | 2939 | 4829 | 1890 |
| lVar11 | (unique, 0x34c00, 8) | ? | — | 2634 | 4827 | 2193 |
| lVar11 | (unique, 0x34c00, 8) | ? | — | 2329 | 4825 | 2496 |
| lVar11 | (unique, 0x34c00, 8) | ? | — | 2024 | 4823 | 2799 |
| lVar11 | (unique, 0x34c00, 8) | ? | — | 1719 | 4821 | 3102 |
| lVar11 | (unique, 0x10000794, 8) | ? | — | 103 | 8179 | 8076 |
| lVar11 | (register, 0x4040, 8) | ? | — | 2934 | 4829 | 1895 |
| lVar11 | (register, 0x4040, 8) | ? | — | 2629 | 4827 | 2198 |
| lVar11 | (register, 0x4040, 8) | ? | — | 2324 | 4825 | 2501 |
| lVar11 | (register, 0x4040, 8) | ? | — | 2019 | 4823 | 2804 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1714 | 4821 | 3107 |
| lVar11 | (register, 0x4048, 8) | ? | — | 643 | 4831 | 4188 |
| lVar11 | (register, 0x4048, 8) | ? | — | 630 | 4832 | 4202 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2956 | 4831 | 1875 |
| lVar11 | (register, 0x4048, 8) | ? | — | 625 | 4832 | 4207 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2979 | 4832 | 1853 |
| lVar11 | (register, 0x4048, 8) | ? | — | 726 | 4829 | 4103 |
| lVar11 | (register, 0x4048, 8) | ? | — | 713 | 4830 | 4117 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2651 | 4829 | 2178 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2690 | 4829 | 2139 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2729 | 4829 | 2100 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2772 | 4829 | 2057 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2811 | 4829 | 2018 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2850 | 4829 | 1979 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2893 | 4829 | 1936 |
| lVar11 | (register, 0x4048, 8) | ? | — | 708 | 4830 | 4122 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2674 | 4830 | 2156 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2713 | 4830 | 2117 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2754 | 4830 | 2076 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2795 | 4830 | 2035 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2834 | 4830 | 1996 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2875 | 4830 | 1955 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2918 | 4830 | 1912 |
| lVar11 | (register, 0x4048, 8) | ? | — | 809 | 4827 | 4018 |
| lVar11 | (register, 0x4048, 8) | ? | — | 796 | 4828 | 4032 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2346 | 4827 | 2481 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2385 | 4827 | 2442 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2424 | 4827 | 2403 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2467 | 4827 | 2360 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2506 | 4827 | 2321 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2545 | 4827 | 2282 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2588 | 4827 | 2239 |
| lVar11 | (register, 0x4048, 8) | ? | — | 791 | 4828 | 4037 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2369 | 4828 | 2459 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2408 | 4828 | 2420 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2449 | 4828 | 2379 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2490 | 4828 | 2338 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2529 | 4828 | 2299 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2570 | 4828 | 2258 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2613 | 4828 | 2215 |
| lVar11 | (register, 0x4048, 8) | ? | — | 892 | 4825 | 3933 |
| lVar11 | (register, 0x4048, 8) | ? | — | 879 | 4826 | 3947 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2041 | 4825 | 2784 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2080 | 4825 | 2745 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2119 | 4825 | 2706 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2162 | 4825 | 2663 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2201 | 4825 | 2624 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2240 | 4825 | 2585 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2283 | 4825 | 2542 |
| lVar11 | (register, 0x4048, 8) | ? | — | 874 | 4826 | 3952 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2064 | 4826 | 2762 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2103 | 4826 | 2723 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2144 | 4826 | 2682 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2185 | 4826 | 2641 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2224 | 4826 | 2602 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2265 | 4826 | 2561 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2308 | 4826 | 2518 |
| lVar11 | (register, 0x4048, 8) | ? | — | 975 | 4823 | 3848 |
| lVar11 | (register, 0x4048, 8) | ? | — | 962 | 4824 | 3862 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1736 | 4823 | 3087 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1775 | 4823 | 3048 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1814 | 4823 | 3009 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1857 | 4823 | 2966 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1896 | 4823 | 2927 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1935 | 4823 | 2888 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1978 | 4823 | 2845 |
| lVar11 | (register, 0x4048, 8) | ? | — | 957 | 4824 | 3867 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1759 | 4824 | 3065 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1798 | 4824 | 3026 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1839 | 4824 | 2985 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1880 | 4824 | 2944 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1919 | 4824 | 2905 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1960 | 4824 | 2864 |
| lVar11 | (register, 0x4048, 8) | ? | — | 2003 | 4824 | 2821 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1058 | 4821 | 3763 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1045 | 4822 | 3777 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1431 | 4821 | 3390 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1470 | 4821 | 3351 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1509 | 4821 | 3312 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1552 | 4821 | 3269 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1591 | 4821 | 3230 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1630 | 4821 | 3191 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1673 | 4821 | 3148 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1040 | 4822 | 3782 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1454 | 4822 | 3368 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1493 | 4822 | 3329 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1534 | 4822 | 3288 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1575 | 4822 | 3247 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1614 | 4822 | 3208 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1655 | 4822 | 3167 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1698 | 4822 | 3124 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6472 | 6472 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6472 | 6473 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6473 | 6474 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6474 | 6475 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6475 | 6476 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6476 | 6477 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6477 | 6478 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6478 | 6479 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6479 | 6480 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6480 | 6512 | 32 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6481 | 6512 | 31 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6481 | 6522 | 41 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6486 | 6522 | 36 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6487 | 6522 | 35 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6487 | 6521 | 34 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5843 | 6521 | 678 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6489 | 6520 | 31 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6490 | 6520 | 30 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6490 | 6519 | 29 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5847 | 6519 | 672 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6492 | 6518 | 26 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6493 | 6518 | 25 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6493 | 6517 | 24 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5851 | 6517 | 666 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6495 | 6516 | 21 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6496 | 6516 | 20 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6496 | 6515 | 19 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5855 | 6515 | 660 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6498 | 6514 | 16 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6499 | 6514 | 15 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6499 | 6513 | 14 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5859 | 6513 | 654 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6501 | 6510 | 9 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6502 | 6510 | 8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6502 | 6509 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 6509 | 6512 | 3 |
| pRVar15 | (unique, 0x23700, 8) | ? | — | 4914 | 8158 | 3244 |
| pRVar15 | (register, 0x40b0, 8) | ? | — | 4914 | 8158 | 3244 |
| pRVar15 | (register, 0x40b0, 8) | ? | — | 148 | 4914 | 4766 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6421 | 6421 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6421 | 6422 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6422 | 6423 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6423 | 6424 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6424 | 6425 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6425 | 6426 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6426 | 6427 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6427 | 6428 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6428 | 6429 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6429 | 6461 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6430 | 6461 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6430 | 6471 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6435 | 6471 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6436 | 6471 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6436 | 6470 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5813 | 6470 | 657 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6438 | 6469 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6439 | 6469 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6439 | 6468 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5817 | 6468 | 651 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6441 | 6467 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6442 | 6467 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6442 | 6466 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5821 | 6466 | 645 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6444 | 6465 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6445 | 6465 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6445 | 6464 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5825 | 6464 | 639 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6447 | 6463 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6448 | 6463 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6448 | 6462 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5829 | 6462 | 633 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6450 | 6459 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6451 | 6459 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6451 | 6458 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6458 | 6461 | 3 |
| pRVar16 | (unique, 0x100007a4, 8) | ? | — | 4920 | 8181 | 3261 |
| pRVar16 | (unique, 0x100007ac, 8) | ? | — | 4920 | 8182 | 3262 |
| pRVar16 | (register, 0x40b8, 8) | ? | — | 131 | 8186 | 8055 |
| pRVar16 | (register, 0x40c8, 8) | ? | — | 1336 | 4920 | 3584 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6370 | 6370 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6370 | 6371 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6371 | 6372 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6372 | 6373 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6373 | 6374 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6374 | 6375 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6375 | 6376 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6376 | 6377 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6377 | 6378 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6378 | 6410 | 32 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6379 | 6410 | 31 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6379 | 6420 | 41 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6384 | 6420 | 36 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6385 | 6420 | 35 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6385 | 6419 | 34 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 5783 | 6419 | 636 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6387 | 6418 | 31 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6388 | 6418 | 30 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6388 | 6417 | 29 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 5787 | 6417 | 630 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6390 | 6416 | 26 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6391 | 6416 | 25 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6391 | 6415 | 24 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 5791 | 6415 | 624 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6393 | 6414 | 21 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6394 | 6414 | 20 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6394 | 6413 | 19 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 5795 | 6413 | 618 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6396 | 6412 | 16 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6397 | 6412 | 15 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6397 | 6411 | 14 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 5799 | 6411 | 612 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6399 | 6408 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6400 | 6408 | 8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6400 | 6407 | 7 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6407 | 6410 | 3 |
| out | (unique, 0x23700, 8) | ? | — | 4910 | 8155 | 3245 |
| out | (unique, 0x48700, 8) | ? | — | 117 | 4910 | 4793 |
| out | (register, 0x40a0, 8) | ? | — | 356 | 8155 | 7799 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6319 | 6319 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6319 | 6320 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6320 | 6321 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6321 | 6322 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6322 | 6323 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6323 | 6324 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6324 | 6325 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6325 | 6326 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6326 | 6327 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6327 | 6359 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6328 | 6359 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6328 | 6328 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 401 | 6369 | 5968 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6333 | 6369 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6334 | 6369 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6334 | 6368 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5753 | 6368 | 615 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6336 | 6367 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6337 | 6367 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6337 | 6366 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5757 | 6366 | 609 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6339 | 6365 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6340 | 6365 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6340 | 6364 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5761 | 6364 | 603 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6342 | 6363 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6343 | 6363 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6343 | 6362 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5765 | 6362 | 597 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6345 | 6361 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6346 | 6361 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6346 | 6360 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5769 | 6360 | 591 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6348 | 6357 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6349 | 6357 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6349 | 6356 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5952 | 6359 | 407 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6329 | 6358 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6329 | 6330 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6330 | 6331 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6331 | 6331 | 0 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 4912 | 8154 | 3242 |
| pRVar14 | (unique, 0x48400, 8) | ? | — | 142 | 4912 | 4770 |
| pRVar14 | (register, 0x40a8, 8) | ? | — | 4912 | 8154 | 3242 |
| local_94 | (unique, 0x4d400, 1) | ? | — | 442 | 6676 | 6234 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6625 | 6625 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6625 | 6626 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6626 | 6627 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6627 | 6628 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6628 | 6629 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6629 | 6630 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6630 | 6631 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6631 | 6632 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6632 | 6633 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6633 | 6665 | 32 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6634 | 6665 | 31 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6634 | 6676 | 42 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 2949 | 6676 | 3727 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6638 | 6675 | 37 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6674 | 6675 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 2644 | 6674 | 4030 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6641 | 6673 | 32 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6672 | 6673 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 2339 | 6672 | 4333 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6644 | 6671 | 27 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6670 | 6671 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 2034 | 6670 | 4636 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6647 | 6669 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6668 | 6669 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 1729 | 6668 | 4939 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6650 | 6667 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6666 | 6667 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 1424 | 6666 | 5242 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6653 | 6663 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6662 | 6663 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 1079 | 6665 | 5586 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6635 | 6664 | 29 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6635 | 6636 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6636 | 6637 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6637 | 6637 | 0 |
| local_a0 | (unique, 0x100007cc, 8) | ? | — | 6579 | 8186 | 1607 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6579 | 6580 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6580 | 6581 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6581 | 6582 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6582 | 6614 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6583 | 6614 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6583 | 6614 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6584 | 6613 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6584 | 6585 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6585 | 6586 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6586 | 6586 | 0 |
| local_a8 | (unique, 0x100007c4, 8) | ? | — | 6525 | 8185 | 1660 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6525 | 6526 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6526 | 6527 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6527 | 6528 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6528 | 6529 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6529 | 6530 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6530 | 6531 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6531 | 6563 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6532 | 6563 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6532 | 8182 | 1650 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6533 | 6562 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6533 | 6534 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6534 | 6535 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6535 | 6535 | 0 |
| local_88 | (register, 0x4040, 8) | ? | — | 52 | 7034 | 6982 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7034 | 7035 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7035 | 7036 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7036 | 7037 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7037 | 7038 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7038 | 7039 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7039 | 7040 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7040 | 7041 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7041 | 7042 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7042 | 7074 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7043 | 7074 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7043 | 7074 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7044 | 7073 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7044 | 7045 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1345 | 7046 | 5701 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 7046 | 7046 | 0 |
| fVar24 | (register, 0x5020, 4) | ? | — | 416 | 5869 | 5453 |
| fVar24 | (register, 0x5020, 4) | ? | — | 458 | 477 | 19 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1187 | 1212 | 25 |
| fVar25 | (register, 0x5080, 4) | ? | — | 1176 | 1207 | 31 |
| pClump | (register, 0x4000, 8) | ? | — | 82 | 102 | 20 |
| pName2 | (register, 0x4010, 8) | ? | — | 8184 | 8184 | 0 |
| pName1 | (register, 0x4008, 8) | ? | — | 8183 | 8183 | 0 |
| r2 | (register, 0x5020, 4) | ? | — | 247 | 997 | 750 |
| r1 | (register, 0x5000, 4) | ? | — | 252 | 665 | 413 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pName2 | char * | 1 |
| pName1 | char * | 1 |
| r2 | float | 1 |
| r1 | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RpSkin * | (register, 0x4000, 8) |
| pRVar4 | RpSkin * | (register, 0x4000, 8) |
| pRVar5 | RwUInt32 * | (register, 0x4000, 8) |
| pRVar8 | RwMatrixWeights * | (register, 0x4000, 8) |
| pRVar6 | RwMatrixWeights * | (register, 0x4000, 8) |
| pRVar7 | RwUInt32 * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x4048, 4) | 0x645a88 | INT_ADD@0x645de0 |
| pRVar19 | (register, 0x40c8, 8) | 0x645a88 | PTRADD@0x645c48, PTRADD@0x645c88, LOAD@0x645cc8, PTRADD@0x645d08, PTRADD@0x645de8 |
| pcVar17 | (register, 0x40b8, 8) | 0x645a88 | PTRADD@0x645b48, LOAD@0x645b74, PTRADD@0x645bdc, PTRADD@0x645c1c, PTRADD@0x645d4c, STOR... |
| pRVar18 | (register, 0x40c0, 8) | 0x645a88 | PTRADD@0x645b34, PTRADD@0x645b5c, LOAD@0x645bc8, PTRADD@0x645c08, PTRADD@0x645d54, PTRA... |
| pRVar22 | (register, 0x40e0, 8) | 0x645a88 | PTRSUB@0x645a90, PTRSUB@0x645a90, PTRSUB@0x645aa4, PTRSUB@0x645aac, PTRSUB@0x645ab8, PT... |
| fVar23 | (register, 0x5000, 4) | 0x645bb8 | FLOAT_ADD@0x645bc0 |
| fVar23 | (register, 0x5000, 4) | 0x645ba4 | MULTIEQUAL@0x645bb8 |
| fVar23 | (register, 0x5000, 4) | 0x645b5c | FLOAT_EQUAL@0x645b78, MULTIEQUAL@0x645ba4, MULTIEQUAL@0x645bb8 |
| pRVar20 | (register, 0x40d0, 8) | 0x645a88 | PTRSUB@0x645b0c, PTRSUB@0x645b0c, PTRSUB@0x645b18, PTRSUB@0x645b28, PTRADD@0x645dfc |
| pcVar21 | (register, 0x40d8, 8) | 0x645a88 | PTRADD@0x645c5c, PTRADD@0x645c9c, PTRADD@0x645cdc, LOAD@0x645d1c, PTRADD@0x645de4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645a88 | INDIRECT@0x645b04 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645bf8 | INDIRECT@0x645c04 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645c08 | SUBPIECE@0x6454fc, SUBPIECE@0x6455ec, INDIRECT@0x645c34, MULTIEQUAL@0x645c38, MULTIEQUA... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645c38 | INDIRECT@0x645c44 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645c48 | SUBPIECE@0x645510, SUBPIECE@0x645600, INDIRECT@0x645c74, MULTIEQUAL@0x645c78, MULTIEQUA... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645c78 | INDIRECT@0x645c84 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645c88 | SUBPIECE@0x645524, SUBPIECE@0x645614, INDIRECT@0x645cb4, MULTIEQUAL@0x645cb8, MULTIEQUA... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645cb8 | INDIRECT@0x645cc4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645cc8 | SUBPIECE@0x645538, SUBPIECE@0x645628, INDIRECT@0x645cf4, MULTIEQUAL@0x645cf8, MULTIEQUA... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645cf8 | INDIRECT@0x645d04 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645d08 | SUBPIECE@0x64554c, SUBPIECE@0x64563c, INDIRECT@0x645d34, MULTIEQUAL@0x645d38, MULTIEQUA... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645d38 | INDIRECT@0x645d44 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645d48 | MULTIEQUAL@0x645a88, SUBPIECE@0x645d70, SUBPIECE@0x645d80, MULTIEQUAL@0x645e14 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x645e14 | INDIRECT@0x645e18 |
| pRVar12 | (register, 0x4098, 8) | 0x645a88 | PTRSUB@0x645acc, PTRSUB@0x645ae0, PTRSUB@0x645af4, PTRADD@0x645df8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645a88 | INDIRECT@0x645b04 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645b5c | SUBPIECE@0x645bd8, INDIRECT@0x645c04, MULTIEQUAL@0x645c08 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645c08 | SUBPIECE@0x645c18, SUBPIECE@0x64540c, INDIRECT@0x645c44, MULTIEQUAL@0x645c48 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645c48 | SUBPIECE@0x645c58, SUBPIECE@0x645420, INDIRECT@0x645c84, MULTIEQUAL@0x645c88 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645c88 | SUBPIECE@0x645c98, SUBPIECE@0x645434, INDIRECT@0x645cc4, MULTIEQUAL@0x645cc8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645cc8 | SUBPIECE@0x645cd8, SUBPIECE@0x645448, INDIRECT@0x645d04, MULTIEQUAL@0x645d08 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645d08 | SUBPIECE@0x645d18, SUBPIECE@0x64545c, INDIRECT@0x645d44, MULTIEQUAL@0x645d48 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645d48 | MULTIEQUAL@0x645a88, SUBPIECE@0x645d50, SUBPIECE@0x645d60, MULTIEQUAL@0x645e14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x645e14 | INDIRECT@0x645e18 |
| uVar10 | (register, 0x4048, 8) | 0x645bb8 | INT_LEFT@0x645bbc |
| uVar10 | (register, 0x4048, 8) | 0x645ba4 | INT_OR@0x645ba8, INT_LEFT@0x645bac, MULTIEQUAL@0x645bb8 |
| lVar11 | (register, 0x4048, 8) | 0x645bf8 | INT_MULT@0x645bf8 |
| lVar11 | (register, 0x4048, 8) | 0x645bec | PTRADD@0x645bec, INT_MULT@0x645bf0, MULTIEQUAL@0x645bf8 |
| lVar11 | (register, 0x4048, 8) | 0x645c38 | INT_MULT@0x645c38 |
| lVar11 | (register, 0x4048, 8) | 0x645c2c | PTRADD@0x645c2c, INT_MULT@0x645c30, MULTIEQUAL@0x645c38 |
| lVar11 | (register, 0x4048, 8) | 0x645c78 | INT_MULT@0x645c78 |
| lVar11 | (register, 0x4048, 8) | 0x645c6c | PTRADD@0x645c6c, INT_MULT@0x645c70, MULTIEQUAL@0x645c78 |
| lVar11 | (register, 0x4048, 8) | 0x645cb8 | INT_MULT@0x645cb8 |
| lVar11 | (register, 0x4048, 8) | 0x645cac | PTRADD@0x645cac, INT_MULT@0x645cb0, MULTIEQUAL@0x645cb8 |
| lVar11 | (register, 0x4048, 8) | 0x645cf8 | INT_MULT@0x645cf8 |
| lVar11 | (register, 0x4048, 8) | 0x645cec | PTRADD@0x645cec, INT_MULT@0x645cf0, MULTIEQUAL@0x645cf8 |
| lVar11 | (register, 0x4048, 8) | 0x645d38 | INT_MULT@0x645d38 |
| lVar11 | (register, 0x4048, 8) | 0x645d2c | PTRADD@0x645d2c, INT_MULT@0x645d30, MULTIEQUAL@0x645d38 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645a88 | INDIRECT@0x645b04 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645bf8 | INDIRECT@0x645c04 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645c08 | FLOAT_EQUAL@0x6459b0, INDIRECT@0x645c34, MULTIEQUAL@0x645c38, MULTIEQUAL@0x645c38, MULT... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645c38 | INDIRECT@0x645c44 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645c48 | FLOAT_EQUAL@0x6459c4, INDIRECT@0x645c74, MULTIEQUAL@0x645c78, MULTIEQUAL@0x645c78, MULT... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645c78 | INDIRECT@0x645c84 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645c88 | FLOAT_EQUAL@0x6459d8, INDIRECT@0x645cb4, MULTIEQUAL@0x645cb8, MULTIEQUAL@0x645cb8, MULT... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645cb8 | INDIRECT@0x645cc4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645cc8 | FLOAT_EQUAL@0x6459ec, INDIRECT@0x645cf4, MULTIEQUAL@0x645cf8, MULTIEQUAL@0x645cf8, MULT... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645cf8 | INDIRECT@0x645d04 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645d08 | FLOAT_EQUAL@0x645a00, INDIRECT@0x645d34, MULTIEQUAL@0x645d38, MULTIEQUAL@0x645d38, MULT... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645d38 | INDIRECT@0x645d44 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x645d48 | MULTIEQUAL@0x645a88 |
| pRVar15 | (register, 0x40b0, 8) | 0x645a88 | PTRSUB@0x645b08, PTRSUB@0x645b1c, PTRADD@0x645e04 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645a88 | INDIRECT@0x645b04 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645bf8 | INDIRECT@0x645c04 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645c08 | FLOAT_EQUAL@0x6458c0, INDIRECT@0x645c34, MULTIEQUAL@0x645c38, MULTIEQUAL@0x645c38, MULT... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645c38 | INDIRECT@0x645c44 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645c48 | FLOAT_EQUAL@0x6458d4, INDIRECT@0x645c74, MULTIEQUAL@0x645c78, MULTIEQUAL@0x645c78, MULT... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645c78 | INDIRECT@0x645c84 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645c88 | FLOAT_EQUAL@0x6458e8, INDIRECT@0x645cb4, MULTIEQUAL@0x645cb8, MULTIEQUAL@0x645cb8, MULT... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645cb8 | INDIRECT@0x645cc4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645cc8 | FLOAT_EQUAL@0x6458fc, INDIRECT@0x645cf4, MULTIEQUAL@0x645cf8, MULTIEQUAL@0x645cf8, MULT... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645cf8 | INDIRECT@0x645d04 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645d08 | FLOAT_EQUAL@0x645910, INDIRECT@0x645d34, MULTIEQUAL@0x645d38, MULTIEQUAL@0x645d38, MULT... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645d38 | INDIRECT@0x645d44 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x645d48 | MULTIEQUAL@0x645a88 |
| pRVar16 | (register, 0x40c8, 8) | 0x645e14 | CALL@0x645e20, COPY@0x645e34 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645a88 | INDIRECT@0x645b04 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645bf8 | INDIRECT@0x645c04 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645c08 | FLOAT_EQUAL@0x6457d0, INDIRECT@0x645c34, MULTIEQUAL@0x645c38, MULTIEQUAL@0x645c38, MULT... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645c38 | INDIRECT@0x645c44 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645c48 | FLOAT_EQUAL@0x6457e4, INDIRECT@0x645c74, MULTIEQUAL@0x645c78, MULTIEQUAL@0x645c78, MULT... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645c78 | INDIRECT@0x645c84 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645c88 | FLOAT_EQUAL@0x6457f8, INDIRECT@0x645cb4, MULTIEQUAL@0x645cb8, MULTIEQUAL@0x645cb8, MULT... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645cb8 | INDIRECT@0x645cc4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645cc8 | FLOAT_EQUAL@0x64580c, INDIRECT@0x645cf4, MULTIEQUAL@0x645cf8, MULTIEQUAL@0x645cf8, MULT... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645cf8 | INDIRECT@0x645d04 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645d08 | FLOAT_EQUAL@0x645820, INDIRECT@0x645d34, MULTIEQUAL@0x645d38, MULTIEQUAL@0x645d38, MULT... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645d38 | INDIRECT@0x645d44 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x645d48 | MULTIEQUAL@0x645a88 |
| out | (register, 0x40a0, 8) | 0x645a88 | PTRSUB@0x645ad0, PTRSUB@0x645ad0, PTRSUB@0x645adc, PTRSUB@0x645ae4, PTRSUB@0x645af0, PT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645a88 | INDIRECT@0x645b04 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645bf8 | INDIRECT@0x645c04 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645c08 | FLOAT_EQUAL@0x6456e0, INDIRECT@0x645c34, MULTIEQUAL@0x645c38, MULTIEQUAL@0x645c38, MULT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645c38 | INDIRECT@0x645c44 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645c48 | FLOAT_EQUAL@0x6456f4, INDIRECT@0x645c74, MULTIEQUAL@0x645c78, MULTIEQUAL@0x645c78, MULT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645c78 | INDIRECT@0x645c84 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645c88 | FLOAT_EQUAL@0x645708, INDIRECT@0x645cb4, MULTIEQUAL@0x645cb8, MULTIEQUAL@0x645cb8, MULT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645cb8 | INDIRECT@0x645cc4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645cc8 | FLOAT_EQUAL@0x64571c, INDIRECT@0x645cf4, MULTIEQUAL@0x645cf8, MULTIEQUAL@0x645cf8, MULT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645cf8 | INDIRECT@0x645d04 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645d08 | FLOAT_EQUAL@0x645730, INDIRECT@0x645d34, MULTIEQUAL@0x645d38, MULTIEQUAL@0x645d38, MULT... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645d38 | INDIRECT@0x645d44 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645d48 | MULTIEQUAL@0x645a88, FLOAT_NOTEQUAL@0x645d8c, MULTIEQUAL@0x645e14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x645e14 | INDIRECT@0x645e18 |
| pRVar14 | (register, 0x40a8, 8) | 0x645a88 | PTRSUB@0x645a8c, PTRSUB@0x645aa8, PTRSUB@0x645abc, PTRADD@0x645df0 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645a88 | INDIRECT@0x645b04 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645b5c | INT_NOTEQUAL@0x645b8c, INT_NOTEQUAL@0x645384, INDIRECT@0x645bec, MULTIEQUAL@0x645bf8, M... |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645bf8 | MULTIEQUAL@0x645c08 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645c08 | INT_EQUAL@0x645398, INDIRECT@0x645c2c, MULTIEQUAL@0x645c38, MULTIEQUAL@0x645c38, MULTIE... |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645c38 | MULTIEQUAL@0x645c48 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645c48 | INT_EQUAL@0x6453ac, INDIRECT@0x645c6c, MULTIEQUAL@0x645c78, MULTIEQUAL@0x645c78, MULTIE... |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645c78 | MULTIEQUAL@0x645c88 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645c88 | INT_EQUAL@0x6453c0, INDIRECT@0x645cac, MULTIEQUAL@0x645cb8, MULTIEQUAL@0x645cb8, MULTIE... |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645cb8 | MULTIEQUAL@0x645cc8 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645cc8 | INT_EQUAL@0x6453d4, INDIRECT@0x645cec, MULTIEQUAL@0x645cf8, MULTIEQUAL@0x645cf8, MULTIE... |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645cf8 | MULTIEQUAL@0x645d08 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645d08 | INT_EQUAL@0x6453e8, INDIRECT@0x645d2c, MULTIEQUAL@0x645d38, MULTIEQUAL@0x645d38, MULTIE... |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645d38 | MULTIEQUAL@0x645d48 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645d48 | MULTIEQUAL@0x645a88, STORE@0x645d4c, MULTIEQUAL@0x645e14 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x645e14 | INDIRECT@0x645e18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x645a88 | INDIRECT@0x645b04 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x645e14 | INDIRECT@0x645e18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x645a88 | INDIRECT@0x645b04 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x645e14 | INDIRECT@0x645e18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x645a88 | INDIRECT@0x645b04 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x645e14 | INDIRECT@0x645e18 |

### SSA Def-Use Graph

Nodes: 481 | Edges: 1490

## Decompiler AST

Nodes: 2774 | Edges: 2773

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x645254 | — |
| block_1 | BlockNode | B1 | 0x645350 | — |
| block_2 | BlockNode | B2 | 0x645a88 | — |
| block_3 | BlockNode | B3 | 0x645b48 | — |
| block_4 | BlockNode | B4 | 0x645b5c | — |
| block_5 | BlockNode | B5 | 0x645b74 | — |
| block_6 | BlockNode | B6 | 0x645b88 | — |
| block_7 | BlockNode | B7 | 0x645b9c | — |
| block_8 | BlockNode | B8 | 0x645b94 | — |
| block_9 | BlockNode | B9 | 0x645b80 | — |
| block_10 | BlockNode | B10 | 0x645ba4 | — |
| block_11 | BlockNode | B11 | 0x645bb8 | — |
| block_12 | BlockNode | B12 | 0x645bc8 | — |
| block_13 | BlockNode | B13 | 0x645bd8 | — |
| block_14 | BlockNode | B14 | 0x645380 | — |
| block_15 | BlockNode | B15 | 0x6453f8 | — |
| block_16 | BlockNode | B16 | 0x64538c | — |
| block_17 | BlockNode | B17 | 0x645be8 | — |
| block_18 | BlockNode | B18 | 0x645bec | — |
| block_19 | BlockNode | B19 | 0x645bf8 | — |
| block_20 | BlockNode | B20 | 0x645c08 | — |
| block_21 | BlockNode | B21 | 0x645c18 | — |
| block_22 | BlockNode | B22 | 0x645394 | — |
| block_23 | BlockNode | B23 | 0x64540c | — |
| block_24 | BlockNode | B24 | 0x645418 | — |
| block_25 | BlockNode | B25 | 0x645484 | — |
| block_26 | BlockNode | B26 | 0x6454fc | — |
| block_27 | BlockNode | B27 | 0x645508 | — |
| block_28 | BlockNode | B28 | 0x645574 | — |
| block_29 | BlockNode | B29 | 0x6455ec | — |
| block_30 | BlockNode | B30 | 0x6455f8 | — |
| block_31 | BlockNode | B31 | 0x645664 | — |
| block_32 | BlockNode | B32 | 0x6456dc | — |
| block_33 | BlockNode | B33 | 0x6456e8 | — |
| block_34 | BlockNode | B34 | 0x645754 | — |
| block_35 | BlockNode | B35 | 0x6457cc | — |
| block_36 | BlockNode | B36 | 0x6457d8 | — |
| block_37 | BlockNode | B37 | 0x645844 | — |
| block_38 | BlockNode | B38 | 0x6458bc | — |
| block_39 | BlockNode | B39 | 0x6458c8 | — |
| block_40 | BlockNode | B40 | 0x645934 | — |
| block_41 | BlockNode | B41 | 0x6459ac | — |
| block_42 | BlockNode | B42 | 0x6459b8 | — |
| block_43 | BlockNode | B43 | 0x645a24 | — |
| block_44 | BlockNode | B44 | 0x645a30 | — |
| block_45 | BlockNode | B45 | 0x645940 | — |
| block_46 | BlockNode | B46 | 0x645850 | — |
| block_47 | BlockNode | B47 | 0x645760 | — |
| block_48 | BlockNode | B48 | 0x645670 | — |
| block_49 | BlockNode | B49 | 0x645580 | — |
| block_50 | BlockNode | B50 | 0x645490 | — |
| block_51 | BlockNode | B51 | 0x6453a0 | — |
| block_52 | BlockNode | B52 | 0x645c28 | — |
| block_53 | BlockNode | B53 | 0x645c2c | — |
| block_54 | BlockNode | B54 | 0x645c38 | — |
| block_55 | BlockNode | B55 | 0x645c48 | — |
| block_56 | BlockNode | B56 | 0x645c58 | — |
| block_57 | BlockNode | B57 | 0x6453a8 | — |
| block_58 | BlockNode | B58 | 0x645420 | — |
| block_59 | BlockNode | B59 | 0x64542c | — |
| block_60 | BlockNode | B60 | 0x645498 | — |
| block_61 | BlockNode | B61 | 0x645510 | — |
| block_62 | BlockNode | B62 | 0x64551c | — |
| block_63 | BlockNode | B63 | 0x645588 | — |
| block_64 | BlockNode | B64 | 0x645600 | — |
| block_65 | BlockNode | B65 | 0x64560c | — |
| block_66 | BlockNode | B66 | 0x645678 | — |
| block_67 | BlockNode | B67 | 0x6456f0 | — |
| block_68 | BlockNode | B68 | 0x6456fc | — |
| block_69 | BlockNode | B69 | 0x645768 | — |
| block_70 | BlockNode | B70 | 0x6457e0 | — |
| block_71 | BlockNode | B71 | 0x6457ec | — |
| block_72 | BlockNode | B72 | 0x645858 | — |
| block_73 | BlockNode | B73 | 0x6458d0 | — |
| block_74 | BlockNode | B74 | 0x6458dc | — |
| block_75 | BlockNode | B75 | 0x645948 | — |
| block_76 | BlockNode | B76 | 0x6459c0 | — |
| block_77 | BlockNode | B77 | 0x6459cc | — |
| block_78 | BlockNode | B78 | 0x645a38 | — |
| block_79 | BlockNode | B79 | 0x645a44 | — |
| block_80 | BlockNode | B80 | 0x645954 | — |
| block_81 | BlockNode | B81 | 0x645864 | — |
| block_82 | BlockNode | B82 | 0x645774 | — |
| block_83 | BlockNode | B83 | 0x645684 | — |
| block_84 | BlockNode | B84 | 0x645594 | — |
| block_85 | BlockNode | B85 | 0x6454a4 | — |
| block_86 | BlockNode | B86 | 0x6453b4 | — |
| block_87 | BlockNode | B87 | 0x645c68 | — |
| block_88 | BlockNode | B88 | 0x645c6c | — |
| block_89 | BlockNode | B89 | 0x645c78 | — |
| block_90 | BlockNode | B90 | 0x645c88 | — |
| block_91 | BlockNode | B91 | 0x645c98 | — |
| block_92 | BlockNode | B92 | 0x6453bc | — |
| block_93 | BlockNode | B93 | 0x645434 | — |
| block_94 | BlockNode | B94 | 0x645440 | — |
| block_95 | BlockNode | B95 | 0x6454ac | — |
| block_96 | BlockNode | B96 | 0x645524 | — |
| block_97 | BlockNode | B97 | 0x645530 | — |
| block_98 | BlockNode | B98 | 0x64559c | — |
| block_99 | BlockNode | B99 | 0x645614 | — |
| block_100 | BlockNode | B100 | 0x645620 | — |
| block_101 | BlockNode | B101 | 0x64568c | — |
| block_102 | BlockNode | B102 | 0x645704 | — |
| block_103 | BlockNode | B103 | 0x645710 | — |
| block_104 | BlockNode | B104 | 0x64577c | — |
| block_105 | BlockNode | B105 | 0x6457f4 | — |
| block_106 | BlockNode | B106 | 0x645800 | — |
| block_107 | BlockNode | B107 | 0x64586c | — |
| block_108 | BlockNode | B108 | 0x6458e4 | — |
| block_109 | BlockNode | B109 | 0x6458f0 | — |
| block_110 | BlockNode | B110 | 0x64595c | — |
| block_111 | BlockNode | B111 | 0x6459d4 | — |
| block_112 | BlockNode | B112 | 0x6459e0 | — |
| block_113 | BlockNode | B113 | 0x645a4c | — |
| block_114 | BlockNode | B114 | 0x645a58 | — |
| block_115 | BlockNode | B115 | 0x645968 | — |
| block_116 | BlockNode | B116 | 0x645878 | — |
| block_117 | BlockNode | B117 | 0x645788 | — |
| block_118 | BlockNode | B118 | 0x645698 | — |
| block_119 | BlockNode | B119 | 0x6455a8 | — |
| block_120 | BlockNode | B120 | 0x6454b8 | — |
| block_121 | BlockNode | B121 | 0x6453c8 | — |
| block_122 | BlockNode | B122 | 0x645ca8 | — |
| block_123 | BlockNode | B123 | 0x645cac | — |
| block_124 | BlockNode | B124 | 0x645cb8 | — |
| block_125 | BlockNode | B125 | 0x645cc8 | — |
| block_126 | BlockNode | B126 | 0x645cd8 | — |
| block_127 | BlockNode | B127 | 0x6453d0 | — |
| block_128 | BlockNode | B128 | 0x645448 | — |
| block_129 | BlockNode | B129 | 0x645454 | — |
| block_130 | BlockNode | B130 | 0x6454c0 | — |
| block_131 | BlockNode | B131 | 0x645538 | — |
| block_132 | BlockNode | B132 | 0x645544 | — |
| block_133 | BlockNode | B133 | 0x6455b0 | — |
| block_134 | BlockNode | B134 | 0x645628 | — |
| block_135 | BlockNode | B135 | 0x645634 | — |
| block_136 | BlockNode | B136 | 0x6456a0 | — |
| block_137 | BlockNode | B137 | 0x645718 | — |
| block_138 | BlockNode | B138 | 0x645724 | — |
| block_139 | BlockNode | B139 | 0x645790 | — |
| block_140 | BlockNode | B140 | 0x645808 | — |
| block_141 | BlockNode | B141 | 0x645814 | — |
| block_142 | BlockNode | B142 | 0x645880 | — |
| block_143 | BlockNode | B143 | 0x6458f8 | — |
| block_144 | BlockNode | B144 | 0x645904 | — |
| block_145 | BlockNode | B145 | 0x645970 | — |
| block_146 | BlockNode | B146 | 0x6459e8 | — |
| block_147 | BlockNode | B147 | 0x6459f4 | — |
| block_148 | BlockNode | B148 | 0x645a60 | — |
| block_149 | BlockNode | B149 | 0x645a6c | — |
| block_150 | BlockNode | B150 | 0x64597c | — |
| block_151 | BlockNode | B151 | 0x64588c | — |
| block_152 | BlockNode | B152 | 0x64579c | — |
| block_153 | BlockNode | B153 | 0x6456ac | — |
| block_154 | BlockNode | B154 | 0x6455bc | — |
| block_155 | BlockNode | B155 | 0x6454cc | — |
| block_156 | BlockNode | B156 | 0x6453dc | — |
| block_157 | BlockNode | B157 | 0x645ce8 | — |
| block_158 | BlockNode | B158 | 0x645cec | — |
| block_159 | BlockNode | B159 | 0x645cf8 | — |
| block_160 | BlockNode | B160 | 0x645d08 | — |
| block_161 | BlockNode | B161 | 0x645d18 | — |
| block_162 | BlockNode | B162 | 0x6453e4 | — |
| block_163 | BlockNode | B163 | 0x64545c | — |
| block_164 | BlockNode | B164 | 0x645468 | — |
| block_165 | BlockNode | B165 | 0x6454d4 | — |
| block_166 | BlockNode | B166 | 0x64554c | — |
| block_167 | BlockNode | B167 | 0x645558 | — |
| block_168 | BlockNode | B168 | 0x6455c4 | — |
| block_169 | BlockNode | B169 | 0x64563c | — |
| block_170 | BlockNode | B170 | 0x645648 | — |
| block_171 | BlockNode | B171 | 0x6456b4 | — |
| block_172 | BlockNode | B172 | 0x64572c | — |
| block_173 | BlockNode | B173 | 0x645738 | — |
| block_174 | BlockNode | B174 | 0x6457a4 | — |
| block_175 | BlockNode | B175 | 0x64581c | — |
| block_176 | BlockNode | B176 | 0x645828 | — |
| block_177 | BlockNode | B177 | 0x645894 | — |
| block_178 | BlockNode | B178 | 0x64590c | — |
| block_179 | BlockNode | B179 | 0x645918 | — |
| block_180 | BlockNode | B180 | 0x645984 | — |
| block_181 | BlockNode | B181 | 0x6459fc | — |
| block_182 | BlockNode | B182 | 0x645a08 | — |
| block_183 | BlockNode | B183 | 0x645a74 | — |
| block_184 | BlockNode | B184 | 0x645a80 | — |
| block_185 | BlockNode | B185 | 0x645990 | — |
| block_186 | BlockNode | B186 | 0x6458a0 | — |
| block_187 | BlockNode | B187 | 0x6457b0 | — |
| block_188 | BlockNode | B188 | 0x6456c0 | — |
| block_189 | BlockNode | B189 | 0x6455d0 | — |
| block_190 | BlockNode | B190 | 0x6454e0 | — |
| block_191 | BlockNode | B191 | 0x6453f0 | — |
| block_192 | BlockNode | B192 | 0x645d28 | — |
| block_193 | BlockNode | B193 | 0x645d2c | — |
| block_194 | BlockNode | B194 | 0x645d38 | — |
| block_195 | BlockNode | B195 | 0x645d48 | — |
| block_196 | BlockNode | B196 | 0x645d94 | — |
| block_197 | BlockNode | B197 | 0x645dcc | — |
| block_198 | BlockNode | B198 | 0x645e14 | — |
| block_199 | BlockNode | B199 | 0x645e60 | — |
| block_200 | BlockNode | B200 | 0x645e34 | — |
| stmt_0 | StmtNode | call | 0x64527c | 0 |
| expr_1 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x645280 | 1 |
| expr_3 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x645280 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x645280 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007d4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x64528c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x645294 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6452ac | 6 |
| expr_13 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000322, 8), (uni... | — | — |
| stmt_14 | StmtNode | assignment | 0x6452ac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100007b4, 8), (const, 0x52, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6452ac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x52, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6452ac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x52, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6452ac | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x52, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6452ac | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x52, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6452ac | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x52, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6452ac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6452ac | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff6d, 1) (stack, 0xffffffffffffff6d, 1), (const, 0x52, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6452ac | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff6e, 1) (stack, 0xffffffffffffff6e, 1), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6452ac | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff6f, 1) (stack, 0xffffffffffffff6f, 1), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6452ac | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6452ac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x52, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6452ac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6452ac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6452ac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6452ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000322, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6452ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000794, 8) (stack, 0xffffffffffffff38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6452ac | 24 |
| expr_49 | ExprNode | (unique, 0x100007b4, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6452b4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6452c0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6452c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000032a, 8), (uni... | — | — |
| stmt_56 | StmtNode | assignment | 0x6452c4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100007bc, 8), (const, 0x66, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6452c4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6452c4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6452c4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6452c4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6452c4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6452c4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6452c4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff6d, 1) (stack, 0xffffffffffffff6d, 1), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6452c4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff6e, 1) (stack, 0xffffffffffffff6e, 1), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6452c4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff6f, 1) (stack, 0xffffffffffffff6f, 1), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6452c4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6452c4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6452c4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x66, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6452c4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x66, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6452c4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6452c4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000032a, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6452c4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000079c, 8) (stack, 0xffffffffffffff38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6452c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100007bc, 8) (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6452c8 | 46 |
| expr_93 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x10000794, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6452c8 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6452c8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007dc, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6452d4 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6452d4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0xa0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6452dc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x40c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6452dc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6452dc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6452dc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6452dc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6452dc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6452dc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6452dc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x100007c4, 8), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6452dc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x71, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6452dc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff6d, 1) (stack, 0xffffffffffffff6d, 1), (const, 0x71, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6452dc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff6e, 1) (stack, 0xffffffffffffff6e, 1), (const, 0x71, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6452dc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff6f, 1) (stack, 0xffffffffffffff6f, 1), (const, 0x71, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6452dc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6452dc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6452dc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x71, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6452dc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6452dc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6452dc | 68 |
| expr_137 | ExprNode | (unique, 0x100007c4, 8) (register, 0x40c8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6452e0 | 69 |
| expr_139 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6452e0 | 70 |
| expr_141 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6452e0 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6452e0 | 72 |
| expr_145 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6452e4 | 73 |
| expr_147 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6452e4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x48, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6452ec | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31d110, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6452ec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6452ec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6452ec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6452ec | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6452ec | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6452ec | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6452ec | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x7c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6452ec | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x7c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6452ec | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff6d, 1) (stack, 0xffffffffffffff6d, 1), (const, 0x7c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6452ec | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff6e, 1) (stack, 0xffffffffffffff6e, 1), (const, 0x7c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6452ec | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff6f, 1) (stack, 0xffffffffffffff6f, 1), (const, 0x7c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6452ec | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x7c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6452ec | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x7c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6452ec | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x7c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6452ec | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x7c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6452ec | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | — | — |
| stmt_184 | StmtNode | call | 0x6452f8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6452f8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x81, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6452f8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x81, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6452f8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6452f8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x81, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6452f8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x81, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6452f8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x81, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6452f8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x81, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6452f8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x81, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6452f8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff6d, 1) (stack, 0xffffffffffffff6d, 1), (const, 0x81, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6452f8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff6e, 1) (stack, 0xffffffffffffff6e, 1), (const, 0x81, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6452f8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff6f, 1) (stack, 0xffffffffffffff6f, 1), (const, 0x81, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6452f8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x81, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6452f8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x81, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6452f8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x81, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6452f8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x81, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6452f8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x81, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6452fc | 109 |
| expr_219 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x1000079c, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6452fc | 110 |
| expr_221 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6452fc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007e4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x645304 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x645304 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0xa0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x645310 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x40b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x645310 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x645310 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x8c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x645310 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x645310 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x645310 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x645310 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x8c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x645310 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x8c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x645310 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x100007cc, 8), (const, 0x8c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x645310 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x8c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x645310 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff6d, 1) (stack, 0xffffffffffffff6d, 1), (const, 0x8c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x645310 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff6e, 1) (stack, 0xffffffffffffff6e, 1), (const, 0x8c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x645310 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff6f, 1) (stack, 0xffffffffffffff6f, 1), (const, 0x8c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x645310 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x8c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x645310 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x8c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x645310 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x8c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x645310 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x8c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x645310 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x645310 | 132 |
| expr_265 | ExprNode | (unique, 0x100007cc, 8) (register, 0x40b8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x645314 | 133 |
| expr_267 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x645314 | 134 |
| expr_269 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x645314 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x645314 | 136 |
| expr_273 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | load | 0x645318 | 137 |
| expr_275 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x645318 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x48, 8) | — | — |
| stmt_278 | StmtNode | call | 0x645320 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x31d110, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x645320 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x97, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x645320 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x97, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x645320 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x97, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x645320 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x97, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x645320 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x97, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x645320 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x97, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x645320 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x97, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x645320 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x97, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x645320 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x97, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64527c | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x645280 | (unique, 0x100007d4, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x100007d4, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 2 | 0x645280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x645280 | (unique, 0xc200, 8) = cast((unique, 0x100007d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d4, 8) | inferred |
| 4 | 0x64528c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 5 | 0x645294 | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6452ac | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000322, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000322, 8),... | inferred |
| 7 | 0x6452ac | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x100007b4, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100007b4, 8), (const, 0x52, 4) | inferred |
| 8 | 0x6452ac | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x52, 4) | inferred |
| 9 | 0x6452ac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x52, 4) | inferred |
| 10 | 0x6452ac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x52, 4) | inferred |
| 11 | 0x6452ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x52, 4) | inferred |
| 12 | 0x6452ac | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x52, 4) | inferred |
| 13 | 0x6452ac | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x52, 4) | inferred |
| 14 | 0x6452ac | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x52, 4) | inferred |
| 15 | 0x6452ac | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x52, 4) | inferred |
| 16 | 0x6452ac | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x52, 4) | inferred |
| 17 | 0x6452ac | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x52, 4) | inferred |
| 18 | 0x6452ac | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x52, 4) | inferred |
| 19 | 0x6452ac | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x52, 4) | inferred |
| 20 | 0x6452ac | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x52, 4) | inferred |
| 21 | 0x6452ac | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x52, 4) | inferred |
| 22 | 0x6452ac | (unique, 0x10000322, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x10000322, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 23 | 0x6452ac | (unique, 0x10000794, 8) = copy((stack, 0xffffffffffffff38, 8)) | (unique, 0x10000794, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 24 | 0x6452ac | (unique, 0x100007b4, 8) = copy((register, 0x4008, 8)) | (unique, 0x100007b4, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x6452b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 26 | 0x6452c0 | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x6452c4 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000032a, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000032a, 8),... | inferred |
| 28 | 0x6452c4 | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x100007bc, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100007bc, 8), (const, 0x66, 4) | inferred |
| 29 | 0x6452c4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x66, 4) | inferred |
| 30 | 0x6452c4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x66, 4) | inferred |
| 31 | 0x6452c4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x66, 4) | inferred |
| 32 | 0x6452c4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x66, 4) | inferred |
| 33 | 0x6452c4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x66, 4) | inferred |
| 34 | 0x6452c4 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x66, 4) | inferred |
| 35 | 0x6452c4 | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x66, 4) | inferred |
| 36 | 0x6452c4 | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x66, 4) | inferred |
| 37 | 0x6452c4 | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x66, 4) | inferred |
| 38 | 0x6452c4 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x66, 4) | inferred |
| 39 | 0x6452c4 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x66, 4) | inferred |
| 40 | 0x6452c4 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x66, 4) | inferred |
| 41 | 0x6452c4 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x66, 4) | inferred |
| 42 | 0x6452c4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x66, 4) | inferred |
| 43 | 0x6452c4 | (unique, 0x1000032a, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x1000032a, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 44 | 0x6452c4 | (unique, 0x1000079c, 8) = copy((stack, 0xffffffffffffff38, 8)) | (unique, 0x1000079c, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 45 | 0x6452c4 | (unique, 0x100007bc, 8) = copy((register, 0x4010, 8)) | (unique, 0x100007bc, 8) | (register, 0x4010, 8) | inferred |
| 46 | 0x6452c8 | (unique, 0x100007dc, 8) = (unique, 0x10000794, 8) + (const, 0x30, 8) | (unique, 0x100007dc, 8) | (unique, 0x10000794, 8), (const, 0x30, 8) | exact |
| 47 | 0x6452c8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6452c8 | (unique, 0xc200, 8) = cast((unique, 0x100007dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100007dc, 8) | inferred |
| 49 | 0x6452d4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6452d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0xa0, 8) | inferred |
| 51 | 0x6452dc | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40c8, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40c8, 8) | inferred |
| 52 | 0x6452dc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x71, 4) | inferred |
| 53 | 0x6452dc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x71, 4) | inferred |
| 54 | 0x6452dc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x71, 4) | inferred |
| 55 | 0x6452dc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x71, 4) | inferred |
| 56 | 0x6452dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x71, 4) | inferred |
| 57 | 0x6452dc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x71, 4) | inferred |
| 58 | 0x6452dc | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x100007c4, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100007c4, 8), (const, 0x71, 4) | inferred |
| 59 | 0x6452dc | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x71, 4) | inferred |
| 60 | 0x6452dc | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x71, 4) | inferred |
| 61 | 0x6452dc | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x71, 4) | inferred |
| 62 | 0x6452dc | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x71, 4) | inferred |
| 63 | 0x6452dc | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x71, 4) | inferred |
| 64 | 0x6452dc | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x71, 4) | inferred |
| 65 | 0x6452dc | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x71, 4) | inferred |
| 66 | 0x6452dc | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x71, 4) | inferred |
| 67 | 0x6452dc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x71, 4) | inferred |
| 68 | 0x6452dc | (unique, 0x100007c4, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100007c4, 8) | (register, 0x40c8, 8) | inferred |
| 69 | 0x6452e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 70 | 0x6452e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 71 | 0x6452e0 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 72 | 0x6452e0 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 73 | 0x6452e4 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6452e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x48, 8) | inferred |
| 75 | 0x6452ec | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x6452ec | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x7c, 4) | inferred |
| 77 | 0x6452ec | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x7c, 4) | inferred |
| 78 | 0x6452ec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x7c, 4) | inferred |
| 79 | 0x6452ec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x7c, 4) | inferred |
| 80 | 0x6452ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7c, 4) | inferred |
| 81 | 0x6452ec | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4) | inferred |
| 82 | 0x6452ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x7c, 4) | inferred |
| 83 | 0x6452ec | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x7c, 4) | inferred |
| 84 | 0x6452ec | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x7c, 4) | inferred |
| 85 | 0x6452ec | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x7c, 4) | inferred |
| 86 | 0x6452ec | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x7c, 4) | inferred |
| 87 | 0x6452ec | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x7c, 4) | inferred |
| 88 | 0x6452ec | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x7c, 4) | inferred |
| 89 | 0x6452ec | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x7c, 4) | inferred |
| 90 | 0x6452ec | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x7c, 4) | inferred |
| 91 | 0x6452ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | inferred |
| 92 | 0x6452f8 | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x6452f8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x81, 4) | inferred |
| 94 | 0x6452f8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x81, 4) | inferred |
| 95 | 0x6452f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x81, 4) | inferred |
| 96 | 0x6452f8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x81, 4) | inferred |
| 97 | 0x6452f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x81, 4) | inferred |
| 98 | 0x6452f8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x81, 4) | inferred |
| 99 | 0x6452f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x81, 4) | inferred |
| 100 | 0x6452f8 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x81, 4) | inferred |
| 101 | 0x6452f8 | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x81, 4) | inferred |
| 102 | 0x6452f8 | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x81, 4) | inferred |
| 103 | 0x6452f8 | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x81, 4) | inferred |
| 104 | 0x6452f8 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x81, 4) | inferred |
| 105 | 0x6452f8 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x81, 4) | inferred |
| 106 | 0x6452f8 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x81, 4) | inferred |
| 107 | 0x6452f8 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x81, 4) | inferred |
| 108 | 0x6452f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x81, 4) | inferred |
| 109 | 0x6452fc | (unique, 0x100007e4, 8) = (unique, 0x1000079c, 8) + (const, 0x30, 8) | (unique, 0x100007e4, 8) | (unique, 0x1000079c, 8), (const, 0x30, 8) | exact |
| 110 | 0x6452fc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6452fc | (unique, 0xc200, 8) = cast((unique, 0x100007e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e4, 8) | inferred |
| 112 | 0x645304 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x645304 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0xa0, 8) | inferred |
| 114 | 0x645310 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x40b8, 8) | inferred |
| 115 | 0x645310 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8c, 4) | inferred |
| 116 | 0x645310 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x8c, 4) | inferred |
| 117 | 0x645310 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8c, 4) | inferred |
| 118 | 0x645310 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8c, 4) | inferred |
| 119 | 0x645310 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8c, 4) | inferred |
| 120 | 0x645310 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x8c, 4) | inferred |
| 121 | 0x645310 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x8c, 4) | inferred |
| 122 | 0x645310 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100007cc, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100007cc, 8), (const, 0x8c, 4) | inferred |
| 123 | 0x645310 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x8c, 4) | inferred |
| 124 | 0x645310 | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x8c, 4) | inferred |
| 125 | 0x645310 | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x8c, 4) | inferred |
| 126 | 0x645310 | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x8c, 4) | inferred |
| 127 | 0x645310 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x8c, 4) | inferred |
| 128 | 0x645310 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x8c, 4) | inferred |
| 129 | 0x645310 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x8c, 4) | inferred |
| 130 | 0x645310 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x8c, 4) | inferred |
| 131 | 0x645310 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8c, 4) | inferred |
| 132 | 0x645310 | (unique, 0x100007cc, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100007cc, 8) | (register, 0x40b8, 8) | inferred |
| 133 | 0x645314 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x645314 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 135 | 0x645314 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 136 | 0x645314 | (unique, 0x48500, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 137 | 0x645318 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x645318 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x48, 8) | inferred |
| 139 | 0x645320 | (register, 0x4000, 8) = (ram, 0x31d110, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d110, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x645320 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x97, 4) | inferred |
| 141 | 0x645320 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x97, 4) | inferred |
| 142 | 0x645320 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x97, 4) | inferred |
| 143 | 0x645320 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x97, 4) | inferred |
| 144 | 0x645320 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x97, 4) | inferred |
| 145 | 0x645320 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x97, 4) | inferred |
| 146 | 0x645320 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x97, 4) | inferred |
| 147 | 0x645320 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x97, 4) | inferred |
| 148 | 0x645320 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x97, 4) | inferred |
| 149 | 0x645320 | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x97, 4) | inferred |
| 150 | 0x645320 | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x97, 4) | inferred |
| 151 | 0x645320 | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x97, 4) | inferred |
| 152 | 0x645320 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x97, 4) | inferred |
| 153 | 0x645320 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x97, 4) | inferred |
| 154 | 0x645320 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x97, 4) | inferred |
| 155 | 0x645320 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x97, 4) | inferred |
| 156 | 0x645320 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | inferred |
| 157 | 0x64532c | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x64532c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x9b, 4) | inferred |
| 159 | 0x64532c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x9b, 4) | inferred |
| 160 | 0x64532c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x9b, 4) | inferred |
| 161 | 0x64532c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x9b, 4) | inferred |
| 162 | 0x64532c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9b, 4) | inferred |
| 163 | 0x64532c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x9b, 4) | inferred |
| 164 | 0x64532c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x9b, 4) | inferred |
| 165 | 0x64532c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9b, 4) | inferred |
| 166 | 0x64532c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x9b, 4) | inferred |
| 167 | 0x64532c | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0x9b, 4) | inferred |
| 168 | 0x64532c | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0x9b, 4) | inferred |
| 169 | 0x64532c | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0x9b, 4) | inferred |
| 170 | 0x64532c | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x9b, 4) | inferred |
| 171 | 0x64532c | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x9b, 4) | inferred |
| 172 | 0x64532c | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x9b, 4) | inferred |
| 173 | 0x64532c | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x9b, 4) | inferred |
| 174 | 0x64532c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9b, 4) | inferred |
| 175 | 0x64533c | (ram, 0x3257b0, 8)((register, 0x40c8, 8), (const, 0xfff, 4)) |  | (ram, 0x3257b0, 8), (register, 0x40c8, 8), (const, 0xfff, 4) | inferred |
| 176 | 0x64533c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa2, 4) | inferred |
| 177 | 0x64533c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xa2, 4) | inferred |
| 178 | 0x64533c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa2, 4) | inferred |
| 179 | 0x64533c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa2, 4) | inferred |
| 180 | 0x64533c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa2, 4) | inferred |
| 181 | 0x64533c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xa2, 4) | inferred |
| 182 | 0x64533c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa2, 4) | inferred |
| 183 | 0x64533c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa2, 4) | inferred |
| 184 | 0x64533c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0xa2, 4) | inferred |
| 185 | 0x64533c | (stack, 0xffffffffffffff6d, 1) = indirect((stack, 0xffffffffffffff6d, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff6d, 1) | (stack, 0xffffffffffffff6d, 1), (const, 0xa2, 4) | inferred |
| 186 | 0x64533c | (stack, 0xffffffffffffff6e, 1) = indirect((stack, 0xffffffffffffff6e, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff6e, 1) | (stack, 0xffffffffffffff6e, 1), (const, 0xa2, 4) | inferred |
| 187 | 0x64533c | (stack, 0xffffffffffffff6f, 1) = indirect((stack, 0xffffffffffffff6f, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff6f, 1) | (stack, 0xffffffffffffff6f, 1), (const, 0xa2, 4) | inferred |
| 188 | 0x64533c | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xa2, 4) | inferred |
| 189 | 0x64533c | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xa2, 4) | inferred |
| 190 | 0x64533c | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xa2, 4) | inferred |
| 191 | 0x64533c | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xa2, 4) | inferred |
| 192 | 0x64533c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa2, 4) | inferred |
| 193 | 0x645340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x645340 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x64534c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 196 | 0x64534c | if ((unique, 0x2400, 1)) goto (ram, 0x645e14, 1) |  | (ram, 0x645e14, 1), (unique, 0x2400, 1) | inferred |
| 197 | 0x64534c | (unique, 0x100007a4, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100007a4, 8) | (register, 0x40c8, 8) | inferred |
| 198 | 0x645360 | (unique, 0x100007f4, 8) = (unique, 0x100007ec, 8) + (const, 0x1, 8) | (unique, 0x100007f4, 8) | (unique, 0x100007ec, 8), (const, 0x1, 8) | exact |
| 199 | 0x645360 | (unique, 0x100007ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ec, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x645360 | (unique, 0x23700, 8) = cast((unique, 0x100007f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f4, 8) | inferred |
| 201 | 0x645368 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x64536c | (unique, 0x10000804, 8) = (unique, 0x100007fc, 8) + (const, 0x3, 8) | (unique, 0x10000804, 8) | (unique, 0x100007fc, 8), (const, 0x3, 8) | exact |
| 203 | 0x64536c | (unique, 0x100007fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007fc, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x64536c | (unique, 0x23700, 8) = cast((unique, 0x10000804, 8)) | (unique, 0x23700, 8) | (unique, 0x10000804, 8) | inferred |
| 205 | 0x645370 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 206 | 0x645374 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 207 | 0x64537c | branch((ram, 0x645a88, 1)) |  | (ram, 0x645a88, 1) | inferred |
| 208 | 0x645384 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 209 | 0x645388 | if ((register, 0x108, 1)) goto (ram, 0x6453f8, 1) |  | (ram, 0x6453f8, 1), (register, 0x108, 1) | inferred |
| 210 | 0x64538c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x645390 | branch((ram, 0x645bf8, 1)) |  | (ram, 0x645bf8, 1) | inferred |
| 212 | 0x645398 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 213 | 0x64539c | if ((register, 0x108, 1)) goto (ram, 0x64540c, 1) |  | (ram, 0x64540c, 1), (register, 0x108, 1) | inferred |
| 214 | 0x6453a0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x6453a4 | branch((ram, 0x645c38, 1)) |  | (ram, 0x645c38, 1) | inferred |
| 216 | 0x6453ac | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1) | inferred |
| 217 | 0x6453b0 | if ((register, 0x108, 1)) goto (ram, 0x645420, 1) |  | (ram, 0x645420, 1), (register, 0x108, 1) | inferred |
| 218 | 0x6453b4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 219 | 0x6453b8 | branch((ram, 0x645c78, 1)) |  | (ram, 0x645c78, 1) | inferred |
| 220 | 0x6453c0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1) | inferred |
| 221 | 0x6453c4 | if ((register, 0x108, 1)) goto (ram, 0x645434, 1) |  | (ram, 0x645434, 1), (register, 0x108, 1) | inferred |
| 222 | 0x6453c8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 223 | 0x6453cc | branch((ram, 0x645cb8, 1)) |  | (ram, 0x645cb8, 1) | inferred |
| 224 | 0x6453d4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4d400, 1) | inferred |
| 225 | 0x6453d8 | if ((register, 0x108, 1)) goto (ram, 0x645448, 1) |  | (ram, 0x645448, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6453dc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 227 | 0x6453e0 | branch((ram, 0x645cf8, 1)) |  | (ram, 0x645cf8, 1) | inferred |
| 228 | 0x6453e8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6c, 1), (unique, 0x4a100, 1) | inferred |
| 229 | 0x6453ec | if ((register, 0x108, 1)) goto (ram, 0x64545c, 1) |  | (ram, 0x64545c, 1), (register, 0x108, 1) | inferred |
| 230 | 0x6453f0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 231 | 0x6453f4 | branch((ram, 0x645d38, 1)) |  | (ram, 0x645d38, 1) | inferred |
| 232 | 0x645404 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 233 | 0x645408 | branch((ram, 0x645bec, 1)) |  | (ram, 0x645bec, 1) | inferred |
| 234 | 0x64540c | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 235 | 0x645410 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff34, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff34, 4), (const, 0x0, 4) | inferred |
| 236 | 0x645414 | if ((register, 0x101, 1)) goto (ram, 0x645484, 1) |  | (ram, 0x645484, 1), (register, 0x101, 1) | inferred |
| 237 | 0x645418 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 238 | 0x64541c | branch((ram, 0x645c2c, 1)) |  | (ram, 0x645c2c, 1) | inferred |
| 239 | 0x645420 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 240 | 0x645424 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff34, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff34, 4), (const, 0x0, 4) | inferred |
| 241 | 0x645428 | if ((register, 0x101, 1)) goto (ram, 0x645498, 1) |  | (ram, 0x645498, 1), (register, 0x101, 1) | inferred |
| 242 | 0x64542c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 243 | 0x645430 | branch((ram, 0x645c6c, 1)) |  | (ram, 0x645c6c, 1) | inferred |
| 244 | 0x645434 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 245 | 0x645438 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff34, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff34, 4), (const, 0x0, 4) | inferred |
| 246 | 0x64543c | if ((register, 0x101, 1)) goto (ram, 0x6454ac, 1) |  | (ram, 0x6454ac, 1), (register, 0x101, 1) | inferred |
| 247 | 0x645440 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 248 | 0x645444 | branch((ram, 0x645cac, 1)) |  | (ram, 0x645cac, 1) | inferred |
| 249 | 0x645448 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 250 | 0x64544c | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff34, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff34, 4), (const, 0x0, 4) | inferred |
| 251 | 0x645450 | if ((register, 0x101, 1)) goto (ram, 0x6454c0, 1) |  | (ram, 0x6454c0, 1), (register, 0x101, 1) | inferred |
| 252 | 0x645454 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 253 | 0x645458 | branch((ram, 0x645cec, 1)) |  | (ram, 0x645cec, 1) | inferred |
| 254 | 0x64545c | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 255 | 0x645460 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff34, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff34, 4), (const, 0x0, 4) | inferred |
| 256 | 0x645464 | if ((register, 0x101, 1)) goto (ram, 0x6454d4, 1) |  | (ram, 0x6454d4, 1), (register, 0x101, 1) | inferred |
| 257 | 0x645468 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 258 | 0x64546c | branch((ram, 0x645d2c, 1)) |  | (ram, 0x645d2c, 1) | inferred |
| 259 | 0x645488 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 260 | 0x64548c | if ((register, 0x108, 1)) goto (ram, 0x6454fc, 1) |  | (ram, 0x6454fc, 1), (register, 0x108, 1) | inferred |
| 261 | 0x645490 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 262 | 0x645494 | branch((ram, 0x645c38, 1)) |  | (ram, 0x645c38, 1) | inferred |
| 263 | 0x64549c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1) | inferred |
| 264 | 0x6454a0 | if ((register, 0x108, 1)) goto (ram, 0x645510, 1) |  | (ram, 0x645510, 1), (register, 0x108, 1) | inferred |
| 265 | 0x6454a4 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 266 | 0x6454a8 | branch((ram, 0x645c78, 1)) |  | (ram, 0x645c78, 1) | inferred |
| 267 | 0x6454b0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1) | inferred |
| 268 | 0x6454b4 | if ((register, 0x108, 1)) goto (ram, 0x645524, 1) |  | (ram, 0x645524, 1), (register, 0x108, 1) | inferred |
| 269 | 0x6454b8 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 270 | 0x6454bc | branch((ram, 0x645cb8, 1)) |  | (ram, 0x645cb8, 1) | inferred |
| 271 | 0x6454c4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4d400, 1) | inferred |
| 272 | 0x6454c8 | if ((register, 0x108, 1)) goto (ram, 0x645538, 1) |  | (ram, 0x645538, 1), (register, 0x108, 1) | inferred |
| 273 | 0x6454cc | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 274 | 0x6454d0 | branch((ram, 0x645cf8, 1)) |  | (ram, 0x645cf8, 1) | inferred |
| 275 | 0x6454d8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6d, 1), (unique, 0x4a100, 1) | inferred |
| 276 | 0x6454dc | if ((register, 0x108, 1)) goto (ram, 0x64554c, 1) |  | (ram, 0x64554c, 1), (register, 0x108, 1) | inferred |
| 277 | 0x6454e0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 278 | 0x6454e4 | branch((ram, 0x645d38, 1)) |  | (ram, 0x645d38, 1) | inferred |
| 279 | 0x6454fc | (stack, 0xffffffffffffff38, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x0, 8) | inferred |
| 280 | 0x645500 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff38, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff38, 4), (const, 0x0, 4) | inferred |
| 281 | 0x645504 | if ((register, 0x101, 1)) goto (ram, 0x645574, 1) |  | (ram, 0x645574, 1), (register, 0x101, 1) | inferred |
| 282 | 0x645508 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 283 | 0x64550c | branch((ram, 0x645c2c, 1)) |  | (ram, 0x645c2c, 1) | inferred |
| 284 | 0x645510 | (stack, 0xffffffffffffff38, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x0, 8) | inferred |
| 285 | 0x645514 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff38, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff38, 4), (const, 0x0, 4) | inferred |
| 286 | 0x645518 | if ((register, 0x101, 1)) goto (ram, 0x645588, 1) |  | (ram, 0x645588, 1), (register, 0x101, 1) | inferred |
| 287 | 0x64551c | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 288 | 0x645520 | branch((ram, 0x645c6c, 1)) |  | (ram, 0x645c6c, 1) | inferred |
| 289 | 0x645524 | (stack, 0xffffffffffffff38, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x0, 8) | inferred |
| 290 | 0x645528 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff38, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff38, 4), (const, 0x0, 4) | inferred |
| 291 | 0x64552c | if ((register, 0x101, 1)) goto (ram, 0x64559c, 1) |  | (ram, 0x64559c, 1), (register, 0x101, 1) | inferred |
| 292 | 0x645530 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 293 | 0x645534 | branch((ram, 0x645cac, 1)) |  | (ram, 0x645cac, 1) | inferred |
| 294 | 0x645538 | (stack, 0xffffffffffffff38, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x0, 8) | inferred |
| 295 | 0x64553c | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff38, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff38, 4), (const, 0x0, 4) | inferred |
| 296 | 0x645540 | if ((register, 0x101, 1)) goto (ram, 0x6455b0, 1) |  | (ram, 0x6455b0, 1), (register, 0x101, 1) | inferred |
| 297 | 0x645544 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 298 | 0x645548 | branch((ram, 0x645cec, 1)) |  | (ram, 0x645cec, 1) | inferred |
| 299 | 0x64554c | (stack, 0xffffffffffffff38, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x0, 8) | inferred |
| 300 | 0x645550 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff38, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff38, 4), (const, 0x0, 4) | inferred |
| 301 | 0x645554 | if ((register, 0x101, 1)) goto (ram, 0x6455c4, 1) |  | (ram, 0x6455c4, 1), (register, 0x101, 1) | inferred |
| 302 | 0x645558 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 303 | 0x64555c | branch((ram, 0x645d2c, 1)) |  | (ram, 0x645d2c, 1) | inferred |
| 304 | 0x645578 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1) | inferred |
| 305 | 0x64557c | if ((register, 0x108, 1)) goto (ram, 0x6455ec, 1) |  | (ram, 0x6455ec, 1), (register, 0x108, 1) | inferred |
| 306 | 0x645580 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 307 | 0x645584 | branch((ram, 0x645c38, 1)) |  | (ram, 0x645c38, 1) | inferred |
| 308 | 0x64558c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1) | inferred |
| 309 | 0x645590 | if ((register, 0x108, 1)) goto (ram, 0x645600, 1) |  | (ram, 0x645600, 1), (register, 0x108, 1) | inferred |
| 310 | 0x645594 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 311 | 0x645598 | branch((ram, 0x645c78, 1)) |  | (ram, 0x645c78, 1) | inferred |
| 312 | 0x6455a0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1) | inferred |
| 313 | 0x6455a4 | if ((register, 0x108, 1)) goto (ram, 0x645614, 1) |  | (ram, 0x645614, 1), (register, 0x108, 1) | inferred |
| 314 | 0x6455a8 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 315 | 0x6455ac | branch((ram, 0x645cb8, 1)) |  | (ram, 0x645cb8, 1) | inferred |
| 316 | 0x6455b4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6e, 1), (unique, 0x4d400, 1) | inferred |
| 317 | 0x6455b8 | if ((register, 0x108, 1)) goto (ram, 0x645628, 1) |  | (ram, 0x645628, 1), (register, 0x108, 1) | inferred |
| 318 | 0x6455bc | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 319 | 0x6455c0 | branch((ram, 0x645cf8, 1)) |  | (ram, 0x645cf8, 1) | inferred |
| 320 | 0x6455c8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6e, 1), (unique, 0x4a100, 1) | inferred |
| 321 | 0x6455cc | if ((register, 0x108, 1)) goto (ram, 0x64563c, 1) |  | (ram, 0x64563c, 1), (register, 0x108, 1) | inferred |
| 322 | 0x6455d0 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 323 | 0x6455d4 | branch((ram, 0x645d38, 1)) |  | (ram, 0x645d38, 1) | inferred |
| 324 | 0x6455ec | (stack, 0xffffffffffffff3c, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x4, 8) | inferred |
| 325 | 0x6455f0 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 326 | 0x6455f4 | if ((register, 0x101, 1)) goto (ram, 0x645664, 1) |  | (ram, 0x645664, 1), (register, 0x101, 1) | inferred |
| 327 | 0x6455f8 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 328 | 0x6455fc | branch((ram, 0x645c2c, 1)) |  | (ram, 0x645c2c, 1) | inferred |
| 329 | 0x645600 | (stack, 0xffffffffffffff3c, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x4, 8) | inferred |
| 330 | 0x645604 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 331 | 0x645608 | if ((register, 0x101, 1)) goto (ram, 0x645678, 1) |  | (ram, 0x645678, 1), (register, 0x101, 1) | inferred |
| 332 | 0x64560c | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 333 | 0x645610 | branch((ram, 0x645c6c, 1)) |  | (ram, 0x645c6c, 1) | inferred |
| 334 | 0x645614 | (stack, 0xffffffffffffff3c, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x4, 8) | inferred |
| 335 | 0x645618 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 336 | 0x64561c | if ((register, 0x101, 1)) goto (ram, 0x64568c, 1) |  | (ram, 0x64568c, 1), (register, 0x101, 1) | inferred |
| 337 | 0x645620 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 338 | 0x645624 | branch((ram, 0x645cac, 1)) |  | (ram, 0x645cac, 1) | inferred |
| 339 | 0x645628 | (stack, 0xffffffffffffff3c, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x4, 8) | inferred |
| 340 | 0x64562c | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 341 | 0x645630 | if ((register, 0x101, 1)) goto (ram, 0x6456a0, 1) |  | (ram, 0x6456a0, 1), (register, 0x101, 1) | inferred |
| 342 | 0x645634 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 343 | 0x645638 | branch((ram, 0x645cec, 1)) |  | (ram, 0x645cec, 1) | inferred |
| 344 | 0x64563c | (stack, 0xffffffffffffff3c, 4) = subpiece((stack, 0xffffffffffffff38, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff38, 8), (const, 0x4, 8) | inferred |
| 345 | 0x645640 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 346 | 0x645644 | if ((register, 0x101, 1)) goto (ram, 0x6456b4, 1) |  | (ram, 0x6456b4, 1), (register, 0x101, 1) | inferred |
| 347 | 0x645648 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 348 | 0x64564c | branch((ram, 0x645d2c, 1)) |  | (ram, 0x645d2c, 1) | inferred |
| 349 | 0x645668 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1) | inferred |
| 350 | 0x64566c | if ((register, 0x108, 1)) goto (ram, 0x6456dc, 1) |  | (ram, 0x6456dc, 1), (register, 0x108, 1) | inferred |
| 351 | 0x645670 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 352 | 0x645674 | branch((ram, 0x645c38, 1)) |  | (ram, 0x645c38, 1) | inferred |
| 353 | 0x64567c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1) | inferred |
| 354 | 0x645680 | if ((register, 0x108, 1)) goto (ram, 0x6456f0, 1) |  | (ram, 0x6456f0, 1), (register, 0x108, 1) | inferred |
| 355 | 0x645684 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 356 | 0x645688 | branch((ram, 0x645c78, 1)) |  | (ram, 0x645c78, 1) | inferred |
| 357 | 0x645690 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1) | inferred |
| 358 | 0x645694 | if ((register, 0x108, 1)) goto (ram, 0x645704, 1) |  | (ram, 0x645704, 1), (register, 0x108, 1) | inferred |
| 359 | 0x645698 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 360 | 0x64569c | branch((ram, 0x645cb8, 1)) |  | (ram, 0x645cb8, 1) | inferred |
| 361 | 0x6456a4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6f, 1), (unique, 0x4d400, 1) | inferred |
| 362 | 0x6456a8 | if ((register, 0x108, 1)) goto (ram, 0x645718, 1) |  | (ram, 0x645718, 1), (register, 0x108, 1) | inferred |
| 363 | 0x6456ac | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 364 | 0x6456b0 | branch((ram, 0x645cf8, 1)) |  | (ram, 0x645cf8, 1) | inferred |
| 365 | 0x6456b8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff6f, 1), (unique, 0x4a100, 1) | inferred |
| 366 | 0x6456bc | if ((register, 0x108, 1)) goto (ram, 0x64572c, 1) |  | (ram, 0x64572c, 1), (register, 0x108, 1) | inferred |
| 367 | 0x6456c0 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 368 | 0x6456c4 | branch((ram, 0x645d38, 1)) |  | (ram, 0x645d38, 1) | inferred |
| 369 | 0x6456e0 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 370 | 0x6456e4 | if ((register, 0x101, 1)) goto (ram, 0x645754, 1) |  | (ram, 0x645754, 1), (register, 0x101, 1) | inferred |
| 371 | 0x6456e8 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 372 | 0x6456ec | branch((ram, 0x645c2c, 1)) |  | (ram, 0x645c2c, 1) | inferred |
| 373 | 0x6456f4 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 374 | 0x6456f8 | if ((register, 0x101, 1)) goto (ram, 0x645768, 1) |  | (ram, 0x645768, 1), (register, 0x101, 1) | inferred |
| 375 | 0x6456fc | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 376 | 0x645700 | branch((ram, 0x645c6c, 1)) |  | (ram, 0x645c6c, 1) | inferred |
| 377 | 0x645708 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 378 | 0x64570c | if ((register, 0x101, 1)) goto (ram, 0x64577c, 1) |  | (ram, 0x64577c, 1), (register, 0x101, 1) | inferred |
| 379 | 0x645710 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 380 | 0x645714 | branch((ram, 0x645cac, 1)) |  | (ram, 0x645cac, 1) | inferred |
| 381 | 0x64571c | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 382 | 0x645720 | if ((register, 0x101, 1)) goto (ram, 0x645790, 1) |  | (ram, 0x645790, 1), (register, 0x101, 1) | inferred |
| 383 | 0x645724 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 384 | 0x645728 | branch((ram, 0x645cec, 1)) |  | (ram, 0x645cec, 1) | inferred |
| 385 | 0x645730 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 386 | 0x645734 | if ((register, 0x101, 1)) goto (ram, 0x6457a4, 1) |  | (ram, 0x6457a4, 1), (register, 0x101, 1) | inferred |
| 387 | 0x645738 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 388 | 0x64573c | branch((ram, 0x645d2c, 1)) |  | (ram, 0x645d2c, 1) | inferred |
| 389 | 0x645758 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1) | inferred |
| 390 | 0x64575c | if ((register, 0x108, 1)) goto (ram, 0x6457cc, 1) |  | (ram, 0x6457cc, 1), (register, 0x108, 1) | inferred |
| 391 | 0x645760 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 392 | 0x645764 | branch((ram, 0x645c38, 1)) |  | (ram, 0x645c38, 1) | inferred |
| 393 | 0x64576c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1) | inferred |
| 394 | 0x645770 | if ((register, 0x108, 1)) goto (ram, 0x6457e0, 1) |  | (ram, 0x6457e0, 1), (register, 0x108, 1) | inferred |
| 395 | 0x645774 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 396 | 0x645778 | branch((ram, 0x645c78, 1)) |  | (ram, 0x645c78, 1) | inferred |
| 397 | 0x645780 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1) | inferred |
| 398 | 0x645784 | if ((register, 0x108, 1)) goto (ram, 0x6457f4, 1) |  | (ram, 0x6457f4, 1), (register, 0x108, 1) | inferred |
| 399 | 0x645788 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 400 | 0x64578c | branch((ram, 0x645cb8, 1)) |  | (ram, 0x645cb8, 1) | inferred |
| 401 | 0x645794 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 1), (unique, 0x4d400, 1) | inferred |
| 402 | 0x645798 | if ((register, 0x108, 1)) goto (ram, 0x645808, 1) |  | (ram, 0x645808, 1), (register, 0x108, 1) | inferred |
| 403 | 0x64579c | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 404 | 0x6457a0 | branch((ram, 0x645cf8, 1)) |  | (ram, 0x645cf8, 1) | inferred |
| 405 | 0x6457a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 1), (unique, 0x4a100, 1) | inferred |
| 406 | 0x6457ac | if ((register, 0x108, 1)) goto (ram, 0x64581c, 1) |  | (ram, 0x64581c, 1), (register, 0x108, 1) | inferred |
| 407 | 0x6457b0 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 408 | 0x6457b4 | branch((ram, 0x645d38, 1)) |  | (ram, 0x645d38, 1) | inferred |
| 409 | 0x6457d0 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 410 | 0x6457d4 | if ((register, 0x101, 1)) goto (ram, 0x645844, 1) |  | (ram, 0x645844, 1), (register, 0x101, 1) | inferred |
| 411 | 0x6457d8 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 412 | 0x6457dc | branch((ram, 0x645c2c, 1)) |  | (ram, 0x645c2c, 1) | inferred |
| 413 | 0x6457e4 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 414 | 0x6457e8 | if ((register, 0x101, 1)) goto (ram, 0x645858, 1) |  | (ram, 0x645858, 1), (register, 0x101, 1) | inferred |
| 415 | 0x6457ec | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 416 | 0x6457f0 | branch((ram, 0x645c6c, 1)) |  | (ram, 0x645c6c, 1) | inferred |
| 417 | 0x6457f8 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 418 | 0x6457fc | if ((register, 0x101, 1)) goto (ram, 0x64586c, 1) |  | (ram, 0x64586c, 1), (register, 0x101, 1) | inferred |
| 419 | 0x645800 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 420 | 0x645804 | branch((ram, 0x645cac, 1)) |  | (ram, 0x645cac, 1) | inferred |
| 421 | 0x64580c | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 422 | 0x645810 | if ((register, 0x101, 1)) goto (ram, 0x645880, 1) |  | (ram, 0x645880, 1), (register, 0x101, 1) | inferred |
| 423 | 0x645814 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 424 | 0x645818 | branch((ram, 0x645cec, 1)) |  | (ram, 0x645cec, 1) | inferred |
| 425 | 0x645820 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 426 | 0x645824 | if ((register, 0x101, 1)) goto (ram, 0x645894, 1) |  | (ram, 0x645894, 1), (register, 0x101, 1) | inferred |
| 427 | 0x645828 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 428 | 0x64582c | branch((ram, 0x645d2c, 1)) |  | (ram, 0x645d2c, 1) | inferred |
| 429 | 0x645848 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1) | inferred |
| 430 | 0x64584c | if ((register, 0x108, 1)) goto (ram, 0x6458bc, 1) |  | (ram, 0x6458bc, 1), (register, 0x108, 1) | inferred |
| 431 | 0x645850 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 432 | 0x645854 | branch((ram, 0x645c38, 1)) |  | (ram, 0x645c38, 1) | inferred |
| 433 | 0x64585c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1) | inferred |
| 434 | 0x645860 | if ((register, 0x108, 1)) goto (ram, 0x6458d0, 1) |  | (ram, 0x6458d0, 1), (register, 0x108, 1) | inferred |
| 435 | 0x645864 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 436 | 0x645868 | branch((ram, 0x645c78, 1)) |  | (ram, 0x645c78, 1) | inferred |
| 437 | 0x645870 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1) | inferred |
| 438 | 0x645874 | if ((register, 0x108, 1)) goto (ram, 0x6458e4, 1) |  | (ram, 0x6458e4, 1), (register, 0x108, 1) | inferred |
| 439 | 0x645878 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 440 | 0x64587c | branch((ram, 0x645cb8, 1)) |  | (ram, 0x645cb8, 1) | inferred |
| 441 | 0x645884 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff71, 1), (unique, 0x4d400, 1) | inferred |
| 442 | 0x645888 | if ((register, 0x108, 1)) goto (ram, 0x6458f8, 1) |  | (ram, 0x6458f8, 1), (register, 0x108, 1) | inferred |
| 443 | 0x64588c | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 444 | 0x645890 | branch((ram, 0x645cf8, 1)) |  | (ram, 0x645cf8, 1) | inferred |
| 445 | 0x645898 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff71, 1), (unique, 0x4a100, 1) | inferred |
| 446 | 0x64589c | if ((register, 0x108, 1)) goto (ram, 0x64590c, 1) |  | (ram, 0x64590c, 1), (register, 0x108, 1) | inferred |
| 447 | 0x6458a0 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 448 | 0x6458a4 | branch((ram, 0x645d38, 1)) |  | (ram, 0x645d38, 1) | inferred |
| 449 | 0x6458c0 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff48, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff48, 4), (const, 0x0, 4) | inferred |
| 450 | 0x6458c4 | if ((register, 0x101, 1)) goto (ram, 0x645934, 1) |  | (ram, 0x645934, 1), (register, 0x101, 1) | inferred |
| 451 | 0x6458c8 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 452 | 0x6458cc | branch((ram, 0x645c2c, 1)) |  | (ram, 0x645c2c, 1) | inferred |
| 453 | 0x6458d4 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff48, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff48, 4), (const, 0x0, 4) | inferred |
| 454 | 0x6458d8 | if ((register, 0x101, 1)) goto (ram, 0x645948, 1) |  | (ram, 0x645948, 1), (register, 0x101, 1) | inferred |
| 455 | 0x6458dc | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 456 | 0x6458e0 | branch((ram, 0x645c6c, 1)) |  | (ram, 0x645c6c, 1) | inferred |
| 457 | 0x6458e8 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff48, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff48, 4), (const, 0x0, 4) | inferred |
| 458 | 0x6458ec | if ((register, 0x101, 1)) goto (ram, 0x64595c, 1) |  | (ram, 0x64595c, 1), (register, 0x101, 1) | inferred |
| 459 | 0x6458f0 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 460 | 0x6458f4 | branch((ram, 0x645cac, 1)) |  | (ram, 0x645cac, 1) | inferred |
| 461 | 0x6458fc | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff48, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff48, 4), (const, 0x0, 4) | inferred |
| 462 | 0x645900 | if ((register, 0x101, 1)) goto (ram, 0x645970, 1) |  | (ram, 0x645970, 1), (register, 0x101, 1) | inferred |
| 463 | 0x645904 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 464 | 0x645908 | branch((ram, 0x645cec, 1)) |  | (ram, 0x645cec, 1) | inferred |
| 465 | 0x645910 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff48, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff48, 4), (const, 0x0, 4) | inferred |
| 466 | 0x645914 | if ((register, 0x101, 1)) goto (ram, 0x645984, 1) |  | (ram, 0x645984, 1), (register, 0x101, 1) | inferred |
| 467 | 0x645918 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 468 | 0x64591c | branch((ram, 0x645d2c, 1)) |  | (ram, 0x645d2c, 1) | inferred |
| 469 | 0x645938 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1) | inferred |
| 470 | 0x64593c | if ((register, 0x108, 1)) goto (ram, 0x6459ac, 1) |  | (ram, 0x6459ac, 1), (register, 0x108, 1) | inferred |
| 471 | 0x645940 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 472 | 0x645944 | branch((ram, 0x645c38, 1)) |  | (ram, 0x645c38, 1) | inferred |
| 473 | 0x64594c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1) | inferred |
| 474 | 0x645950 | if ((register, 0x108, 1)) goto (ram, 0x6459c0, 1) |  | (ram, 0x6459c0, 1), (register, 0x108, 1) | inferred |
| 475 | 0x645954 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 476 | 0x645958 | branch((ram, 0x645c78, 1)) |  | (ram, 0x645c78, 1) | inferred |
| 477 | 0x645960 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1) | inferred |
| 478 | 0x645964 | if ((register, 0x108, 1)) goto (ram, 0x6459d4, 1) |  | (ram, 0x6459d4, 1), (register, 0x108, 1) | inferred |
| 479 | 0x645968 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 480 | 0x64596c | branch((ram, 0x645cb8, 1)) |  | (ram, 0x645cb8, 1) | inferred |
| 481 | 0x645974 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff72, 1), (unique, 0x4d400, 1) | inferred |
| 482 | 0x645978 | if ((register, 0x108, 1)) goto (ram, 0x6459e8, 1) |  | (ram, 0x6459e8, 1), (register, 0x108, 1) | inferred |
| 483 | 0x64597c | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 484 | 0x645980 | branch((ram, 0x645cf8, 1)) |  | (ram, 0x645cf8, 1) | inferred |
| 485 | 0x645988 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff72, 1), (unique, 0x4a100, 1) | inferred |
| 486 | 0x64598c | if ((register, 0x108, 1)) goto (ram, 0x6459fc, 1) |  | (ram, 0x6459fc, 1), (register, 0x108, 1) | inferred |
| 487 | 0x645990 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 488 | 0x645994 | branch((ram, 0x645d38, 1)) |  | (ram, 0x645d38, 1) | inferred |
| 489 | 0x6459b0 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff4c, 4), (const, 0x0, 4) | inferred |
| 490 | 0x6459b4 | if ((register, 0x101, 1)) goto (ram, 0x645a24, 1) |  | (ram, 0x645a24, 1), (register, 0x101, 1) | inferred |
| 491 | 0x6459b8 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 492 | 0x6459bc | branch((ram, 0x645c2c, 1)) |  | (ram, 0x645c2c, 1) | inferred |
| 493 | 0x6459c4 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff4c, 4), (const, 0x0, 4) | inferred |
| 494 | 0x6459c8 | if ((register, 0x101, 1)) goto (ram, 0x645a38, 1) |  | (ram, 0x645a38, 1), (register, 0x101, 1) | inferred |
| 495 | 0x6459cc | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 496 | 0x6459d0 | branch((ram, 0x645c6c, 1)) |  | (ram, 0x645c6c, 1) | inferred |
| 497 | 0x6459d8 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff4c, 4), (const, 0x0, 4) | inferred |
| 498 | 0x6459dc | if ((register, 0x101, 1)) goto (ram, 0x645a4c, 1) |  | (ram, 0x645a4c, 1), (register, 0x101, 1) | inferred |
| 499 | 0x6459e0 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
| -147 | local_93 | undefined1 | local | 0 | 0 | 0 |
| -146 | local_92 | undefined1 | local | 0 | 0 | 0 |
| -145 | local_91 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 201 | **Edges:** 295

```mermaid
flowchart TD
    BB0["Block 0\n0x645254\n0x64534c"]
    BB1["Block 1\n0x645350\n0x64537c"]
    BB2["Block 2\n0x645a88\n0x645b44"]
    BB3["Block 3\n0x645b48\n0x645b58"]
    BB4["Block 4\n0x645b5c\n0x645b70"]
    BB5["Block 5\n0x645b74\n0x645b7c"]
    BB6["Block 6\n0x645b88\n0x645b90"]
    BB7["Block 7\n0x645b9c\n0x645ba0"]
    BB8["Block 8\n0x645b94\n0x645b98"]
    BB9["Block 9\n0x645b80\n0x645b84"]
    BB10["Block 10\n0x645ba4\n0x645bb4"]
    BB11["Block 11\n0x645bb8\n0x645bc4"]
    BB12["Block 12\n0x645bc8\n0x645bd4"]
    BB13["Block 13\n0x645bd8\n0x645be4"]
    BB14["Block 14\n0x645380\n0x645388"]
    BB15["Block 15\n0x6453f8\n0x645408"]
    BB16["Block 16\n0x64538c\n0x645390"]
    BB17["Block 17\n0x645be8\n0x645be8"]
    BB18["Block 18\n0x645bec\n0x645bf4"]
    BB19["Block 19\n0x645bf8\n0x645c04"]
    BB20["Block 20\n0x645c08\n0x645c14"]
    BB21["Block 21\n0x645c18\n0x645c24"]
    BB22["Block 22\n0x645394\n0x64539c"]
    BB23["Block 23\n0x64540c\n0x645414"]
    BB24["Block 24\n0x645418\n0x64541c"]
    BB25["Block 25\n0x645484\n0x64548c"]
    BB26["Block 26\n0x6454fc\n0x645504"]
    BB27["Block 27\n0x645508\n0x64550c"]
    BB28["Block 28\n0x645574\n0x64557c"]
    BB29["Block 29\n0x6455ec\n0x6455f4"]
    BB30["Block 30\n0x6455f8\n0x6455fc"]
    BB31["Block 31\n0x645664\n0x64566c"]
    BB32["Block 32\n0x6456dc\n0x6456e4"]
    BB33["Block 33\n0x6456e8\n0x6456ec"]
    BB34["Block 34\n0x645754\n0x64575c"]
    BB35["Block 35\n0x6457cc\n0x6457d4"]
    BB36["Block 36\n0x6457d8\n0x6457dc"]
    BB37["Block 37\n0x645844\n0x64584c"]
    BB38["Block 38\n0x6458bc\n0x6458c4"]
    BB39["Block 39\n0x6458c8\n0x6458cc"]
    BB40["Block 40\n0x645934\n0x64593c"]
    BB41["Block 41\n0x6459ac\n0x6459b4"]
    BB42["Block 42\n0x6459b8\n0x6459bc"]
    BB43["Block 43\n0x645a24\n0x645a30"]
    BB44["Block 44\n0x645a30\n0x645a30"]
    BB45["Block 45\n0x645940\n0x645944"]
    BB46["Block 46\n0x645850\n0x645854"]
    BB47["Block 47\n0x645760\n0x645764"]
    BB48["Block 48\n0x645670\n0x645674"]
    BB49["Block 49\n0x645580\n0x645584"]
    BB50["Block 50\n0x645490\n0x645494"]
    BB51["Block 51\n0x6453a0\n0x6453a4"]
    BB52["Block 52\n0x645c28\n0x645c28"]
    BB53["Block 53\n0x645c2c\n0x645c34"]
    BB54["Block 54\n0x645c38\n0x645c44"]
    BB55["Block 55\n0x645c48\n0x645c54"]
    BB56["Block 56\n0x645c58\n0x645c64"]
    BB57["Block 57\n0x6453a8\n0x6453b0"]
    BB58["Block 58\n0x645420\n0x645428"]
    BB59["Block 59\n0x64542c\n0x645430"]
    BB60["Block 60\n0x645498\n0x6454a0"]
    BB61["Block 61\n0x645510\n0x645518"]
    BB62["Block 62\n0x64551c\n0x645520"]
    BB63["Block 63\n0x645588\n0x645590"]
    BB64["Block 64\n0x645600\n0x645608"]
    BB65["Block 65\n0x64560c\n0x645610"]
    BB66["Block 66\n0x645678\n0x645680"]
    BB67["Block 67\n0x6456f0\n0x6456f8"]
    BB68["Block 68\n0x6456fc\n0x645700"]
    BB69["Block 69\n0x645768\n0x645770"]
    BB70["Block 70\n0x6457e0\n0x6457e8"]
    BB71["Block 71\n0x6457ec\n0x6457f0"]
    BB72["Block 72\n0x645858\n0x645860"]
    BB73["Block 73\n0x6458d0\n0x6458d8"]
    BB74["Block 74\n0x6458dc\n0x6458e0"]
    BB75["Block 75\n0x645948\n0x645950"]
    BB76["Block 76\n0x6459c0\n0x6459c8"]
    BB77["Block 77\n0x6459cc\n0x6459d0"]
    BB78["Block 78\n0x645a38\n0x645a44"]
    BB79["Block 79\n0x645a44\n0x645a44"]
    BB80["Block 80\n0x645954\n0x645958"]
    BB81["Block 81\n0x645864\n0x645868"]
    BB82["Block 82\n0x645774\n0x645778"]
    BB83["Block 83\n0x645684\n0x645688"]
    BB84["Block 84\n0x645594\n0x645598"]
    BB85["Block 85\n0x6454a4\n0x6454a8"]
    BB86["Block 86\n0x6453b4\n0x6453b8"]
    BB87["Block 87\n0x645c68\n0x645c68"]
    BB88["Block 88\n0x645c6c\n0x645c74"]
    BB89["Block 89\n0x645c78\n0x645c84"]
    BB90["Block 90\n0x645c88\n0x645c94"]
    BB91["Block 91\n0x645c98\n0x645ca4"]
    BB92["Block 92\n0x6453bc\n0x6453c4"]
    BB93["Block 93\n0x645434\n0x64543c"]
    BB94["Block 94\n0x645440\n0x645444"]
    BB95["Block 95\n0x6454ac\n0x6454b4"]
    BB96["Block 96\n0x645524\n0x64552c"]
    BB97["Block 97\n0x645530\n0x645534"]
    BB98["Block 98\n0x64559c\n0x6455a4"]
    BB99["Block 99\n0x645614\n0x64561c"]
    BB100["Block 100\n0x645620\n0x645624"]
    BB101["Block 101\n0x64568c\n0x645694"]
    BB102["Block 102\n0x645704\n0x64570c"]
    BB103["Block 103\n0x645710\n0x645714"]
    BB104["Block 104\n0x64577c\n0x645784"]
    BB105["Block 105\n0x6457f4\n0x6457fc"]
    BB106["Block 106\n0x645800\n0x645804"]
    BB107["Block 107\n0x64586c\n0x645874"]
    BB108["Block 108\n0x6458e4\n0x6458ec"]
    BB109["Block 109\n0x6458f0\n0x6458f4"]
    BB110["Block 110\n0x64595c\n0x645964"]
    BB111["Block 111\n0x6459d4\n0x6459dc"]
    BB112["Block 112\n0x6459e0\n0x6459e4"]
    BB113["Block 113\n0x645a4c\n0x645a58"]
    BB114["Block 114\n0x645a58\n0x645a58"]
    BB115["Block 115\n0x645968\n0x64596c"]
    BB116["Block 116\n0x645878\n0x64587c"]
    BB117["Block 117\n0x645788\n0x64578c"]
    BB118["Block 118\n0x645698\n0x64569c"]
    BB119["Block 119\n0x6455a8\n0x6455ac"]
    BB120["Block 120\n0x6454b8\n0x6454bc"]
    BB121["Block 121\n0x6453c8\n0x6453cc"]
    BB122["Block 122\n0x645ca8\n0x645ca8"]
    BB123["Block 123\n0x645cac\n0x645cb4"]
    BB124["Block 124\n0x645cb8\n0x645cc4"]
    BB125["Block 125\n0x645cc8\n0x645cd4"]
    BB126["Block 126\n0x645cd8\n0x645ce4"]
    BB127["Block 127\n0x6453d0\n0x6453d8"]
    BB128["Block 128\n0x645448\n0x645450"]
    BB129["Block 129\n0x645454\n0x645458"]
    BB130["Block 130\n0x6454c0\n0x6454c8"]
    BB131["Block 131\n0x645538\n0x645540"]
    BB132["Block 132\n0x645544\n0x645548"]
    BB133["Block 133\n0x6455b0\n0x6455b8"]
    BB134["Block 134\n0x645628\n0x645630"]
    BB135["Block 135\n0x645634\n0x645638"]
    BB136["Block 136\n0x6456a0\n0x6456a8"]
    BB137["Block 137\n0x645718\n0x645720"]
    BB138["Block 138\n0x645724\n0x645728"]
    BB139["Block 139\n0x645790\n0x645798"]
    BB140["Block 140\n0x645808\n0x645810"]
    BB141["Block 141\n0x645814\n0x645818"]
    BB142["Block 142\n0x645880\n0x645888"]
    BB143["Block 143\n0x6458f8\n0x645900"]
    BB144["Block 144\n0x645904\n0x645908"]
    BB145["Block 145\n0x645970\n0x645978"]
    BB146["Block 146\n0x6459e8\n0x6459f0"]
    BB147["Block 147\n0x6459f4\n0x6459f8"]
    BB148["Block 148\n0x645a60\n0x645a6c"]
    BB149["Block 149\n0x645a6c\n0x645a6c"]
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
    MORE["... 51 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645254 | 0x64534c | 0 | 2 |
| 1 | 0x645350 | 0x64537c | 1 | 1 |
| 2 | 0x645a88 | 0x645b44 | 2 | 2 |
| 3 | 0x645b48 | 0x645b58 | 1 | 1 |
| 4 | 0x645b5c | 0x645b70 | 2 | 2 |
| 5 | 0x645b74 | 0x645b7c | 1 | 2 |
| 6 | 0x645b88 | 0x645b90 | 1 | 2 |
| 7 | 0x645b9c | 0x645ba0 | 1 | 1 |
| 8 | 0x645b94 | 0x645b98 | 1 | 1 |
| 9 | 0x645b80 | 0x645b84 | 1 | 1 |
| 10 | 0x645ba4 | 0x645bb4 | 2 | 1 |
| 11 | 0x645bb8 | 0x645bc4 | 2 | 1 |
| 12 | 0x645bc8 | 0x645bd4 | 2 | 2 |
| 13 | 0x645bd8 | 0x645be4 | 1 | 2 |
| 14 | 0x645380 | 0x645388 | 1 | 2 |
| 15 | 0x6453f8 | 0x645408 | 1 | 1 |
| 16 | 0x64538c | 0x645390 | 1 | 1 |
| 17 | 0x645be8 | 0x645be8 | 1 | 1 |
| 18 | 0x645bec | 0x645bf4 | 2 | 1 |
| 19 | 0x645bf8 | 0x645c04 | 2 | 1 |
| 20 | 0x645c08 | 0x645c14 | 2 | 2 |
| 21 | 0x645c18 | 0x645c24 | 1 | 2 |
| 22 | 0x645394 | 0x64539c | 1 | 2 |
| 23 | 0x64540c | 0x645414 | 1 | 2 |
| 24 | 0x645418 | 0x64541c | 1 | 1 |
| 25 | 0x645484 | 0x64548c | 1 | 2 |
| 26 | 0x6454fc | 0x645504 | 1 | 2 |
| 27 | 0x645508 | 0x64550c | 1 | 1 |
| 28 | 0x645574 | 0x64557c | 1 | 2 |
| 29 | 0x6455ec | 0x6455f4 | 1 | 2 |
| 30 | 0x6455f8 | 0x6455fc | 1 | 1 |
| 31 | 0x645664 | 0x64566c | 1 | 2 |
| 32 | 0x6456dc | 0x6456e4 | 1 | 2 |
| 33 | 0x6456e8 | 0x6456ec | 1 | 1 |
| 34 | 0x645754 | 0x64575c | 1 | 2 |
| 35 | 0x6457cc | 0x6457d4 | 1 | 2 |
| 36 | 0x6457d8 | 0x6457dc | 1 | 1 |
| 37 | 0x645844 | 0x64584c | 1 | 2 |
| 38 | 0x6458bc | 0x6458c4 | 1 | 2 |
| 39 | 0x6458c8 | 0x6458cc | 1 | 1 |
| 40 | 0x645934 | 0x64593c | 1 | 2 |
| 41 | 0x6459ac | 0x6459b4 | 1 | 2 |
| 42 | 0x6459b8 | 0x6459bc | 1 | 1 |
| 43 | 0x645a24 | 0x645a30 | 1 | 2 |
| 44 | 0x645a30 | 0x645a30 | 1 | 1 |
| 45 | 0x645940 | 0x645944 | 1 | 1 |
| 46 | 0x645850 | 0x645854 | 1 | 1 |
| 47 | 0x645760 | 0x645764 | 1 | 1 |
| 48 | 0x645670 | 0x645674 | 1 | 1 |
| 49 | 0x645580 | 0x645584 | 1 | 1 |
| 50 | 0x645490 | 0x645494 | 1 | 1 |
| 51 | 0x6453a0 | 0x6453a4 | 1 | 1 |
| 52 | 0x645c28 | 0x645c28 | 1 | 1 |
| 53 | 0x645c2c | 0x645c34 | 8 | 1 |
| 54 | 0x645c38 | 0x645c44 | 10 | 1 |
| 55 | 0x645c48 | 0x645c54 | 2 | 2 |
| 56 | 0x645c58 | 0x645c64 | 1 | 2 |
| 57 | 0x6453a8 | 0x6453b0 | 1 | 2 |
| 58 | 0x645420 | 0x645428 | 1 | 2 |
| 59 | 0x64542c | 0x645430 | 1 | 1 |
| 60 | 0x645498 | 0x6454a0 | 1 | 2 |
| 61 | 0x645510 | 0x645518 | 1 | 2 |
| 62 | 0x64551c | 0x645520 | 1 | 1 |
| 63 | 0x645588 | 0x645590 | 1 | 2 |
| 64 | 0x645600 | 0x645608 | 1 | 2 |
| 65 | 0x64560c | 0x645610 | 1 | 1 |
| 66 | 0x645678 | 0x645680 | 1 | 2 |
| 67 | 0x6456f0 | 0x6456f8 | 1 | 2 |
| 68 | 0x6456fc | 0x645700 | 1 | 1 |
| 69 | 0x645768 | 0x645770 | 1 | 2 |
| 70 | 0x6457e0 | 0x6457e8 | 1 | 2 |
| 71 | 0x6457ec | 0x6457f0 | 1 | 1 |
| 72 | 0x645858 | 0x645860 | 1 | 2 |
| 73 | 0x6458d0 | 0x6458d8 | 1 | 2 |
| 74 | 0x6458dc | 0x6458e0 | 1 | 1 |
| 75 | 0x645948 | 0x645950 | 1 | 2 |
| 76 | 0x6459c0 | 0x6459c8 | 1 | 2 |
| 77 | 0x6459cc | 0x6459d0 | 1 | 1 |
| 78 | 0x645a38 | 0x645a44 | 1 | 2 |
| 79 | 0x645a44 | 0x645a44 | 1 | 1 |
| 80 | 0x645954 | 0x645958 | 1 | 1 |
| 81 | 0x645864 | 0x645868 | 1 | 1 |
| 82 | 0x645774 | 0x645778 | 1 | 1 |
| 83 | 0x645684 | 0x645688 | 1 | 1 |
| 84 | 0x645594 | 0x645598 | 1 | 1 |
| 85 | 0x6454a4 | 0x6454a8 | 1 | 1 |
| 86 | 0x6453b4 | 0x6453b8 | 1 | 1 |
| 87 | 0x645c68 | 0x645c68 | 1 | 1 |
| 88 | 0x645c6c | 0x645c74 | 8 | 1 |
| 89 | 0x645c78 | 0x645c84 | 10 | 1 |
| 90 | 0x645c88 | 0x645c94 | 2 | 2 |
| 91 | 0x645c98 | 0x645ca4 | 1 | 2 |
| 92 | 0x6453bc | 0x6453c4 | 1 | 2 |
| 93 | 0x645434 | 0x64543c | 1 | 2 |
| 94 | 0x645440 | 0x645444 | 1 | 1 |
| 95 | 0x6454ac | 0x6454b4 | 1 | 2 |
| 96 | 0x645524 | 0x64552c | 1 | 2 |
| 97 | 0x645530 | 0x645534 | 1 | 1 |
| 98 | 0x64559c | 0x6455a4 | 1 | 2 |
| 99 | 0x645614 | 0x64561c | 1 | 2 |
| 100 | 0x645620 | 0x645624 | 1 | 1 |
| 101 | 0x64568c | 0x645694 | 1 | 2 |
| 102 | 0x645704 | 0x64570c | 1 | 2 |
| 103 | 0x645710 | 0x645714 | 1 | 1 |
| 104 | 0x64577c | 0x645784 | 1 | 2 |
| 105 | 0x6457f4 | 0x6457fc | 1 | 2 |
| 106 | 0x645800 | 0x645804 | 1 | 1 |
| 107 | 0x64586c | 0x645874 | 1 | 2 |
| 108 | 0x6458e4 | 0x6458ec | 1 | 2 |
| 109 | 0x6458f0 | 0x6458f4 | 1 | 1 |
| 110 | 0x64595c | 0x645964 | 1 | 2 |
| 111 | 0x6459d4 | 0x6459dc | 1 | 2 |
| 112 | 0x6459e0 | 0x6459e4 | 1 | 1 |
| 113 | 0x645a4c | 0x645a58 | 1 | 2 |
| 114 | 0x645a58 | 0x645a58 | 1 | 1 |
| 115 | 0x645968 | 0x64596c | 1 | 1 |
| 116 | 0x645878 | 0x64587c | 1 | 1 |
| 117 | 0x645788 | 0x64578c | 1 | 1 |
| 118 | 0x645698 | 0x64569c | 1 | 1 |
| 119 | 0x6455a8 | 0x6455ac | 1 | 1 |
| 120 | 0x6454b8 | 0x6454bc | 1 | 1 |
| 121 | 0x6453c8 | 0x6453cc | 1 | 1 |
| 122 | 0x645ca8 | 0x645ca8 | 1 | 1 |
| 123 | 0x645cac | 0x645cb4 | 8 | 1 |
| 124 | 0x645cb8 | 0x645cc4 | 10 | 1 |
| 125 | 0x645cc8 | 0x645cd4 | 2 | 2 |
| 126 | 0x645cd8 | 0x645ce4 | 1 | 2 |
| 127 | 0x6453d0 | 0x6453d8 | 1 | 2 |
| 128 | 0x645448 | 0x645450 | 1 | 2 |
| 129 | 0x645454 | 0x645458 | 1 | 1 |
| 130 | 0x6454c0 | 0x6454c8 | 1 | 2 |
| 131 | 0x645538 | 0x645540 | 1 | 2 |
| 132 | 0x645544 | 0x645548 | 1 | 1 |
| 133 | 0x6455b0 | 0x6455b8 | 1 | 2 |
| 134 | 0x645628 | 0x645630 | 1 | 2 |
| 135 | 0x645634 | 0x645638 | 1 | 1 |
| 136 | 0x6456a0 | 0x6456a8 | 1 | 2 |
| 137 | 0x645718 | 0x645720 | 1 | 2 |
| 138 | 0x645724 | 0x645728 | 1 | 1 |
| 139 | 0x645790 | 0x645798 | 1 | 2 |
| 140 | 0x645808 | 0x645810 | 1 | 2 |
| 141 | 0x645814 | 0x645818 | 1 | 1 |
| 142 | 0x645880 | 0x645888 | 1 | 2 |
| 143 | 0x6458f8 | 0x645900 | 1 | 2 |
| 144 | 0x645904 | 0x645908 | 1 | 1 |
| 145 | 0x645970 | 0x645978 | 1 | 2 |
| 146 | 0x6459e8 | 0x6459f0 | 1 | 2 |
| 147 | 0x6459f4 | 0x6459f8 | 1 | 1 |
| 148 | 0x645a60 | 0x645a6c | 1 | 2 |
| 149 | 0x645a6c | 0x645a6c | 1 | 1 |
| 150 | 0x64597c | 0x645980 | 1 | 1 |
| 151 | 0x64588c | 0x645890 | 1 | 1 |
| 152 | 0x64579c | 0x6457a0 | 1 | 1 |
| 153 | 0x6456ac | 0x6456b0 | 1 | 1 |
| 154 | 0x6455bc | 0x6455c0 | 1 | 1 |
| 155 | 0x6454cc | 0x6454d0 | 1 | 1 |
| 156 | 0x6453dc | 0x6453e0 | 1 | 1 |
| 157 | 0x645ce8 | 0x645ce8 | 1 | 1 |
| 158 | 0x645cec | 0x645cf4 | 8 | 1 |
| 159 | 0x645cf8 | 0x645d04 | 10 | 1 |
| 160 | 0x645d08 | 0x645d14 | 2 | 2 |
| 161 | 0x645d18 | 0x645d24 | 1 | 2 |
| 162 | 0x6453e4 | 0x6453ec | 1 | 2 |
| 163 | 0x64545c | 0x645464 | 1 | 2 |
| 164 | 0x645468 | 0x64546c | 1 | 1 |
| 165 | 0x6454d4 | 0x6454dc | 1 | 2 |
| 166 | 0x64554c | 0x645554 | 1 | 2 |
| 167 | 0x645558 | 0x64555c | 1 | 1 |
| 168 | 0x6455c4 | 0x6455cc | 1 | 2 |
| 169 | 0x64563c | 0x645644 | 1 | 2 |
| 170 | 0x645648 | 0x64564c | 1 | 1 |
| 171 | 0x6456b4 | 0x6456bc | 1 | 2 |
| 172 | 0x64572c | 0x645734 | 1 | 2 |
| 173 | 0x645738 | 0x64573c | 1 | 1 |
| 174 | 0x6457a4 | 0x6457ac | 1 | 2 |
| 175 | 0x64581c | 0x645824 | 1 | 2 |
| 176 | 0x645828 | 0x64582c | 1 | 1 |
| 177 | 0x645894 | 0x64589c | 1 | 2 |
| 178 | 0x64590c | 0x645914 | 1 | 2 |
| 179 | 0x645918 | 0x64591c | 1 | 1 |
| 180 | 0x645984 | 0x64598c | 1 | 2 |
| 181 | 0x6459fc | 0x645a04 | 1 | 2 |
| 182 | 0x645a08 | 0x645a0c | 1 | 1 |
| 183 | 0x645a74 | 0x645a80 | 1 | 2 |
| 184 | 0x645a80 | 0x645a80 | 1 | 1 |
| 185 | 0x645990 | 0x645994 | 1 | 1 |
| 186 | 0x6458a0 | 0x6458a4 | 1 | 1 |
| 187 | 0x6457b0 | 0x6457b4 | 1 | 1 |
| 188 | 0x6456c0 | 0x6456c4 | 1 | 1 |
| 189 | 0x6455d0 | 0x6455d4 | 1 | 1 |
| 190 | 0x6454e0 | 0x6454e4 | 1 | 1 |
| 191 | 0x6453f0 | 0x6453f4 | 1 | 1 |
| 192 | 0x645d28 | 0x645d28 | 1 | 1 |
| 193 | 0x645d2c | 0x645d34 | 8 | 1 |
| 194 | 0x645d38 | 0x645d44 | 10 | 1 |
| 195 | 0x645d48 | 0x645d90 | 2 | 2 |
| 196 | 0x645d94 | 0x645dc8 | 1 | 1 |
| 197 | 0x645dcc | 0x645e08 | 2 | 2 |
| 198 | 0x645e14 | 0x645e30 | 2 | 2 |
| 199 | 0x645e60 | 0x645e60 | 1 | 0 |
| 200 | 0x645e34 | 0x645e5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 223 | **Edges:** 325

```mermaid
flowchart TD
    BB0["Block 0\n0x645254\n0x64534f"]
    BB1["Block 1\n0x645350\n0x64537f"]
    BB2["Block 2\n0x645380\n0x64538b"]
    BB3["Block 3\n0x64538c\n0x645393"]
    BB4["Block 4\n0x645394\n0x64539f"]
    BB5["Block 5\n0x6453a0\n0x6453a7"]
    BB6["Block 6\n0x6453a8\n0x6453b3"]
    BB7["Block 7\n0x6453b4\n0x6453bb"]
    BB8["Block 8\n0x6453bc\n0x6453c7"]
    BB9["Block 9\n0x6453c8\n0x6453cf"]
    BB10["Block 10\n0x6453d0\n0x6453db"]
    BB11["Block 11\n0x6453dc\n0x6453e3"]
    BB12["Block 12\n0x6453e4\n0x6453ef"]
    BB13["Block 13\n0x6453f0\n0x6453f7"]
    BB14["Block 14\n0x6453f8\n0x645403"]
    BB15["Block 15\n0x645404\n0x64540b"]
    BB16["Block 16\n0x64540c\n0x645417"]
    BB17["Block 17\n0x645418\n0x64541f"]
    BB18["Block 18\n0x645420\n0x64542b"]
    BB19["Block 19\n0x64542c\n0x645433"]
    BB20["Block 20\n0x645434\n0x64543f"]
    BB21["Block 21\n0x645440\n0x645447"]
    BB22["Block 22\n0x645448\n0x645453"]
    BB23["Block 23\n0x645454\n0x64545b"]
    BB24["Block 24\n0x64545c\n0x645467"]
    BB25["Block 25\n0x645468\n0x64546f"]
    BB26["Block 26\n0x645470\n0x64547b"]
    BB27["Block 27\n0x64547c\n0x645483"]
    BB28["Block 28\n0x645484\n0x64548f"]
    BB29["Block 29\n0x645490\n0x645497"]
    BB30["Block 30\n0x645498\n0x6454a3"]
    BB31["Block 31\n0x6454a4\n0x6454ab"]
    BB32["Block 32\n0x6454ac\n0x6454b7"]
    BB33["Block 33\n0x6454b8\n0x6454bf"]
    BB34["Block 34\n0x6454c0\n0x6454cb"]
    BB35["Block 35\n0x6454cc\n0x6454d3"]
    BB36["Block 36\n0x6454d4\n0x6454df"]
    BB37["Block 37\n0x6454e0\n0x6454e7"]
    BB38["Block 38\n0x6454e8\n0x6454f3"]
    BB39["Block 39\n0x6454f4\n0x6454fb"]
    BB40["Block 40\n0x6454fc\n0x645507"]
    BB41["Block 41\n0x645508\n0x64550f"]
    BB42["Block 42\n0x645510\n0x64551b"]
    BB43["Block 43\n0x64551c\n0x645523"]
    BB44["Block 44\n0x645524\n0x64552f"]
    BB45["Block 45\n0x645530\n0x645537"]
    BB46["Block 46\n0x645538\n0x645543"]
    BB47["Block 47\n0x645544\n0x64554b"]
    BB48["Block 48\n0x64554c\n0x645557"]
    BB49["Block 49\n0x645558\n0x64555f"]
    BB50["Block 50\n0x645560\n0x64556b"]
    BB51["Block 51\n0x64556c\n0x645573"]
    BB52["Block 52\n0x645574\n0x64557f"]
    BB53["Block 53\n0x645580\n0x645587"]
    BB54["Block 54\n0x645588\n0x645593"]
    BB55["Block 55\n0x645594\n0x64559b"]
    BB56["Block 56\n0x64559c\n0x6455a7"]
    BB57["Block 57\n0x6455a8\n0x6455af"]
    BB58["Block 58\n0x6455b0\n0x6455bb"]
    BB59["Block 59\n0x6455bc\n0x6455c3"]
    BB60["Block 60\n0x6455c4\n0x6455cf"]
    BB61["Block 61\n0x6455d0\n0x6455d7"]
    BB62["Block 62\n0x6455d8\n0x6455e3"]
    BB63["Block 63\n0x6455e4\n0x6455eb"]
    BB64["Block 64\n0x6455ec\n0x6455f7"]
    BB65["Block 65\n0x6455f8\n0x6455ff"]
    BB66["Block 66\n0x645600\n0x64560b"]
    BB67["Block 67\n0x64560c\n0x645613"]
    BB68["Block 68\n0x645614\n0x64561f"]
    BB69["Block 69\n0x645620\n0x645627"]
    BB70["Block 70\n0x645628\n0x645633"]
    BB71["Block 71\n0x645634\n0x64563b"]
    BB72["Block 72\n0x64563c\n0x645647"]
    BB73["Block 73\n0x645648\n0x64564f"]
    BB74["Block 74\n0x645650\n0x64565b"]
    BB75["Block 75\n0x64565c\n0x645663"]
    BB76["Block 76\n0x645664\n0x64566f"]
    BB77["Block 77\n0x645670\n0x645677"]
    BB78["Block 78\n0x645678\n0x645683"]
    BB79["Block 79\n0x645684\n0x64568b"]
    BB80["Block 80\n0x64568c\n0x645697"]
    BB81["Block 81\n0x645698\n0x64569f"]
    BB82["Block 82\n0x6456a0\n0x6456ab"]
    BB83["Block 83\n0x6456ac\n0x6456b3"]
    BB84["Block 84\n0x6456b4\n0x6456bf"]
    BB85["Block 85\n0x6456c0\n0x6456c7"]
    BB86["Block 86\n0x6456c8\n0x6456d3"]
    BB87["Block 87\n0x6456d4\n0x6456db"]
    BB88["Block 88\n0x6456dc\n0x6456e7"]
    BB89["Block 89\n0x6456e8\n0x6456ef"]
    BB90["Block 90\n0x6456f0\n0x6456fb"]
    BB91["Block 91\n0x6456fc\n0x645703"]
    BB92["Block 92\n0x645704\n0x64570f"]
    BB93["Block 93\n0x645710\n0x645717"]
    BB94["Block 94\n0x645718\n0x645723"]
    BB95["Block 95\n0x645724\n0x64572b"]
    BB96["Block 96\n0x64572c\n0x645737"]
    BB97["Block 97\n0x645738\n0x64573f"]
    BB98["Block 98\n0x645740\n0x64574b"]
    BB99["Block 99\n0x64574c\n0x645753"]
    BB100["Block 100\n0x645754\n0x64575f"]
    BB101["Block 101\n0x645760\n0x645767"]
    BB102["Block 102\n0x645768\n0x645773"]
    BB103["Block 103\n0x645774\n0x64577b"]
    BB104["Block 104\n0x64577c\n0x645787"]
    BB105["Block 105\n0x645788\n0x64578f"]
    BB106["Block 106\n0x645790\n0x64579b"]
    BB107["Block 107\n0x64579c\n0x6457a3"]
    BB108["Block 108\n0x6457a4\n0x6457af"]
    BB109["Block 109\n0x6457b0\n0x6457b7"]
    BB110["Block 110\n0x6457b8\n0x6457c3"]
    BB111["Block 111\n0x6457c4\n0x6457cb"]
    BB112["Block 112\n0x6457cc\n0x6457d7"]
    BB113["Block 113\n0x6457d8\n0x6457df"]
    BB114["Block 114\n0x6457e0\n0x6457eb"]
    BB115["Block 115\n0x6457ec\n0x6457f3"]
    BB116["Block 116\n0x6457f4\n0x6457ff"]
    BB117["Block 117\n0x645800\n0x645807"]
    BB118["Block 118\n0x645808\n0x645813"]
    BB119["Block 119\n0x645814\n0x64581b"]
    BB120["Block 120\n0x64581c\n0x645827"]
    BB121["Block 121\n0x645828\n0x64582f"]
    BB122["Block 122\n0x645830\n0x64583b"]
    BB123["Block 123\n0x64583c\n0x645843"]
    BB124["Block 124\n0x645844\n0x64584f"]
    BB125["Block 125\n0x645850\n0x645857"]
    BB126["Block 126\n0x645858\n0x645863"]
    BB127["Block 127\n0x645864\n0x64586b"]
    BB128["Block 128\n0x64586c\n0x645877"]
    BB129["Block 129\n0x645878\n0x64587f"]
    BB130["Block 130\n0x645880\n0x64588b"]
    BB131["Block 131\n0x64588c\n0x645893"]
    BB132["Block 132\n0x645894\n0x64589f"]
    BB133["Block 133\n0x6458a0\n0x6458a7"]
    BB134["Block 134\n0x6458a8\n0x6458b3"]
    BB135["Block 135\n0x6458b4\n0x6458bb"]
    BB136["Block 136\n0x6458bc\n0x6458c7"]
    BB137["Block 137\n0x6458c8\n0x6458cf"]
    BB138["Block 138\n0x6458d0\n0x6458db"]
    BB139["Block 139\n0x6458dc\n0x6458e3"]
    BB140["Block 140\n0x6458e4\n0x6458ef"]
    BB141["Block 141\n0x6458f0\n0x6458f7"]
    BB142["Block 142\n0x6458f8\n0x645903"]
    BB143["Block 143\n0x645904\n0x64590b"]
    BB144["Block 144\n0x64590c\n0x645917"]
    BB145["Block 145\n0x645918\n0x64591f"]
    BB146["Block 146\n0x645920\n0x64592b"]
    BB147["Block 147\n0x64592c\n0x645933"]
    BB148["Block 148\n0x645934\n0x64593f"]
    BB149["Block 149\n0x645940\n0x645947"]
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB40
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"CONDITIONAL JUMP"| BB44
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB46
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB48
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"CONDITIONAL JUMP"| BB50
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"CONDITIONAL JUMP"| BB52
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB54
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB56
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"CONDITIONAL JUMP"| BB58
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"CONDITIONAL JUMP"| BB60
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"CONDITIONAL JUMP"| BB62
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"CONDITIONAL JUMP"| BB64
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"CONDITIONAL JUMP"| BB66
    BB54 -->|"FALL THROUGH"| BB55
    BB56 -->|"CONDITIONAL JUMP"| BB68
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"CONDITIONAL JUMP"| BB70
    BB58 -->|"FALL THROUGH"| BB59
    BB60 -->|"CONDITIONAL JUMP"| BB72
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB74
    BB62 -->|"FALL THROUGH"| BB63
    BB64 -->|"CONDITIONAL JUMP"| BB76
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"CONDITIONAL JUMP"| BB78
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"CONDITIONAL JUMP"| BB80
    BB68 -->|"FALL THROUGH"| BB69
    BB70 -->|"CONDITIONAL JUMP"| BB82
    BB70 -->|"FALL THROUGH"| BB71
    BB72 -->|"CONDITIONAL JUMP"| BB84
    BB72 -->|"FALL THROUGH"| BB73
    BB74 -->|"CONDITIONAL JUMP"| BB86
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"CONDITIONAL JUMP"| BB88
    BB76 -->|"FALL THROUGH"| BB77
    BB78 -->|"CONDITIONAL JUMP"| BB90
    BB78 -->|"FALL THROUGH"| BB79
    BB80 -->|"CONDITIONAL JUMP"| BB92
    BB80 -->|"FALL THROUGH"| BB81
    BB82 -->|"CONDITIONAL JUMP"| BB94
    BB82 -->|"FALL THROUGH"| BB83
    BB84 -->|"CONDITIONAL JUMP"| BB96
    BB84 -->|"FALL THROUGH"| BB85
    BB86 -->|"CONDITIONAL JUMP"| BB98
    BB86 -->|"FALL THROUGH"| BB87
    BB88 -->|"CONDITIONAL JUMP"| BB100
    BB88 -->|"FALL THROUGH"| BB89
    BB90 -->|"CONDITIONAL JUMP"| BB102
    BB90 -->|"FALL THROUGH"| BB91
    BB92 -->|"CONDITIONAL JUMP"| BB104
    BB92 -->|"FALL THROUGH"| BB93
    BB94 -->|"CONDITIONAL JUMP"| BB106
    BB94 -->|"FALL THROUGH"| BB95
    BB96 -->|"CONDITIONAL JUMP"| BB108
    BB96 -->|"FALL THROUGH"| BB97
    BB98 -->|"CONDITIONAL JUMP"| BB110
    BB98 -->|"FALL THROUGH"| BB99
    BB100 -->|"CONDITIONAL JUMP"| BB112
    BB100 -->|"FALL THROUGH"| BB101
    BB102 -->|"CONDITIONAL JUMP"| BB114
    BB102 -->|"FALL THROUGH"| BB103
    BB104 -->|"CONDITIONAL JUMP"| BB116
    BB104 -->|"FALL THROUGH"| BB105
    BB106 -->|"CONDITIONAL JUMP"| BB118
    BB106 -->|"FALL THROUGH"| BB107
    BB108 -->|"CONDITIONAL JUMP"| BB120
    BB108 -->|"FALL THROUGH"| BB109
    BB110 -->|"CONDITIONAL JUMP"| BB122
    BB110 -->|"FALL THROUGH"| BB111
    BB112 -->|"CONDITIONAL JUMP"| BB124
    BB112 -->|"FALL THROUGH"| BB113
    BB114 -->|"CONDITIONAL JUMP"| BB126
    BB114 -->|"FALL THROUGH"| BB115
    BB116 -->|"CONDITIONAL JUMP"| BB128
    BB116 -->|"FALL THROUGH"| BB117
    BB118 -->|"CONDITIONAL JUMP"| BB130
    BB118 -->|"FALL THROUGH"| BB119
    BB120 -->|"CONDITIONAL JUMP"| BB132
    BB120 -->|"FALL THROUGH"| BB121
    BB122 -->|"CONDITIONAL JUMP"| BB134
    BB122 -->|"FALL THROUGH"| BB123
    BB124 -->|"CONDITIONAL JUMP"| BB136
    BB124 -->|"FALL THROUGH"| BB125
    BB126 -->|"CONDITIONAL JUMP"| BB138
    BB126 -->|"FALL THROUGH"| BB127
    BB128 -->|"CONDITIONAL JUMP"| BB140
    BB128 -->|"FALL THROUGH"| BB129
    BB130 -->|"CONDITIONAL JUMP"| BB142
    BB130 -->|"FALL THROUGH"| BB131
    BB132 -->|"CONDITIONAL JUMP"| BB144
    BB132 -->|"FALL THROUGH"| BB133
    BB134 -->|"CONDITIONAL JUMP"| BB146
    BB134 -->|"FALL THROUGH"| BB135
    BB136 -->|"CONDITIONAL JUMP"| BB148
    BB136 -->|"FALL THROUGH"| BB137
    BB138 -->|"FALL THROUGH"| BB139
    BB140 -->|"FALL THROUGH"| BB141
    BB142 -->|"FALL THROUGH"| BB143
    BB144 -->|"FALL THROUGH"| BB145
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 73 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x645254 | 0x64534f | 63 |
| 1 | 0x645350 | 0x64537f | 12 |
| 2 | 0x645380 | 0x64538b | 3 |
| 3 | 0x64538c | 0x645393 | 2 |
| 4 | 0x645394 | 0x64539f | 3 |
| 5 | 0x6453a0 | 0x6453a7 | 2 |
| 6 | 0x6453a8 | 0x6453b3 | 3 |
| 7 | 0x6453b4 | 0x6453bb | 2 |
| 8 | 0x6453bc | 0x6453c7 | 3 |
| 9 | 0x6453c8 | 0x6453cf | 2 |
| 10 | 0x6453d0 | 0x6453db | 3 |
| 11 | 0x6453dc | 0x6453e3 | 2 |
| 12 | 0x6453e4 | 0x6453ef | 3 |
| 13 | 0x6453f0 | 0x6453f7 | 2 |
| 14 | 0x6453f8 | 0x645403 | 3 |
| 15 | 0x645404 | 0x64540b | 2 |
| 16 | 0x64540c | 0x645417 | 3 |
| 17 | 0x645418 | 0x64541f | 2 |
| 18 | 0x645420 | 0x64542b | 3 |
| 19 | 0x64542c | 0x645433 | 2 |
| 20 | 0x645434 | 0x64543f | 3 |
| 21 | 0x645440 | 0x645447 | 2 |
| 22 | 0x645448 | 0x645453 | 3 |
| 23 | 0x645454 | 0x64545b | 2 |
| 24 | 0x64545c | 0x645467 | 3 |
| 25 | 0x645468 | 0x64546f | 2 |
| 26 | 0x645470 | 0x64547b | 3 |
| 27 | 0x64547c | 0x645483 | 2 |
| 28 | 0x645484 | 0x64548f | 3 |
| 29 | 0x645490 | 0x645497 | 2 |
| 30 | 0x645498 | 0x6454a3 | 3 |
| 31 | 0x6454a4 | 0x6454ab | 2 |
| 32 | 0x6454ac | 0x6454b7 | 3 |
| 33 | 0x6454b8 | 0x6454bf | 2 |
| 34 | 0x6454c0 | 0x6454cb | 3 |
| 35 | 0x6454cc | 0x6454d3 | 2 |
| 36 | 0x6454d4 | 0x6454df | 3 |
| 37 | 0x6454e0 | 0x6454e7 | 2 |
| 38 | 0x6454e8 | 0x6454f3 | 3 |
| 39 | 0x6454f4 | 0x6454fb | 2 |
| 40 | 0x6454fc | 0x645507 | 3 |
| 41 | 0x645508 | 0x64550f | 2 |
| 42 | 0x645510 | 0x64551b | 3 |
| 43 | 0x64551c | 0x645523 | 2 |
| 44 | 0x645524 | 0x64552f | 3 |
| 45 | 0x645530 | 0x645537 | 2 |
| 46 | 0x645538 | 0x645543 | 3 |
| 47 | 0x645544 | 0x64554b | 2 |
| 48 | 0x64554c | 0x645557 | 3 |
| 49 | 0x645558 | 0x64555f | 2 |
| 50 | 0x645560 | 0x64556b | 3 |
| 51 | 0x64556c | 0x645573 | 2 |
| 52 | 0x645574 | 0x64557f | 3 |
| 53 | 0x645580 | 0x645587 | 2 |
| 54 | 0x645588 | 0x645593 | 3 |
| 55 | 0x645594 | 0x64559b | 2 |
| 56 | 0x64559c | 0x6455a7 | 3 |
| 57 | 0x6455a8 | 0x6455af | 2 |
| 58 | 0x6455b0 | 0x6455bb | 3 |
| 59 | 0x6455bc | 0x6455c3 | 2 |
| 60 | 0x6455c4 | 0x6455cf | 3 |
| 61 | 0x6455d0 | 0x6455d7 | 2 |
| 62 | 0x6455d8 | 0x6455e3 | 3 |
| 63 | 0x6455e4 | 0x6455eb | 2 |
| 64 | 0x6455ec | 0x6455f7 | 3 |
| 65 | 0x6455f8 | 0x6455ff | 2 |
| 66 | 0x645600 | 0x64560b | 3 |
| 67 | 0x64560c | 0x645613 | 2 |
| 68 | 0x645614 | 0x64561f | 3 |
| 69 | 0x645620 | 0x645627 | 2 |
| 70 | 0x645628 | 0x645633 | 3 |
| 71 | 0x645634 | 0x64563b | 2 |
| 72 | 0x64563c | 0x645647 | 3 |
| 73 | 0x645648 | 0x64564f | 2 |
| 74 | 0x645650 | 0x64565b | 3 |
| 75 | 0x64565c | 0x645663 | 2 |
| 76 | 0x645664 | 0x64566f | 3 |
| 77 | 0x645670 | 0x645677 | 2 |
| 78 | 0x645678 | 0x645683 | 3 |
| 79 | 0x645684 | 0x64568b | 2 |
| 80 | 0x64568c | 0x645697 | 3 |
| 81 | 0x645698 | 0x64569f | 2 |
| 82 | 0x6456a0 | 0x6456ab | 3 |
| 83 | 0x6456ac | 0x6456b3 | 2 |
| 84 | 0x6456b4 | 0x6456bf | 3 |
| 85 | 0x6456c0 | 0x6456c7 | 2 |
| 86 | 0x6456c8 | 0x6456d3 | 3 |
| 87 | 0x6456d4 | 0x6456db | 2 |
| 88 | 0x6456dc | 0x6456e7 | 3 |
| 89 | 0x6456e8 | 0x6456ef | 2 |
| 90 | 0x6456f0 | 0x6456fb | 3 |
| 91 | 0x6456fc | 0x645703 | 2 |
| 92 | 0x645704 | 0x64570f | 3 |
| 93 | 0x645710 | 0x645717 | 2 |
| 94 | 0x645718 | 0x645723 | 3 |
| 95 | 0x645724 | 0x64572b | 2 |
| 96 | 0x64572c | 0x645737 | 3 |
| 97 | 0x645738 | 0x64573f | 2 |
| 98 | 0x645740 | 0x64574b | 3 |
| 99 | 0x64574c | 0x645753 | 2 |
| 100 | 0x645754 | 0x64575f | 3 |
| 101 | 0x645760 | 0x645767 | 2 |
| 102 | 0x645768 | 0x645773 | 3 |
| 103 | 0x645774 | 0x64577b | 2 |
| 104 | 0x64577c | 0x645787 | 3 |
| 105 | 0x645788 | 0x64578f | 2 |
| 106 | 0x645790 | 0x64579b | 3 |
| 107 | 0x64579c | 0x6457a3 | 2 |
| 108 | 0x6457a4 | 0x6457af | 3 |
| 109 | 0x6457b0 | 0x6457b7 | 2 |
| 110 | 0x6457b8 | 0x6457c3 | 3 |
| 111 | 0x6457c4 | 0x6457cb | 2 |
| 112 | 0x6457cc | 0x6457d7 | 3 |
| 113 | 0x6457d8 | 0x6457df | 2 |
| 114 | 0x6457e0 | 0x6457eb | 3 |
| 115 | 0x6457ec | 0x6457f3 | 2 |
| 116 | 0x6457f4 | 0x6457ff | 3 |
| 117 | 0x645800 | 0x645807 | 2 |
| 118 | 0x645808 | 0x645813 | 3 |
| 119 | 0x645814 | 0x64581b | 2 |
| 120 | 0x64581c | 0x645827 | 3 |
| 121 | 0x645828 | 0x64582f | 2 |
| 122 | 0x645830 | 0x64583b | 3 |
| 123 | 0x64583c | 0x645843 | 2 |
| 124 | 0x645844 | 0x64584f | 3 |
| 125 | 0x645850 | 0x645857 | 2 |
| 126 | 0x645858 | 0x645863 | 3 |
| 127 | 0x645864 | 0x64586b | 2 |
| 128 | 0x64586c | 0x645877 | 3 |
| 129 | 0x645878 | 0x64587f | 2 |
| 130 | 0x645880 | 0x64588b | 3 |
| 131 | 0x64588c | 0x645893 | 2 |
| 132 | 0x645894 | 0x64589f | 3 |
| 133 | 0x6458a0 | 0x6458a7 | 2 |
| 134 | 0x6458a8 | 0x6458b3 | 3 |
| 135 | 0x6458b4 | 0x6458bb | 2 |
| 136 | 0x6458bc | 0x6458c7 | 3 |
| 137 | 0x6458c8 | 0x6458cf | 2 |
| 138 | 0x6458d0 | 0x6458db | 3 |
| 139 | 0x6458dc | 0x6458e3 | 2 |
| 140 | 0x6458e4 | 0x6458ef | 3 |
| 141 | 0x6458f0 | 0x6458f7 | 2 |
| 142 | 0x6458f8 | 0x645903 | 3 |
| 143 | 0x645904 | 0x64590b | 2 |
| 144 | 0x64590c | 0x645917 | 3 |
| 145 | 0x645918 | 0x64591f | 2 |
| 146 | 0x645920 | 0x64592b | 3 |
| 147 | 0x64592c | 0x645933 | 2 |
| 148 | 0x645934 | 0x64593f | 3 |
| 149 | 0x645940 | 0x645947 | 2 |
| 150 | 0x645948 | 0x645953 | 3 |
| 151 | 0x645954 | 0x64595b | 2 |
| 152 | 0x64595c | 0x645967 | 3 |
| 153 | 0x645968 | 0x64596f | 2 |
| 154 | 0x645970 | 0x64597b | 3 |
| 155 | 0x64597c | 0x645983 | 2 |
| 156 | 0x645984 | 0x64598f | 3 |
| 157 | 0x645990 | 0x645997 | 2 |
| 158 | 0x645998 | 0x6459a3 | 3 |
| 159 | 0x6459a4 | 0x6459ab | 2 |
| 160 | 0x6459ac | 0x6459b7 | 3 |
| 161 | 0x6459b8 | 0x6459bf | 2 |
| 162 | 0x6459c0 | 0x6459cb | 3 |
| 163 | 0x6459cc | 0x6459d3 | 2 |
| 164 | 0x6459d4 | 0x6459df | 3 |
| 165 | 0x6459e0 | 0x6459e7 | 2 |
| 166 | 0x6459e8 | 0x6459f3 | 3 |
| 167 | 0x6459f4 | 0x6459fb | 2 |
| 168 | 0x6459fc | 0x645a07 | 3 |
| 169 | 0x645a08 | 0x645a0f | 2 |
| 170 | 0x645a10 | 0x645a23 | 5 |
| 171 | 0x645a24 | 0x645a37 | 5 |
| 172 | 0x645a38 | 0x645a4b | 5 |
| 173 | 0x645a4c | 0x645a5f | 5 |
| 174 | 0x645a60 | 0x645a73 | 5 |
| 175 | 0x645a74 | 0x645a87 | 5 |
| 176 | 0x645a88 | 0x645b47 | 48 |
| 177 | 0x645b48 | 0x645b5b | 5 |
| 178 | 0x645b5c | 0x645b73 | 6 |
| 179 | 0x645b74 | 0x645b7f | 3 |
| 180 | 0x645b80 | 0x645b87 | 2 |
| 181 | 0x645b88 | 0x645b93 | 3 |
| 182 | 0x645b94 | 0x645b9b | 2 |
| 183 | 0x645b9c | 0x645ba3 | 2 |
| 184 | 0x645ba4 | 0x645bb7 | 5 |
| 185 | 0x645bb8 | 0x645bc7 | 4 |
| 186 | 0x645bc8 | 0x645bd7 | 4 |
| 187 | 0x645bd8 | 0x645be7 | 4 |
| 188 | 0x645be8 | 0x645beb | 1 |
| 189 | 0x645bec | 0x645bf7 | 3 |
| 190 | 0x645bf8 | 0x645c07 | 4 |
| 191 | 0x645c08 | 0x645c17 | 4 |
| 192 | 0x645c18 | 0x645c27 | 4 |
| 193 | 0x645c28 | 0x645c2b | 1 |
| 194 | 0x645c2c | 0x645c37 | 3 |
| 195 | 0x645c38 | 0x645c47 | 4 |
| 196 | 0x645c48 | 0x645c57 | 4 |
| 197 | 0x645c58 | 0x645c67 | 4 |
| 198 | 0x645c68 | 0x645c6b | 1 |
| 199 | 0x645c6c | 0x645c77 | 3 |
| 200 | 0x645c78 | 0x645c87 | 4 |
| 201 | 0x645c88 | 0x645c97 | 4 |
| 202 | 0x645c98 | 0x645ca7 | 4 |
| 203 | 0x645ca8 | 0x645cab | 1 |
| 204 | 0x645cac | 0x645cb7 | 3 |
| 205 | 0x645cb8 | 0x645cc7 | 4 |
| 206 | 0x645cc8 | 0x645cd7 | 4 |
| 207 | 0x645cd8 | 0x645ce7 | 4 |
| 208 | 0x645ce8 | 0x645ceb | 1 |
| 209 | 0x645cec | 0x645cf7 | 3 |
| 210 | 0x645cf8 | 0x645d07 | 4 |
| 211 | 0x645d08 | 0x645d17 | 4 |
| 212 | 0x645d18 | 0x645d27 | 4 |
| 213 | 0x645d28 | 0x645d2b | 1 |
| 214 | 0x645d2c | 0x645d37 | 3 |
| 215 | 0x645d38 | 0x645d47 | 4 |
| 216 | 0x645d48 | 0x645d93 | 19 |
| 217 | 0x645d94 | 0x645dcb | 14 |
| 218 | 0x645dcc | 0x645e0b | 16 |
| 219 | 0x645e0c | 0x645e13 | 2 |
| 220 | 0x645e14 | 0x645e33 | 8 |
| 221 | 0x645e34 | 0x645e5f | 11 |
| 222 | 0x645e60 | 0x645e63 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 13 | 18 |
| 13 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 40 | 45 |
| 37 | 46 |
| 34 | 47 |
| 31 | 48 |
| 28 | 49 |
| 25 | 50 |
| 22 | 51 |
| 21 | 52 |
| 21 | 53 |
| 21 | 54 |
| 20 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 75 | 80 |
| 72 | 81 |
| 69 | 82 |
| 66 | 83 |
| 63 | 84 |
| 60 | 85 |
| 57 | 86 |
| 56 | 87 |
| 56 | 88 |
| 56 | 89 |
| 55 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 105 | 106 |
| 105 | 107 |
| 107 | 108 |
| 108 | 109 |
| 108 | 110 |
| 110 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 110 | 115 |
| 107 | 116 |
| 104 | 117 |
| 101 | 118 |
| 98 | 119 |
| 95 | 120 |
| 92 | 121 |
| 91 | 122 |
| 91 | 123 |
| 91 | 124 |
| 90 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 134 | 135 |
| 134 | 136 |
| 136 | 137 |
| 137 | 138 |
| 137 | 139 |
| 139 | 140 |
| 140 | 141 |
| 140 | 142 |
| 142 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 146 | 147 |
| 146 | 148 |
| 148 | 149 |
| 145 | 150 |
| 142 | 151 |
| 139 | 152 |
| 136 | 153 |
| 133 | 154 |
| 130 | 155 |
| 127 | 156 |
| 126 | 157 |
| 126 | 158 |
| 126 | 159 |
| 125 | 160 |
| 160 | 161 |
| 161 | 162 |
| 162 | 163 |
| 163 | 164 |
| 163 | 165 |
| 165 | 166 |
| 166 | 167 |
| 166 | 168 |
| 168 | 169 |
| 169 | 170 |
| 169 | 171 |
| 171 | 172 |
| 172 | 173 |
| 172 | 174 |
| 174 | 175 |
| 175 | 176 |
| 175 | 177 |
| 177 | 178 |
| 178 | 179 |
| 178 | 180 |
| 180 | 181 |
| 181 | 182 |
| 181 | 183 |
| 183 | 184 |
| 180 | 185 |
| 177 | 186 |
| 174 | 187 |
| 171 | 188 |
| 168 | 189 |
| 165 | 190 |
| 162 | 191 |
| 161 | 192 |
| 161 | 193 |
| 161 | 194 |
| 160 | 195 |
| 195 | 196 |
| 195 | 197 |
| 0 | 198 |
| 198 | 199 |
| 198 | 200 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pName2 | char * |
| parameter | pName1 | char * |
| parameter | r2 | float |
| parameter | r1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d110, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d110, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (ram, 0x3257b0, 8) |
| global_write | addr: (unique, 0x100003b2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0x10000442, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    BlendGeometry["BlendGeometry"]
    None_callee[""]
    BlendGeometry -->|"call"| None_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    BlendGeometry -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    BlendGeometry -->|"call"| RpClumpForAllAtomics_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    BlendGeometry -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    BlendGeometry -->|"call"| RpSkinGetVertexBoneIndices_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    BlendGeometry -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    BlendGeometry -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    BlendGeometry -->|"call"| RpSkinGetVertexBoneIndices_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    BlendGeometry -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpGeometryLock_callee["RpGeometryLock"]
    BlendGeometry -->|"call"| RpGeometryLock_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    BlendGeometry -->|"call"| RwV3dNormalize_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    BlendGeometry -->|"call"| RpGeometryUnlock_callee
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    BlendGeometry -->|"call"| _rpGeometryAddRef_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    BlendGeometry -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x64527c` | No | No |  |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x6452ac` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x6452c4` | No | Yes | RpClumpForAllAtomics |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x6452dc` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x6452ec` | No | Yes | RpSkinGetVertexBoneIndices |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x6452f8` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x645310` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x645320` | No | Yes | RpSkinGetVertexBoneIndices |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x64532c` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpGeometryLock` | `—` | `0x3257b0` | `0x64533c` | No | Yes | RpGeometryLock |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x645b04` | No | Yes | RwV3dNormalize |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x645e18` | No | Yes | RpGeometryUnlock |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x645e20` | No | Yes | _rpGeometryAddRef |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x645e60` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0d0` | — | — | INDIRECTION | No | Yes |
| `0x8dafc8` | — | — | DATA | No | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```


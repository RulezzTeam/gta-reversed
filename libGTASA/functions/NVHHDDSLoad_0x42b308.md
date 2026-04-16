# Function: `NVHHDDSLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42b308` |
| **Signature** | `NVHHDDSImage * NVHHDDSLoad(char * filename, NvS32 flipVertical)` |
| **Return Type** | `NVHHDDSImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 665 |
| **Body Range** | `0x42b308` .. `0x42bd6b` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:326
DWARF DIE: 24a401
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42b308
 * Signature: NVHHDDSImage * NVHHDDSLoad(char * filename, NvS32 flipVertical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0x95dc98, 8) | (global)
 * CALLEE: NvFOpen @ 0x41bbe4 | (global)
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95dca0, 8) | (global)
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95dc90, 8) | (global)
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: AAsset_close @ 0x31c790 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: NVHHDDSAllocData @ 0x42c14c | (global)
 * CALLEE: NvFRead @ 0x41c434 | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: undefined * | undefined
 * TYPE: FILE * | FILE
 * TYPE: byte | byte
 */

/* nv_hhdds.cpp:326
   DWARF DIE: 24a401
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

NVHHDDSImage * NVHHDDSLoad(char *filename,NvS32 flipVertical)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *stream;
  NVHHDDSImage *image;
  void *pvVar11;
  char *pcVar12;
  NvS32 NVar13;
  long lVar14;
  NvS32 NVar15;
  undefined8 uVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  long lVar20;
  void *pvVar21;
  int iVar22;
  FILE *__stream;
  code *pcVar23;
  int iVar24;
  ulong uVar25;
  bool bVar26;
  ulong uVar27;
  void *pvVar28;
  uint uVar29;
  void *__src;
  int iVar30;
  int local_e4;
  undefined1[4] auStack_e0 [4];
  uint local_dc;
  NvS32 local_d8;
  NvS32 NStack_d4;
  int local_d0;
  int local_cc;
  uint local_c8;
  byte local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_74;
  
                    /* Unresolved local var: char[4] filecode@[DW_OP_breg31(sp): +108]
                       Unresolved local var: NvBool isAllreadyFlipped@[???]
                       Unresolved local var: NvBool needsBGRASwap@[???]
                       Unresolved local var: NvFile * fp@[???]
                       Unresolved local var: NvS32 j@[???]
                       Unresolved local var: NvS32 index@[???]
                       Unresolved local var: NvS32 faces@[???]
                       Unresolved local var: NvS32 i@[???]
                       Unresolved local var: DDS_HEADER ddsh@[???]
                       Unresolved local var: NVHHDDSImage * image@[???] */
  (*NVLogDebug)("NVHHDDSLoad","NVHHDDSLoad file: %s",filename);
  stream = NvFOpen("",filename,false,true);
  if (stream == (int *)0x0) {
    (*NVLogWarn)("NVHHDDSLoad","Could not open file: %s",filename);
    return (NVHHDDSImage *)0x0;
  }
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
  iVar30 = *stream;
  __stream = *(FILE **)(stream + 2);
  if (iVar30 == 1) {
    fread(&local_e4,1,4,__stream);
  }
  else {
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: jint readLength@[???]
                       Unresolved local var: int avail@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    iVar8 = AAsset_getLength(__stream);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    iVar9 = AAsset_getLength(__stream);
    iVar10 = AAsset_getRemainingLength(__stream);
    iVar8 = (iVar10 - iVar9) + iVar8;
    lVar14 = (long)iVar8;
    if (3 < iVar8) {
      lVar14 = 4;
    }
    AAsset_read(__stream,&local_e4,lVar14);
  }
  if (local_e4 != 0x20534444) {
    (*NVLogError)("NVHHDDSLoad","!> No DDS marker in file header: %s",filename);
                    /* Begin: inline void NvFClose(NvFile * file)
                       Unresolved local var: NvFileHandle * handle@[???]
                       Begin: inline void NvAPKClose(NvAPKFile * file) */
    if (iVar30 == 1) {
      fclose(__stream);
    }
    else {
      AAsset_close();
    }
    free(stream);
    return (NVHHDDSImage *)0x0;
  }
                    /* Begin: inline NVHHDDSImage * NVHHDDSAlloc(void) */
  image = operator_new(0x7b0);
  memset(image,0,0x7b0);
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
  if (iVar30 == 1) {
    fread(auStack_e0,0x7c,1,__stream);
    if ((local_74 >> 9 & 1) != 0) goto LAB_0042b490;
LAB_0042b52c:
    bVar26 = false;
    image->cubemap = 0;
joined_r0x0042b534:
    if (((local_74 >> 0x15 & 1) == 0) || (local_cc == 0)) {
      if ((local_94 >> 2 & 1) != 0) {
        if (local_90 == 0x35545844) {
          local_7c = 1;
          NVar13 = 4;
          NVar15 = 0x83f3;
        }
        else if (local_90 == 0x33545844) {
          local_7c = 1;
          NVar13 = 4;
          NVar15 = 0x83f2;
        }
        else {
          if (local_90 != 0x31545844) {
            (*NVLogError)("NVHHDDSLoad","Unsupported FOURCC code = [0x%x], from file: %s",
                          (ulong)local_90,filename);
            goto LAB_0042bcd8;
          }
          local_7c = 0;
          NVar13 = 3;
          NVar15 = 0x83f1;
        }
        image->components = NVar13;
        bVar7 = false;
        image->compressed = 1;
        lVar14 = 0x24;
        image->format = NVar15;
        goto LAB_0042b70c;
      }
      if (local_8c == 8) {
        if (local_88 == 0xff) {
          if (((local_84 == 0) && (local_80 == 0)) && (local_7c == 0)) {
            NVar13 = 0x1909;
            uVar16 = 0x140100000001;
            NVar15 = 1;
            goto LAB_0042bd58;
          }
        }
        else if (((local_88 == 0) && (local_84 == 0)) && ((local_80 == 0 && (local_7c == 0xff)))) {
          NVar15 = 1;
          local_7c = 0;
          image->components = 1;
          image->componentFormat = 0x1401;
          image->format = 0x1906;
          image->alpha = 1;
          goto LAB_0042bd60;
        }
      }
      else if (local_8c == 0x10) {
        if (((local_88 == 0xf800) && (local_84 == 0x7e0)) && ((local_80 == 0x1f && (local_7c == 0)))
           ) {
          NVar13 = 0x1907;
          uVar16 = 0x836300000003;
          NVar15 = 2;
LAB_0042bd58:
          image->components = (int)uVar16;
          image->componentFormat = (int)((ulong)uVar16 >> 0x20);
          image->format = NVar13;
          image->alpha = 0;
LAB_0042bd60:
          bVar7 = false;
          image->bytesPerPixel = NVar15;
          lVar14 = 0x14;
          goto LAB_0042b70c;
        }
        if (local_88 == 0xff) {
          if (local_84 == 0xff) {
            if (local_80 == 0xff) goto LAB_0042bc74;
          }
          else if ((local_84 == 0) && (local_80 == 0)) {
LAB_0042bc74:
            if (local_7c == 0xff00) {
              local_7c = 0;
              bVar7 = false;
              image->components = 2;
              image->componentFormat = 0x1401;
              image->format = 0x190a;
              image->alpha = 1;
              image->bytesPerPixel = 2;
              lVar14 = 0x14;
              goto LAB_0042b70c;
            }
          }
        }
      }
      else if (local_8c == 0x20) {
        if (local_88 == 0xff0000) {
          if (((local_84 != 0xff00) || (local_80 != 0xff)) || (local_7c != -0x1000000))
          goto LAB_0042bcb4;
          bVar7 = true;
          local_7c = 0;
          image->components = 4;
          image->componentFormat = 0x1401;
          image->bytesPerPixel = 4;
          image->format = 0x1908;
          image->alpha = 1;
          lVar14 = 0x14;
        }
        else {
          if (((local_88 != 0xff) || (local_84 != 0xff00)) ||
             ((local_80 != 0xff0000 || (local_7c != -0x1000000)))) goto LAB_0042bcb4;
          local_7c = 0;
          bVar7 = false;
          image->components = 4;
          image->componentFormat = 0x1401;
          image->bytesPerPixel = 4;
          image->format = 0x1908;
          image->alpha = 1;
          lVar14 = 0x14;
        }
LAB_0042b70c:
        *(int *)((long)image->data + lVar14 + -0x30) = local_7c;
        if (((local_dc >> 0x13 & 1) == 0) && (local_d0 == 0xf7166ed)) {
          bVar26 = true;
        }
        if ((local_dc & 0x20000) == 0) {
          local_c8 = 1;
        }
        image->width = NStack_d4;
        image->height = local_d8;
        image->numMipmaps = local_c8;
        if (0x10 < (int)local_c8) {
          (*NVLogError)("NVHHDDSLoad",
                        "Too many mipmaps (image->numMipmaps = %d) in file: %s\nIncrease NVHHDDS_MAX_MIPMAPS (== %d) in nvhhdds.h"
                        ,(ulong)local_c8,filename,0x10);
          goto LAB_0042bcd8;
        }
        NVHHDDSAllocData(image);
        if (image->dataBlock != (void *)0x0) {
          NVar13 = image->numMipmaps;
          iVar9 = 6;
          iVar8 = 0;
          lVar14 = 0;
          if (image->cubemap == 0) {
            iVar9 = 1;
          }
          do {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: NvS32 width@[???]
                       Unresolved local var: NvS32 height@[???] */
            if (0 < NVar13) {
              iVar22 = image->width;
              uVar29 = image->height;
              iVar10 = 0;
              lVar14 = (long)(int)lVar14;
              do {
                NvFRead(image->data[lVar14],(long)image->size[lVar14],1,stream);
                uVar3 = (int)uVar29 >> 1;
                if (bVar26 != (flipVertical != 0)) {
                    /* Begin: inline int flip_data_vertical(char * image, NvS32 width, NvS32 height,
                       NVHHDDSImage * info) */
                  pvVar21 = image->data[lVar14];
                  if (image->compressed == 0) {
                    /* Begin: lexical_block_6_0_1
                       Unresolved local var: NvS32 j@[???]
                       Unresolved local var: char * tmp@[???]
                       Unresolved local var: NvS8 * bottom@[???] */
                    iVar24 = image->bytesPerPixel;
                    iVar6 = iVar24 * iVar22;
                    uVar27 = (ulong)iVar6;
                    pvVar11 = operator_new__(uVar27);
                    if (0 < (int)uVar3) {
                      uVar25 = (ulong)uVar3;
                      iVar24 = iVar22 * iVar24 * (uVar29 - 1);
                      pvVar28 = pvVar21;
                      do {
                        memcpy(pvVar11,(void *)((long)pvVar21 + (long)iVar24),uVar27);
                        memcpy((void *)((long)pvVar21 + (long)iVar24),pvVar28,uVar27);
                        memcpy(pvVar28,pvVar11,uVar27);
                        pvVar28 = (void *)((long)pvVar28 + uVar27);
                        uVar25 = uVar25 - 1;
                        iVar24 = iVar24 - iVar6;
                      } while (uVar25 != 0);
                    }
                    operator_delete__(pvVar11);
                  }
                  else {
                    /* Begin: lexical_block_6_0_0
                       Unresolved local var: NvS32 xblocks@[???]
                       Unresolved local var: _func_void_DXTColBlock_ptr_NvS32 * flipblocks@[???]
                       Unresolved local var: NvS32 yblocks@[???]
                       Unresolved local var: NvS32 j@[???]
                       Unresolved local var: char * tmp@[???]
                       Unresolved local var: NvS32 linesize@[???] */
                    iVar24 = iVar22 + 3;
                    if (-1 < iVar22) {
                      iVar24 = iVar22;
                    }
                    uVar1 = image->format - 0x83f1;
                    uVar2 = uVar29 + 3;
                    if (-1 < (int)uVar29) {
                      uVar2 = uVar29;
                    }
                    if (2 < uVar1) {
                      (*NVLogError)("NVHHDDSLoad","Vertical flip of image data failed: %s",filename)
                      ;
                    /* Begin: inline void NvFClose(NvFile * file)
                       Unresolved local var: NvFileHandle * handle@[???] */
                      if (iVar30 != 1) goto LAB_0042bcec;
                      fclose(__stream);
                      goto LAB_0042bcf0;
                    }
                    iVar24 = iVar24 >> 2;
                    pcVar23 = (code *)(&PTR_flip_blocks_dxtc1_00924d90)[(int)uVar1];
                    uVar27 = (long)*(int *)(&UNK_00837088 + (long)(int)uVar1 * 4) * (long)iVar24;
                    pvVar11 = operator_new__(uVar27);
                    uVar29 = (int)uVar2 >> 3;
                    if (0 < (int)uVar29) {
                      uVar25 = (ulong)uVar29;
                      __src = (void *)((long)pvVar21 + (long)(int)(((int)uVar2 >> 2) - 1) * uVar27);
                      pvVar28 = pvVar21;
                      do {
                        (*pcVar23)(pvVar28,iVar24);
                        (*pcVar23)(__src,iVar24);
                        memcpy(pvVar11,__src,uVar27);
                        memcpy(__src,pvVar28,uVar27);
                        memcpy(pvVar28,pvVar11,uVar27);
                        pvVar28 = (void *)((long)pvVar28 + uVar27);
                        uVar25 = uVar25 - 1;
                        __src = (void *)((long)__src - uVar27);
                      } while (uVar25 != 0);
                    }
                    if (((int)uVar2 >> 2 & 1U) != 0) {
                    /* Begin: lexical_block_6_0_0_0
                       Unresolved local var: DXTColBlock * middle@[???] */
                      (*pcVar23)((long)pvVar21 + (long)(int)((int)uVar27 * uVar29),iVar24);
                    }
                    operator_delete__(pvVar11);
                  }
                }
                iVar22 = iVar22 >> 1;
                if (iVar22 == 0) {
                  iVar22 = 1;
                }
                if (uVar3 == 0) {
                  uVar3 = 1;
                }
                uVar29 = uVar3;
                if (image->compressed != 0) {
                  if (iVar22 < 5) {
                    iVar22 = 4;
                  }
                  if ((int)uVar3 < 5) {
                    uVar29 = 4;
                  }
                }
                NVar13 = image->numMipmaps;
                iVar10 = iVar10 + 1;
                lVar14 = lVar14 + 1;
              } while (iVar10 < NVar13);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar9);
          if (bVar7) {
            iVar30 = 0;
            lVar14 = 0;
            do {
                    /* Begin: lexical_block_7
                       Unresolved local var: NvS32 index@[???]
                       Unresolved local var: NvS32 k@[???]
                       Begin: lexical_block_7_0
                       Unresolved local var: NvS32 width@[???]
                       Unresolved local var: NvS32 height@[???] */
              if (0 < NVar13) {
                iVar10 = image->width;
                iVar22 = image->height;
                iVar8 = 0;
                    /* Begin: lexical_block_7_0_0 - Disjoint
                       Unresolved local var: NvS32 j@[???]
                       Unresolved local var: NvS32 pixels@[???]
                       Unresolved local var: char * data@[???] */
                lVar14 = (long)(int)lVar14;
                do {
                  iVar24 = iVar22 * iVar10;
                  if (0 < iVar24) {
                    puVar18 = image->data[lVar14];
                    /* Begin: lexical_block_7_0_0_0 - Disjoint
                       Unresolved local var: char temp@[???] */
                    uVar27 = (ulong)(iVar24 - 1U) + 1;
                    if (uVar27 < 2) {
                      lVar17 = 0;
LAB_0042bae0:
                      iVar24 = iVar24 - (int)lVar17;
                      do {
                        uVar4 = *puVar18;
                        iVar24 = iVar24 + -1;
                        *puVar18 = puVar18[2];
                        puVar18[2] = uVar4;
                        puVar18 = puVar18 + 4;
                      } while (iVar24 != 0);
                    }
                    else {
                      uVar29 = ~(iVar24 - 1U) & 1;
                      lVar17 = uVar27 - uVar29;
                      if (lVar17 == 0) goto LAB_0042bae0;
                      puVar19 = puVar18 + 4;
                      lVar20 = lVar17;
                      do {
                        uVar5 = puVar19[-4];
                        uVar4 = *puVar19;
                        lVar20 = lVar20 + -2;
                        puVar19[-4] = puVar19[-2];
                        *puVar19 = puVar19[2];
                        puVar19[-2] = uVar5;
                        puVar19[2] = uVar4;
                        puVar19 = puVar19 + 8;
                      } while (lVar20 != 0);
                      puVar18 = puVar18 + lVar17 * 4;
                      if (uVar29 != 0) goto LAB_0042bae0;
                    }
                    NVar13 = image->numMipmaps;
                  }
                  iVar10 = iVar10 >> 1;
                  iVar22 = iVar22 >> 1;
                  iVar8 = iVar8 + 1;
                  if (iVar10 == 0) {
                    iVar10 = 1;
                  }
                  if (iVar22 == 0) {
                    iVar22 = 1;
                  }
                  lVar14 = lVar14 + 1;
                } while (iVar8 < NVar13);
              }
              iVar30 = iVar30 + 1;
            } while (iVar30 < iVar9);
            iVar30 = *stream;
            __stream = *(FILE **)(stream + 2);
          }
                    /* Begin: inline void NvFClose(NvFile * file)
                       Unresolved local var: NvFileHandle * handle@[???]
                       Begin: inline void NvAPKClose(NvAPKFile * file) */
          if (iVar30 == 1) {
            fclose(__stream);
          }
          else {
            AAsset_close();
          }
          free(stream);
          return image;
        }
        pcVar12 = "Failed to allocate memory block for image data storage: %s";
        goto LAB_0042bcd0;
      }
LAB_0042bcb4:
      pcVar12 = "Image data is not DXTC or supported RGB(A) format: %s";
    }
    else {
      pcVar12 = "Attempt to load a volume image (currently not supported..) from: %s";
    }
  }
  else {
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: jint readLength@[???]
                       Unresolved local var: int avail@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    iVar8 = AAsset_getLength(__stream);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    iVar9 = AAsset_getLength(__stream);
    iVar10 = AAsset_getRemainingLength(__stream);
    iVar8 = (iVar10 - iVar9) + iVar8;
    lVar14 = (long)iVar8;
    if (0x7b < iVar8) {
      lVar14 = 0x7c;
    }
    AAsset_read(__stream,auStack_e0,lVar14);
    if ((local_74 >> 9 & 1) == 0) goto LAB_0042b52c;
LAB_0042b490:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: NvU32 allFaces@[???] */
    if ((~local_74 & 0xfc00) == 0) {
      bVar26 = true;
      image->cubemap = 1;
      goto joined_r0x0042b534;
    }
    pcVar12 = "Attempt to load cubemap that doesn\'t contain all faces (unsupported..) from: %s";
  }
LAB_0042bcd0:
  (*NVLogError)("NVHHDDSLoad",pcVar12,filename);
LAB_0042bcd8:
                    /* Begin: inline void NvFClose(NvFile * file)
                       Unresolved local var: NvFileHandle * handle@[???] */
  if (iVar30 == 1) {
    fclose(__stream);
  }
  else {
LAB_0042bcec:
                    /* Begin: inline void NvFClose(NvFile * file)
                       Unresolved local var: NvFileHandle * handle@[???] */
    AAsset_close(__stream);
  }
LAB_0042bcf0:
  free(stream);
                    /* Begin: inline void NVHHDDSFree(NVHHDDSImage * image) */
  if (image->dataBlock != (void *)0x0) {
    operator_delete__(image->dataBlock);
  }
  operator_delete(image);
  return (NVHHDDSImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42b350` | **CALLIND** | `` | `(ram, 0x95dc98, 8), (unique, 0x10000382, 8), (unique, 0x100003ba, 8),...` | Indirect (virtual/computed) function call |
| 1 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x42b350` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42b350` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42b350` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42b350` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42b350` | **COPY** | `(unique, 0x10000382, 8)` | `(const, 0x837852, 8)` | Direct copy/assignment of a value |
| 20 | `0x42b350` | **COPY** | `(unique, 0x100003ba, 8)` | `(const, 0x83785e, 8)` | Direct copy/assignment of a value |
| 21 | `0x42b368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41bbe4, 8), (unique, 0x100003ea, 8), (register, 0x4000, 8), (...` | Direct function call |
| 22 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x42b368` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42b368` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42b368` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42b368` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42b368` | **COPY** | `(unique, 0x100003ea, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 41 | `0x42b370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x42b370` | **CBRANCH** | `` | `(ram, 0x42b39c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x42b374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 44 | `0x42b378` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 45 | `0x42b378` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x42b378` | **CAST** | `(unique, 0x100006a7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 47 | `0x42b37c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 48 | `0x42b380` | **CBRANCH** | `` | `(ram, 0x42b3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x42b384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x42b394` | **CALL** | `` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 51 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x42b394` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x42b394` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x42b394` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x42b394` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x42b398` | **BRANCH** | `` | `(ram, 0x42b408, 1)` | Unconditional jump to target address |
| 70 | `0x42b3bc` | **CALLIND** | `` | `(ram, 0x95dca0, 8), (unique, 0x1000038a, 8), (unique, 0x100003c2, 8),...` | Indirect (virtual/computed) function call |
| 71 | `0x42b3bc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x42b3bc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x42b3bc` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x42b3bc` | **COPY** | `(unique, 0x1000038a, 8)` | `(const, 0x837852, 8)` | Direct copy/assignment of a value |
| 75 | `0x42b3bc` | **COPY** | `(unique, 0x100003c2, 8)` | `(const, 0x837873, 8)` | Direct copy/assignment of a value |
| 76 | `0x42b3c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 77 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x42b3c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x42b3c8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x42b3c8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x42b3c8` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x42b3d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 96 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x42b3d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x42b3d4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x42b3d4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x42b3d4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x42b3e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40a0, 8)` | Direct function call |
| 115 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x42b3e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x42b3e0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x42b3e0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x42b3e0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x42b3e4` | **INT_SUB** | `(unique, 0x100002d7, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 134 | `0x42b3e8` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100002d7, 4), (register, 0x4000, 4)` | Integer addition |
| 135 | `0x42b3ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x42b3f8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 137 | `0x42b3f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x42b3f8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 139 | `0x42b3f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x42b3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x42b404` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 142 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x42b404` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x42b404` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x42b404` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x42b404` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x42b408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x42b408` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x42b408` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x42b408` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x42b414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x20534444, 4)` | Integer inequality comparison (!=) |
| 179 | `0x42b418` | **CBRANCH** | `` | `(ram, 0x42b454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x42b43c` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000392, 8), (unique, 0x100003ca, 8),...` | Indirect (virtual/computed) function call |
| 181 | `0x42b43c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x42b43c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x42b43c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x42b43c` | **COPY** | `(unique, 0x10000392, 8)` | `(const, 0x837852, 8)` | Direct copy/assignment of a value |
| 185 | `0x42b43c` | **COPY** | `(unique, 0x100003ca, 8)` | `(const, 0x837890, 8)` | Direct copy/assignment of a value |
| 186 | `0x42b444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 187 | `0x42b448` | **CBRANCH** | `` | `(ram, 0x42b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x42b44c` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x40a0, 8)` | Direct function call |
| 189 | `0x42b44c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x42b44c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x42b44c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x42b450` | **BRANCH** | `` | `(ram, 0x42b4d4, 1)` | Unconditional jump to target address |
| 193 | `0x42b458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x7b0, 8)` | Direct function call |
| 194 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x42b458` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x42b458` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x42b458` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x42b458` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x42b468` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 212 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x42b468` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x42b468` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x42b468` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x42b468` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x42b46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 230 | `0x42b470` | **CBRANCH** | `` | `(ram, 0x42b4e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x42b474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x42b484` | **CALL** | `` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x7c, 8), (const, 0...` | Direct function call |
| 233 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x42b484` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x42b484` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x42b484` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x42b484` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x42b48c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x42b48c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 252 | `0x42b48c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x42b48c` | **CBRANCH** | `` | `(ram, 0x42b52c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x42b490` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 255 | `0x42b490` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x42b490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x42b490` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x42b490` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x42b490` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x42b494` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xfc00, 4)` | Bitwise AND |
| 273 | `0x42b498` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 274 | `0x42b498` | **CBRANCH** | `` | `(ram, 0x42b610, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 275 | `0x42b49c` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 276 | `0x42b4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 277 | `0x42b4a0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x42b4a0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x42b4a0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x42b4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x42b4ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000355, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x42b4ac` | **CBRANCH** | `` | `(ram, 0x42b538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x42b4c8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837904, 8)` | Direct copy/assignment of a value |
| 284 | `0x42b4cc` | **BRANCH** | `` | `(ram, 0x42bcd0, 1)` | Unconditional jump to target address |
| 285 | `0x42b4d0` | **CALL** | `` | `(ram, 0x31c790, 8)` | Direct function call |
| 286 | `0x42b4d0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x42b4d0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x42b4d0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x42b4d4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x42b4d4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x42b4d4` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x42b4d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 293 | `0x42b4d8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x42b4d8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x42b4d8` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x42b4e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 297 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x42b4e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x42b4e4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x42b4e4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x42b4e4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x42b4f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 315 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x42b4f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x42b4f0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x42b4f0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x42b4f0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x42b4fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40a0, 8)` | Direct function call |
| 333 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x42b4fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x42b4fc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x42b4fc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x42b4fc` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x42b500` | **INT_SUB** | `(unique, 0x100002ef, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 351 | `0x42b504` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100002ef, 4), (register, 0x4000, 4)` | Integer addition |
| 352 | `0x42b508` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x42b514` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7b, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 354 | `0x42b514` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x42b514` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7c, 8)` | Direct copy/assignment of a value |
| 356 | `0x42b514` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x42b518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x42b520` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 359 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x42b520` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x42b520` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x42b520` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x42b520` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x42b528` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 377 | `0x42b528` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 378 | `0x42b528` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 379 | `0x42b528` | **CBRANCH** | `` | `(ram, 0x42b490, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x42b52c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x42b52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x42b52c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x42b52c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x42b52c` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x42b52c` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 398 | `0x42b530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 399 | `0x42b530` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x42b530` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x42b530` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x42b530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x42b534` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 404 | `0x42b534` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 405 | `0x42b534` | **INT_EQUAL** | `(unique, 0x10000340, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 406 | `0x42b534` | **CBRANCH** | `` | `(ram, 0x42b4a8, 1), (unique, 0x10000340, 1)` | Conditional branch based on boolean condition |
| 407 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000345, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000349, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x1000034d, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000351, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000359, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x1000035d, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x1000035e, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000362, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000366, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x1000036a, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x1000036e, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000372, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x42b534` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x42b534` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x42b534` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x42b534` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x42b534` | **MULTIEQUAL** | `(unique, 0x10000341, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x42b53c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000308, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 426 | `0x42b53c` | **CBRANCH** | `` | `(ram, 0x42b5cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x42b53c` | **INT_RIGHT** | `(unique, 0x10000307, 1)` | `(unique, 0x1000035d, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x42b53c` | **INT_AND** | `(unique, 0x10000308, 1)` | `(unique, 0x10000307, 1), (const, 0x1, 1)` | Bitwise AND |
| 429 | `0x42b544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000362, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 430 | `0x42b548` | **CBRANCH** | `` | `(ram, 0x42b630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x42b54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000362, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 432 | `0x42b550` | **CBRANCH** | `` | `(ram, 0x42b680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x42b554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000362, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 434 | `0x42b558` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x42b560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000366, 4), (const, 0xff0000, 4)` | Integer equality comparison (==) |
| 436 | `0x42b564` | **CBRANCH** | `` | `(ram, 0x42bbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x42b568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000366, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 438 | `0x42b56c` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x42b578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036a, 4), (const, 0xff00, 4)` | Integer inequality comparison (!=) |
| 440 | `0x42b57c` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x42b584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036e, 4), (const, 0xff0000, 4)` | Integer inequality comparison (!=) |
| 442 | `0x42b588` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x42b594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000372, 4), (const, 0xff000000, 4)` | Integer inequality comparison (!=) |
| 444 | `0x42b598` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x42b5b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x42b5b4` | **COPY** | `(unique, 0x1000033f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 447 | `0x42b5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000617, 8), (const, 0x4, 4)` | Store value to memory address |
| 448 | `0x42b5b8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x42b5b8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x42b5b8` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x42b5b8` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x42b5b8` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x42b5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8), (const, 0x1401, 4)` | Store value to memory address |
| 454 | `0x42b5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 455 | `0x42b5bc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x42b5bc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x42b5bc` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x42b5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x42b5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1908, 4)` | Store value to memory address |
| 460 | `0x42b5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 461 | `0x42b5c0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x42b5c0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x42b5c0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x42b5c0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x42b5c0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x42b5c0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x42b5c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x42b5c0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x42b5c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 470 | `0x42b5c8` | **BRANCH** | `` | `(ram, 0x42b70c, 1)` | Unconditional jump to target address |
| 471 | `0x42b5cc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000035e, 4)` | Zero-extend integer to a larger bit-width |
| 472 | `0x42b5d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000035e, 4), (const, 0x35545844, 4)` | Integer equality comparison (==) |
| 473 | `0x42b5dc` | **CBRANCH** | `` | `(ram, 0x42b6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x42b5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000035e, 4), (const, 0x33545844, 4)` | Integer equality comparison (==) |
| 475 | `0x42b5ec` | **CBRANCH** | `` | `(ram, 0x42b6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 476 | `0x42b5f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000035e, 4), (const, 0x31545844, 4)` | Integer inequality comparison (!=) |
| 477 | `0x42b5fc` | **CBRANCH** | `` | `(ram, 0x42bb54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x42b600` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 479 | `0x42b604` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 480 | `0x42b608` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x83f1, 4)` | Direct copy/assignment of a value |
| 481 | `0x42b60c` | **BRANCH** | `` | `(ram, 0x42b6f4, 1)` | Unconditional jump to target address |
| 482 | `0x42b628` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8378b4, 8)` | Direct copy/assignment of a value |
| 483 | `0x42b62c` | **BRANCH** | `` | `(ram, 0x42bcd0, 1)` | Unconditional jump to target address |
| 484 | `0x42b634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000366, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 485 | `0x42b638` | **CBRANCH** | `` | `(ram, 0x42bc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x42b63c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000366, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 487 | `0x42b63c` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 488 | `0x42b644` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000036a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 489 | `0x42b644` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 490 | `0x42b64c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000036e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 491 | `0x42b64c` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 492 | `0x42b654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000372, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 493 | `0x42b658` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x42b668` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 495 | `0x42b66c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 496 | `0x42b674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000627, 8), (const, 0x1, 4)` | Store value to memory address |
| 497 | `0x42b674` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x42b674` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x42b674` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x42b674` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x42b674` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x42b674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8), (const, 0x1401, 4)` | Store value to memory address |
| 503 | `0x42b678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1906, 4)` | Store value to memory address |
| 504 | `0x42b678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 505 | `0x42b678` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x42b678` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x42b678` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x42b678` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x42b678` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x42b678` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x42b678` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x42b678` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x42b67c` | **BRANCH** | `` | `(ram, 0x42bd60, 1)` | Unconditional jump to target address |
| 514 | `0x42b688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000366, 4), (const, 0xf800, 4)` | Integer equality comparison (==) |
| 515 | `0x42b68c` | **CBRANCH** | `` | `(ram, 0x42b6b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 516 | `0x42b694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036a, 4), (const, 0x7e0, 4)` | Integer equality comparison (==) |
| 517 | `0x42b698` | **CBRANCH** | `` | `(ram, 0x42b6b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x42b6a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036e, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 519 | `0x42b6a4` | **CBRANCH** | `` | `(ram, 0x42b6b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x42b6ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000372, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 521 | `0x42b6ac` | **CBRANCH** | `` | `(ram, 0x42bd44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 522 | `0x42b6b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000366, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 523 | `0x42b6b8` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x42b6c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036a, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 525 | `0x42b6c4` | **CBRANCH** | `` | `(ram, 0x42bc68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x42b6c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000036a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 527 | `0x42b6c8` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 528 | `0x42b6d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000036e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 529 | `0x42b6d0` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 530 | `0x42b6d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 531 | `0x42b6dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 532 | `0x42b6e0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x83f3, 4)` | Direct copy/assignment of a value |
| 533 | `0x42b6e4` | **BRANCH** | `` | `(ram, 0x42b6f4, 1)` | Unconditional jump to target address |
| 534 | `0x42b6e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 535 | `0x42b6ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 536 | `0x42b6f0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x83f2, 4)` | Direct copy/assignment of a value |
| 537 | `0x42b6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 538 | `0x42b6f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x42b6f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x42b6f4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x42b6f4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x42b6f4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x42b6f4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x42b6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x42b6fc` | **COPY** | `(unique, 0x1000033b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 546 | `0x42b700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 547 | `0x42b700` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x42b700` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x42b700` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x42b700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x42b704` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x24, 8)` | Direct copy/assignment of a value |
| 552 | `0x42b708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 553 | `0x42b708` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x42b708` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x42b708` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x42b708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x42b70c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x42b70c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x0, 4), (register, 0x4040, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x42b70c` | **MULTIEQUAL** | `(unique, 0x1000033a, 1)` | `(unique, 0x1000033f, 1), (unique, 0x1000033e, 1), (unique, 0x1000033d...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x42b70c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x42b70c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x42b70c` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x42b710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 564 | `0x42b710` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x42b710` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x42b710` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x42b710` | **INT_ADD** | `(unique, 0x10000482, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 568 | `0x42b710` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x42b710` | **INT_ADD** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006b7, 8), (unique, 0x10000482, 8)` | Integer addition |
| 570 | `0x42b710` | **CAST** | `(unique, 0x100006b7, 8)` | `(unique, 0x1000048a, 8)` | Type cast without changing bit representation |
| 571 | `0x42b710` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006bf, 8)` | Type cast without changing bit representation |
| 572 | `0x42b714` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000345, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 573 | `0x42b714` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 574 | `0x42b714` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 575 | `0x42b714` | **CBRANCH** | `` | `(ram, 0x42b72c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x42b724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000351, 4), (const, 0xf7166ed, 4)` | Integer equality comparison (==) |
| 577 | `0x42b728` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 578 | `0x42b728` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 579 | `0x42b72c` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(unique, 0x10000341, 1), (unique, 0x10000341, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x42b730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 581 | `0x42b73c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000345, 4), (const, 0x20000, 4)` | Bitwise AND |
| 582 | `0x42b73c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 583 | `0x42b740` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 584 | `0x42b740` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 585 | `0x42b740` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 586 | `0x42b740` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000359, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x42b748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8), (unique, 0x1000034d, 4)` | Store value to memory address |
| 588 | `0x42b748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000349, 4)` | Store value to memory address |
| 589 | `0x42b748` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x42b748` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x42b748` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x42b748` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x42b748` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x42b748` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x42b748` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x42b748` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x42b74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 598 | `0x42b74c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x42b74c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x42b74c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x42b74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x42b750` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x10, 4), (unique, 0x100006c7, 4)` | Signed integer less-than (<) |
| 603 | `0x42b750` | **CBRANCH** | `` | `(ram, 0x42b780, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 604 | `0x42b750` | **CAST** | `(unique, 0x100006c7, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 605 | `0x42b778` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x1000039a, 8), (unique, 0x100003da, 8),...` | Indirect (virtual/computed) function call |
| 606 | `0x42b778` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x42b778` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x42b778` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x42b778` | **COPY** | `(unique, 0x1000039a, 8)` | `(const, 0x837852, 8)` | Direct copy/assignment of a value |
| 610 | `0x42b778` | **COPY** | `(unique, 0x100003da, 8)` | `(const, 0x8379ae, 8)` | Direct copy/assignment of a value |
| 611 | `0x42b77c` | **BRANCH** | `` | `(ram, 0x42bcd8, 1)` | Unconditional jump to target address |
| 612 | `0x42b788` | **CALL** | `` | `(ram, 0x42c14c, 8), (register, 0x4000, 8)` | Direct function call |
| 613 | `0x42b788` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x42b788` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x42b788` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x42b78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x42b78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x42b790` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 619 | `0x42b790` | **CBRANCH** | `` | `(ram, 0x42bbb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 620 | `0x42b794` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 621 | `0x42b794` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 622 | `0x42b794` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x42b794` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x42b798` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 625 | `0x42b79c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 626 | `0x42b7a0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 627 | `0x42b7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 628 | `0x42b7a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 629 | `0x42b7a8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 630 | `0x42b7c8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x42b7c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x42b7c8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x42b7c8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x42b7c8` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x42b7c8` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x42b7c8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x42b7cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 638 | `0x42b7cc` | **CBRANCH** | `` | `(ram, 0x42ba34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 639 | `0x42b7d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 640 | `0x42b7d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 641 | `0x42b7d0` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x42b7d0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x42b7d4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 644 | `0x42b7d8` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 645 | `0x42b7d8` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x42b7e0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x42b7e0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x47c00, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x42b7e0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48000, 4), (unique, 0x1000027b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x42b7e0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x42b7e0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x42b7e0` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x42b7e0` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x42b7e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 654 | `0x42b7e8` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x42b7e8` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100004f2, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x42b7ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 657 | `0x42b7ec` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 658 | `0x42b7ec` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x42b7ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000050a, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x42b7f8` | **CALL** | `` | `(ram, 0x41c434, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 661 | `0x42b7f8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x42b7f8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x42b7f8` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x42b7fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 1), (register, 0x108, 1)` | Integer inequality comparison (!=) |
| 665 | `0x42b800` | **CBRANCH** | `` | `(ram, 0x42b9e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 666 | `0x42b800` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100006cb, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 667 | `0x42b800` | **CAST** | `(unique, 0x100006cb, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 668 | `0x42b804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 669 | `0x42b804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x42b808` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 671 | `0x42b814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 672 | `0x42b814` | **CBRANCH** | `` | `(ram, 0x42b940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 673 | `0x42b818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x42b818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x42b81c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer addition |
| 676 | `0x42b820` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 677 | `0x42b828` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 678 | `0x42b828` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000677, 4), (unique, 0x1000067b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x42b828` | **COPY** | `(unique, 0x10000677, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 680 | `0x42b828` | **COPY** | `(unique, 0x1000067b, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 681 | `0x42b82c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Integer addition |
| 682 | `0x42b830` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100006f3, 4)` | Signed integer less-than (<) |
| 683 | `0x42b830` | **CAST** | `(unique, 0x100006f3, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 684 | `0x42b834` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x83f1, 4)` | Integer subtraction |
| 685 | `0x42b838` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 686 | `0x42b838` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000066f, 4), (unique, 0x10000673, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x42b838` | **COPY** | `(unique, 0x1000066f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 688 | `0x42b838` | **COPY** | `(unique, 0x10000673, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 689 | `0x42b840` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 690 | `0x42b840` | **CBRANCH** | `` | `(ram, 0x42bb7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 691 | `0x42b844` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 692 | `0x42b850` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100006f7, 4)` | Sign-extend integer to a larger bit-width |
| 693 | `0x42b850` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 694 | `0x42b850` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x42b850` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8)` | Load value from memory address |
| 696 | `0x42b850` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 697 | `0x42b850` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(const, 0x0, 8), (const, 0x837088, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x42b850` | **CAST** | `(unique, 0x100006f7, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 699 | `0x42b850` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 700 | `0x42b85c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000703, 4)` | Sign-extend integer to a larger bit-width |
| 701 | `0x42b85c` | **LOAD** | `(unique, 0x10000707, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 702 | `0x42b85c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(const, 0x0, 8), (const, 0x924d90, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x42b85c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003f2, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x42b85c` | **CAST** | `(unique, 0x10000703, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 705 | `0x42b85c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000707, 8)` | Type cast without changing bit representation |
| 706 | `0x42b860` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000070f, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 707 | `0x42b860` | **CAST** | `(unique, 0x1000070f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 708 | `0x42b864` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 709 | `0x42b868` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer multiplication |
| 710 | `0x42b874` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c8, 8)` | Direct function call |
| 711 | `0x42b874` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x42b874` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x42b874` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x42b878` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000713, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 715 | `0x42b878` | **CAST** | `(unique, 0x10000713, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 716 | `0x42b888` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000717, 4)` | Signed integer less-than (<) |
| 717 | `0x42b888` | **CBRANCH** | `` | `(ram, 0x42b900, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 718 | `0x42b888` | **CAST** | `(unique, 0x10000717, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 719 | `0x42b898` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer subtraction |
| 720 | `0x42b89c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000071b, 4)` | Sign-extend integer to a larger bit-width |
| 721 | `0x42b89c` | **CAST** | `(unique, 0x1000071b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 722 | `0x42b8a0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x26500, 4)` | Zero-extend integer to a larger bit-width |
| 723 | `0x42b8a4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer multiplication |
| 724 | `0x42b8a4` | **INT_ADD** | `(unique, 0x10000727, 8)` | `(unique, 0x1000071f, 8), (unique, 0x51700, 8)` | Integer addition |
| 725 | `0x42b8a4` | **COPY** | `(unique, 0x10000697, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 726 | `0x42b8a4` | **CAST** | `(unique, 0x1000071f, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 727 | `0x42b8a4` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000727, 8)` | Type cast without changing bit representation |
| 728 | `0x42b8a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x42b8a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x42b8a8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000697, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x42b8a8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x42b8a8` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x42b8a8` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x42b8b0` | **CALLIND** | `` | `(register, 0x40a0, 8), (register, 0x40d8, 8), (unique, 0x26500, 4)` | Indirect (virtual/computed) function call |
| 735 | `0x42b8b0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x42b8b0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x42b8b0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x42b8bc` | **CALLIND** | `` | `(register, 0x40a0, 8), (register, 0x40d0, 8), (unique, 0x26500, 4)` | Indirect (virtual/computed) function call |
| 739 | `0x42b8bc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x42b8bc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x42b8bc` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x42b8cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 743 | `0x42b8cc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x42b8cc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x42b8cc` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x42b8dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40d0, 8), (register, 0x40d8, 8), (re...` | Direct function call |
| 747 | `0x42b8dc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x42b8dc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x42b8dc` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x42b8ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40d8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 751 | `0x42b8ec` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x42b8ec` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x42b8ec` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x42b8f0` | **INT_ADD** | `(unique, 0x10000737, 8)` | `(unique, 0x1000072f, 8), (register, 0x40c8, 8)` | Integer addition |
| 755 | `0x42b8f0` | **CAST** | `(unique, 0x1000072f, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 756 | `0x42b8f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000737, 8)` | Type cast without changing bit representation |
| 757 | `0x42b8f4` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 758 | `0x42b8f8` | **INT_SUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000073f, 8), (register, 0x40c8, 8)` | Integer subtraction |
| 759 | `0x42b8f8` | **CAST** | `(unique, 0x1000073f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 760 | `0x42b8f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000747, 8)` | Type cast without changing bit representation |
| 761 | `0x42b8fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 762 | `0x42b8fc` | **CBRANCH** | `` | `(ram, 0x42b8a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 763 | `0x42b900` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x42b900` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x42b900` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x42b904` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Bitwise AND |
| 767 | `0x42b904` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 768 | `0x42b904` | **CBRANCH** | `` | `(ram, 0x42b91c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 769 | `0x42b910` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40c8, 4), (unique, 0x26500, 4)` | Integer multiplication |
| 770 | `0x42b910` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x42b914` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000074f, 4)` | Sign-extend integer to a larger bit-width |
| 772 | `0x42b914` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000753, 8), (unique, 0xb700, 8)` | Integer addition |
| 773 | `0x42b914` | **CAST** | `(unique, 0x1000074f, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 774 | `0x42b914` | **CAST** | `(unique, 0x10000753, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 775 | `0x42b918` | **CALLIND** | `` | `(register, 0x40a0, 8), (unique, 0x22800, 8), (unique, 0x26500, 4)` | Indirect (virtual/computed) function call |
| 776 | `0x42b918` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x42b918` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x42b918` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x42b91c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x42b91c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x42b91c` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x42b920` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 783 | `0x42b920` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x42b920` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x42b920` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x42b93c` | **BRANCH** | `` | `(ram, 0x42b9e0, 1)` | Unconditional jump to target address |
| 787 | `0x42b940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x42b940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x42b944` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 790 | `0x42b948` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 791 | `0x42b950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b8, 8)` | Direct function call |
| 792 | `0x42b950` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x42b950` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x42b950` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x42b964` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100006cf, 4)` | Signed integer less-than (<) |
| 796 | `0x42b964` | **CBRANCH** | `` | `(ram, 0x42b9c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 797 | `0x42b964` | **CAST** | `(unique, 0x100006cf, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 798 | `0x42b968` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x26500, 4)` | Zero-extend integer to a larger bit-width |
| 799 | `0x42b970` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 800 | `0x42b978` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40a0, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 801 | `0x42b97c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 802 | `0x42b97c` | **COPY** | `(unique, 0x1000068f, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 803 | `0x42b980` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 804 | `0x42b980` | **INT_ADD** | `(unique, 0x100006db, 8)` | `(unique, 0x100006d3, 8), (unique, 0xb700, 8)` | Integer addition |
| 805 | `0x42b980` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x42b980` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000068f, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x42b980` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x55e00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x42b980` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x42b980` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x42b980` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x42b980` | **CAST** | `(unique, 0x100006d3, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 812 | `0x42b980` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100006db, 8)` | Type cast without changing bit representation |
| 813 | `0x42b990` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (reg...` | Direct function call |
| 814 | `0x42b990` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x42b990` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x42b990` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x42b9a0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x40c8, 8), (reg...` | Direct function call |
| 818 | `0x42b9a0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x42b9a0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x42b9a0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x42b9b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40c8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 822 | `0x42b9b0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x42b9b0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x42b9b0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x42b9b4` | **INT_ADD** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (register, 0x40b8, 8)` | Integer addition |
| 826 | `0x42b9b4` | **CAST** | `(unique, 0x100006e3, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 827 | `0x42b9b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006eb, 8)` | Type cast without changing bit representation |
| 828 | `0x42b9b8` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 829 | `0x42b9bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (unique, 0x55e00, 4)` | Integer subtraction |
| 830 | `0x42b9c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 831 | `0x42b9c0` | **CBRANCH** | `` | `(ram, 0x42b980, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 832 | `0x42b9c4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x42b9c4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x42b9c4` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x42b9c8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 836 | `0x42b9c8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x42b9c8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x42b9c8` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x42b9e0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 840 | `0x42b9e0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x42b9e0` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x42b9e0` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x42b9e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x42b9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x42b9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 846 | `0x42b9f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 847 | `0x42b9f0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 848 | `0x42b9f0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x42b9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 850 | `0x42b9f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 851 | `0x42b9f8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 852 | `0x42b9f8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x42b9fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 854 | `0x42b9fc` | **CBRANCH** | `` | `(ram, 0x42ba14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 855 | `0x42b9fc` | **COPY** | `(unique, 0x1000069f, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 856 | `0x42ba08` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 857 | `0x42ba08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 858 | `0x42ba08` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 859 | `0x42ba08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3c500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x42ba10` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000075b, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 861 | `0x42ba10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 862 | `0x42ba10` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 863 | `0x42ba10` | **CAST** | `(unique, 0x1000075b, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 864 | `0x42ba14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 865 | `0x42ba14` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(unique, 0x3c500, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x42ba14` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(unique, 0x1000069f, 4), (unique, 0x1000069f, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x42ba14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x42ba18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 869 | `0x42ba1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 870 | `0x42ba24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 871 | `0x42ba24` | **CBRANCH** | `` | `(ram, 0x42b7e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 872 | `0x42ba34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 873 | `0x42ba34` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x42ba34` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x42ba34` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x42ba34` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x42ba34` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x42ba3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 879 | `0x42ba3c` | **CBRANCH** | `` | `(ram, 0x42b7c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 880 | `0x42ba44` | **CBRANCH** | `` | `(ram, 0x42bb40, 1), (unique, 0x1000033a, 1)` | Conditional branch based on boolean condition |
| 881 | `0x42ba48` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 882 | `0x42ba4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 883 | `0x42ba50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x42ba50` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x42ba50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x42ba50` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x42ba50` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x42ba50` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x42ba54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 890 | `0x42ba54` | **CBRANCH** | `` | `(ram, 0x42bb2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 891 | `0x42ba58` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 892 | `0x42ba58` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 893 | `0x42ba58` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x42ba58` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x42ba5c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 896 | `0x42ba60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 897 | `0x42ba60` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 898 | `0x42ba64` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer multiplication |
| 899 | `0x42ba64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x42ba64` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x42ba64` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x47c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x42ba64` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48000, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x42ba64` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x42ba64` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x42ba64` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x42ba64` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x42ba68` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 908 | `0x42ba68` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 909 | `0x42ba6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 910 | `0x42ba6c` | **CBRANCH** | `` | `(ram, 0x42bb04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 911 | `0x42ba74` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 912 | `0x42ba74` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x42ba74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000056a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x42ba78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 915 | `0x42ba7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 916 | `0x42ba80` | **CBRANCH** | `` | `(ram, 0x42ba8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 917 | `0x42ba84` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 918 | `0x42ba88` | **BRANCH** | `` | `(ram, 0x42badc, 1)` | Unconditional jump to target address |
| 919 | `0x42ba8c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x7a800, 4)` | Bitwise NOT (one's complement) |
| 920 | `0x42ba90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 921 | `0x42ba90` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 922 | `0x42ba94` | **INT_SUB** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Integer subtraction |
| 923 | `0x42ba98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 924 | `0x42ba98` | **CBRANCH** | `` | `(ram, 0x42badc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 925 | `0x42ba9c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 926 | `0x42ba9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x42baa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x42baa4` | **COPY** | `(unique, 0x10000687, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 929 | `0x42baa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x42baa8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 931 | `0x42baa8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x42baa8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000687, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x42baa8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x42baa8` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x42baa8` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x42baac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 937 | `0x42baac` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 938 | `0x42bab0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x42bab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 940 | `0x42bab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 941 | `0x42bab8` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 942 | `0x42babc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x42babc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 944 | `0x42babc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x42babc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x42babc` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x42bac0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 948 | `0x42bac0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x42bac0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x42bac0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x42bac4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x42bac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 953 | `0x42bac4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x42bac4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x42bac4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x42bac8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x42bac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 958 | `0x42bac8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x42bac8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x42bac8` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x42bacc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x42bad0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 963 | `0x42bad0` | **CBRANCH** | `` | `(ram, 0x42baa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 964 | `0x42bad4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 965 | `0x42bad4` | **CBRANCH** | `` | `(ram, 0x42bae0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 966 | `0x42bad4` | **COPY** | `(unique, 0x1000067f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 967 | `0x42bae0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4078, 4)` | Integer subtraction |
| 968 | `0x42bae0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000067f, 8), (register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x42bae0` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 970 | `0x42bae0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x42bae0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x42bae0` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x42bae0` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x42bae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x42bae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 976 | `0x42bae4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x42bae4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x42bae4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x42bae4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x42bae4` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x42bae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 982 | `0x42baec` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 983 | `0x42baf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 984 | `0x42baf0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x42baf0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x42baf0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x42baf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x42baf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 989 | `0x42baf4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x42baf4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x42baf4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x42baf8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x42bafc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 994 | `0x42bafc` | **CBRANCH** | `` | `(ram, 0x42bae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 995 | `0x42bb00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 996 | `0x42bb00` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x42bb00` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x42bb00` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x42bb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x42bb04` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 1001 | `0x42bb04` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x42bb04` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x42bb04` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x42bb04` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x42bb08` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 1006 | `0x42bb0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1007 | `0x42bb10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 1008 | `0x42bb14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x42bb14` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1010 | `0x42bb14` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x42bb18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1012 | `0x42bb1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x42bb1c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1014 | `0x42bb1c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x42bb24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1016 | `0x42bb28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 1017 | `0x42bb28` | **CBRANCH** | `` | `(ram, 0x42ba64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x42bb2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1019 | `0x42bb2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x42bb2c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x42bb2c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x42bb2c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x42bb2c` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x42bb34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 1025 | `0x42bb34` | **CBRANCH** | `` | `(ram, 0x42ba50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x42bb38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1027 | `0x42bb3c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8)` | Load value from memory address |
| 1028 | `0x42bb3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x42bb3c` | **CAST** | `(unique, 0x1000075f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1030 | `0x42bb40` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x42bb40` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x42bb40` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x42bb40` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x42bb40` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x42bb44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1036 | `0x42bb48` | **CBRANCH** | `` | `(ram, 0x42bd34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x42bb4c` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x40a0, 8)` | Direct function call |
| 1038 | `0x42bb4c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x42bb4c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x42bb4c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x42bb50` | **BRANCH** | `` | `(ram, 0x42bd38, 1)` | Unconditional jump to target address |
| 1042 | `0x42bb74` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x100003a2, 8), (unique, 0x100003d2, 8),...` | Indirect (virtual/computed) function call |
| 1043 | `0x42bb74` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x42bb74` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x42bb74` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x42bb74` | **COPY** | `(unique, 0x100003a2, 8)` | `(const, 0x837852, 8)` | Direct copy/assignment of a value |
| 1047 | `0x42bb74` | **COPY** | `(unique, 0x100003d2, 8)` | `(const, 0x837948, 8)` | Direct copy/assignment of a value |
| 1048 | `0x42bb78` | **BRANCH** | `` | `(ram, 0x42bcd8, 1)` | Unconditional jump to target address |
| 1049 | `0x42bb9c` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x100003aa, 8), (unique, 0x100003e2, 8),...` | Indirect (virtual/computed) function call |
| 1050 | `0x42bb9c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x42bb9c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x42bb9c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x42bb9c` | **COPY** | `(unique, 0x100003aa, 8)` | `(const, 0x837852, 8)` | Direct copy/assignment of a value |
| 1054 | `0x42bb9c` | **COPY** | `(unique, 0x100003e2, 8)` | `(const, 0x837a51, 8)` | Direct copy/assignment of a value |
| 1055 | `0x42bba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1056 | `0x42bba8` | **CBRANCH** | `` | `(ram, 0x42bbd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x42bbb0` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x40a0, 8)` | Direct function call |
| 1058 | `0x42bbb0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x42bbb0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x42bbb0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x42bbb4` | **BRANCH** | `` | `(ram, 0x42bcf0, 1)` | Unconditional jump to target address |
| 1062 | `0x42bbd0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837a16, 8)` | Direct copy/assignment of a value |
| 1063 | `0x42bbd4` | **BRANCH** | `` | `(ram, 0x42bcd0, 1)` | Unconditional jump to target address |
| 1064 | `0x42bbe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036a, 4), (const, 0xff00, 4)` | Integer inequality comparison (!=) |
| 1065 | `0x42bbec` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x42bbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036e, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 1067 | `0x42bbf8` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x42bc04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000372, 4), (const, 0xff000000, 4)` | Integer inequality comparison (!=) |
| 1069 | `0x42bc08` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x42bc1c` | **COPY** | `(unique, 0x1000033e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1071 | `0x42bc20` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1072 | `0x42bc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000637, 8), (const, 0x4, 4)` | Store value to memory address |
| 1073 | `0x42bc24` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x42bc24` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x42bc24` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x42bc24` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x42bc24` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x42bc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8), (const, 0x1401, 4)` | Store value to memory address |
| 1079 | `0x42bc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1080 | `0x42bc28` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x42bc28` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x42bc28` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x42bc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x42bc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1908, 4)` | Store value to memory address |
| 1085 | `0x42bc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 1086 | `0x42bc2c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x42bc2c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x42bc2c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x42bc2c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x42bc2c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x42bc2c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x42bc2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x42bc2c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x42bc30` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 1095 | `0x42bc34` | **BRANCH** | `` | `(ram, 0x42b70c, 1)` | Unconditional jump to target address |
| 1096 | `0x42bc3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000036a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1097 | `0x42bc3c` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x42bc44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000036e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1099 | `0x42bc44` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x42bc4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000372, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1101 | `0x42bc4c` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x42bc58` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1909, 4)` | Direct copy/assignment of a value |
| 1103 | `0x42bc5c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x140100000001, 8)` | Direct copy/assignment of a value |
| 1104 | `0x42bc60` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1105 | `0x42bc64` | **BRANCH** | `` | `(ram, 0x42bd58, 1)` | Unconditional jump to target address |
| 1106 | `0x42bc6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000036e, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 1107 | `0x42bc70` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x42bc7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000372, 4), (const, 0xff00, 4)` | Integer equality comparison (==) |
| 1109 | `0x42bc80` | **CBRANCH** | `` | `(ram, 0x42bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x42bc98` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1111 | `0x42bc9c` | **COPY** | `(unique, 0x1000033d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1112 | `0x42bca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000647, 8), (const, 0x2, 4)` | Store value to memory address |
| 1113 | `0x42bca0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x42bca0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x42bca0` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x42bca0` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x42bca0` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x42bca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8), (const, 0x1401, 4)` | Store value to memory address |
| 1119 | `0x42bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x190a, 4)` | Store value to memory address |
| 1120 | `0x42bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 1121 | `0x42bca4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x42bca4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x42bca4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x42bca4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x42bca4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x42bca4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x42bca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x42bca4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x42bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1130 | `0x42bca8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x42bca8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x42bca8` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x42bca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x42bcac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 1135 | `0x42bcb0` | **BRANCH** | `` | `(ram, 0x42b70c, 1)` | Unconditional jump to target address |
| 1136 | `0x42bccc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x837978, 8)` | Direct copy/assignment of a value |
| 1137 | `0x42bcd0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x42bcd0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x42bcd0` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x42bcd0` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x42bcd4` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x100003b2, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 1142 | `0x42bcd4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x42bcd4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x42bcd4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x42bcd4` | **COPY** | `(unique, 0x100003b2, 8)` | `(const, 0x837852, 8)` | Direct copy/assignment of a value |
| 1146 | `0x42bcd8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x42bcd8` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x42bcd8` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x42bcdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1150 | `0x42bce0` | **CBRANCH** | `` | `(ram, 0x42bcec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x42bce4` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x40a0, 8)` | Direct function call |
| 1152 | `0x42bce4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x42bce4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x42bce4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x42bce8` | **BRANCH** | `` | `(ram, 0x42bcf0, 1)` | Unconditional jump to target address |
| 1156 | `0x42bcec` | **CALL** | `` | `(ram, 0x31c790, 8), (register, 0x40a0, 8)` | Direct function call |
| 1157 | `0x42bcec` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x42bcec` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x42bcec` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x42bcec` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x42bcec` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x42bcec` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x42bcf0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x42bcf0` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x42bcf0` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x42bcf4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1167 | `0x42bcf4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x42bcf4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x42bcf4` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x42bcf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1171 | `0x42bcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x42bcfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1173 | `0x42bcfc` | **CBRANCH** | `` | `(ram, 0x42bd04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x42bd00` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1175 | `0x42bd00` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x42bd00` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x42bd00` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x42bd04` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x42bd04` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x42bd04` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x42bd08` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1182 | `0x42bd08` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x42bd08` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x42bd08` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x42bd10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1186 | `0x42bd10` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 1187 | `0x42bd10` | **COPY** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8)` | Direct copy/assignment of a value |
| 1188 | `0x42bd10` | **COPY** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8)` | Direct copy/assignment of a value |
| 1189 | `0x42bd10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1190 | `0x42bd10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1191 | `0x42bd10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1192 | `0x42bd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1193 | `0x42bd30` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 1194 | `0x42bd30` | **COPY** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8)` | Direct copy/assignment of a value |
| 1195 | `0x42bd30` | **COPY** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8)` | Direct copy/assignment of a value |
| 1196 | `0x42bd30` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 1197 | `0x42bd30` | **COPY** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8)` | Direct copy/assignment of a value |
| 1198 | `0x42bd30` | **COPY** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8)` | Direct copy/assignment of a value |
| 1199 | `0x42bd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1200 | `0x42bd30` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 1201 | `0x42bd30` | **COPY** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8)` | Direct copy/assignment of a value |
| 1202 | `0x42bd30` | **COPY** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8)` | Direct copy/assignment of a value |
| 1203 | `0x42bd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1204 | `0x42bd30` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 1205 | `0x42bd30` | **COPY** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8)` | Direct copy/assignment of a value |
| 1206 | `0x42bd30` | **COPY** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8)` | Direct copy/assignment of a value |
| 1207 | `0x42bd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1208 | `0x42bd34` | **CALL** | `` | `(ram, 0x31c790, 8)` | Direct function call |
| 1209 | `0x42bd34` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x42bd34` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x42bd34` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x42bd38` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x42bd38` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x42bd38` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x42bd3c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1216 | `0x42bd3c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x42bd3c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x42bd3c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x42bd4c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1907, 4)` | Direct copy/assignment of a value |
| 1220 | `0x42bd50` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x836300000003, 8)` | Direct copy/assignment of a value |
| 1221 | `0x42bd54` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1222 | `0x42bd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000657, 8), (register, 0x4050, 4)` | Store value to memory address |
| 1223 | `0x42bd58` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x42bd58` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x42bd58` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x42bd58` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x42bd58` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x42bd58` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x42bd58` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1230 | `0x42bd58` | **SUBPIECE** | `(register, 0x4054, 4)` | `(unique, 0x10000667, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1231 | `0x42bd58` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x42bd58` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x42bd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8), (register, 0x4054, 4)` | Store value to memory address |
| 1234 | `0x42bd58` | **INT_RIGHT** | `(unique, 0x10000667, 8)` | `(unique, 0x100006af, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1235 | `0x42bd58` | **CAST** | `(unique, 0x100006af, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1236 | `0x42bd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1237 | `0x42bd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1238 | `0x42bd5c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x42bd5c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x42bd5c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x42bd5c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x42bd5c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x42bd5c` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x42bd5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x42bd5c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x42bd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 1247 | `0x42bd60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000372, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x42bd60` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x42bd60` | **COPY** | `(unique, 0x1000033c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1250 | `0x42bd60` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x42bd60` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x42bd60` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x42bd60` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x42bd60` | **INDIRECT** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x42bd60` | **MULTIEQUAL** | `(ram, 0x95dca0, 8)` | `(ram, 0x95dca0, 8), (ram, 0x95dca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x42bd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x42bd64` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 1258 | `0x42bd68` | **BRANCH** | `` | `(ram, 0x42b70c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NEGATE | Bitwise NOT (one's complement) |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NStack_d4 | (unique, 0x1000034d, 4) | ? | — | 576 | 9199 | 8623 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7449 | 7449 | 0 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7449 | 7450 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7450 | 7456 | 6 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7456 | 7518 | 62 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7452 | 7453 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7453 | 7454 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7454 | 7455 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7455 | 7518 | 63 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7457 | 7518 | 61 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7457 | 7458 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7458 | 7463 | 5 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7463 | 7514 | 51 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7514 | 9199 | 1685 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7459 | 7460 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7460 | 7461 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7461 | 7462 | 1 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7462 | 7514 | 52 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7513 | 9199 | 1686 |
| iVar6 | (unique, 0x55e00, 4) | ? | — | 1435 | 1501 | 66 |
| uVar5 | (unique, 0x4d400, 1) | ? | — | 1347 | 1367 | 20 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 1095 | 6008 | 4913 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 1234 | 6105 | 4871 |
| iVar8 | (register, 0x4000, 4) | ? | — | 2067 | 2080 | 13 |
| iVar8 | (register, 0x4000, 4) | ? | — | 2011 | 2024 | 13 |
| iVar8 | (register, 0x4040, 4) | ? | — | 2080 | 2096 | 16 |
| iVar8 | (register, 0x4040, 4) | ? | — | 2024 | 2042 | 18 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1095 | 6008 | 4913 |
| iVar8 | (register, 0x4058, 4) | ? | — | 6007 | 6008 | 1 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1234 | 6105 | 4871 |
| iVar8 | (register, 0x4058, 4) | ? | — | 6104 | 6105 | 1 |
| bVar7 | (unique, 0x1000033a, 1) | ? | — | 1114 | 9189 | 8075 |
| bVar7 | (unique, 0x1000033b, 1) | ? | — | 9189 | 9190 | 1 |
| bVar7 | (unique, 0x1000033c, 1) | ? | — | 9189 | 9191 | 2 |
| bVar7 | (unique, 0x1000033d, 1) | ? | — | 9189 | 9192 | 3 |
| bVar7 | (unique, 0x1000033e, 1) | ? | — | 9189 | 9193 | 4 |
| bVar7 | (unique, 0x1000033f, 1) | ? | — | 9189 | 9194 | 5 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 2991 | 9741 | 6750 |
| uVar2 | (unique, 0x1000066f, 4) | ? | — | 2991 | 9714 | 6723 |
| uVar2 | (unique, 0x10000673, 4) | ? | — | 2991 | 9715 | 6724 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 785 | 9738 | 8953 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 1356 | 1370 | 14 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 1195 | 1204 | 9 |
| uVar3 | (unique, 0x26500, 4) | ? | — | 1003 | 9730 | 8727 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 3018 | 9752 | 6734 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 1012 | 3018 | 2006 |
| pcVar12 | (unique, 0x23700, 8) | ? | — | 308 | 4269 | 3961 |
| pcVar12 | (unique, 0x23700, 8) | ? | — | 1541 | 4269 | 2728 |
| pcVar12 | (register, 0x4008, 8) | ? | — | 316 | 4269 | 3953 |
| pcVar12 | (register, 0x4008, 8) | ? | — | 1566 | 4269 | 2703 |
| pcVar12 | (register, 0x4008, 8) | ? | — | 1998 | 4269 | 2271 |
| pvVar11 | (register, 0x4000, 8) | ? | — | 1440 | 1507 | 67 |
| pvVar11 | (register, 0x4000, 8) | ? | — | 844 | 953 | 109 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1064 | 5764 | 4700 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1272 | 4858 | 3586 |
| lVar14 | (unique, 0x3b500, 8) | ? | — | 2110 | 3010 | 900 |
| lVar14 | (unique, 0x3b500, 8) | ? | — | 2099 | 3010 | 911 |
| lVar14 | (unique, 0x3b500, 8) | ? | — | 2056 | 2999 | 943 |
| lVar14 | (unique, 0x3b500, 8) | ? | — | 2045 | 2999 | 954 |
| lVar14 | (register, 0x4048, 8) | ? | — | 2084 | 3010 | 926 |
| lVar14 | (register, 0x4048, 8) | ? | — | 2028 | 2999 | 971 |
| lVar14 | (register, 0x4048, 8) | ? | — | 4869 | 9603 | 4734 |
| lVar14 | (register, 0x4048, 8) | ? | — | 489 | 4869 | 4380 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1634 | 4869 | 3235 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1762 | 4869 | 3107 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1798 | 4869 | 3071 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1942 | 4869 | 2927 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1272 | 9653 | 8381 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1141 | 4858 | 3717 |
| lVar14 | (register, 0x4048, 8) | ? | — | 4857 | 4863 | 6 |
| lVar14 | (register, 0x4048, 8) | ? | — | 4786 | 4863 | 77 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1118 | 4863 | 3745 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 5764 | 5769 | 5 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 5760 | 5769 | 9 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 1064 | 9652 | 8588 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 690 | 5763 | 5073 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 633 | 5769 | 5136 |
| NVar13 | (unique, 0x47c00, 4) | ? | — | 620 | 5996 | 5376 |
| NVar13 | (unique, 0x48f00, 4) | ? | — | 1052 | 5997 | 4945 |
| NVar13 | (unique, 0x48f00, 4) | ? | — | 1215 | 6000 | 4785 |
| NVar13 | (register, 0x4048, 4) | ? | — | 1793 | 6162 | 4369 |
| NVar13 | (register, 0x4048, 4) | ? | — | 6160 | 6162 | 2 |
| NVar13 | (register, 0x4048, 4) | ? | — | 6161 | 6162 | 1 |
| NVar13 | (register, 0x4048, 4) | ? | — | 1936 | 5958 | 4022 |
| NVar13 | (register, 0x4048, 4) | ? | — | 5957 | 5958 | 1 |
| NVar13 | (register, 0x4048, 4) | ? | — | 5958 | 5960 | 2 |
| NVar13 | (register, 0x4048, 4) | ? | — | 5958 | 5959 | 1 |
| NVar13 | (register, 0x4050, 4) | ? | — | 5999 | 6000 | 1 |
| NVar13 | (register, 0x4050, 4) | ? | — | 1129 | 6002 | 4873 |
| NVar13 | (register, 0x4050, 4) | ? | — | 678 | 5997 | 5319 |
| NVar13 | (register, 0x4050, 4) | ? | — | 5996 | 5998 | 2 |
| NVar13 | (register, 0x4050, 4) | ? | — | 5998 | 6002 | 4 |
| NVar13 | (register, 0x4050, 4) | ? | — | 1276 | 6002 | 4726 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 1057 | 6034 | 4977 |
| iVar10 | (unique, 0x26500, 4) | ? | — | 1217 | 3015 | 1798 |
| iVar10 | (unique, 0x3c500, 4) | ? | — | 3015 | 6098 | 3083 |
| iVar10 | (unique, 0x3c500, 4) | ? | — | 1242 | 3015 | 1773 |
| iVar10 | (unique, 0x47c00, 4) | ? | — | 1132 | 6098 | 4966 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2075 | 2076 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2019 | 2020 | 1 |
| iVar10 | (register, 0x4060, 4) | ? | — | 1142 | 6098 | 4956 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 1057 | 6034 | 4977 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 6033 | 6034 | 1 |
| iVar9 | (unique, 0x3c500, 4) | ? | — | 1108 | 9569 | 8461 |
| iVar9 | (unique, 0x3c500, 4) | ? | — | 648 | 9569 | 8921 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2071 | 2076 | 5 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2015 | 2020 | 5 |
| iVar9 | (register, 0x4048, 4) | ? | — | 6006 | 9569 | 3563 |
| image | (register, 0x4000, 8) | ? | — | 231 | 9711 | 9480 |
| stream | (register, 0x4000, 8) | ? | — | 84 | 9635 | 9551 |
| lVar20 | (unique, 0x10000687, 8) | ? | — | 5622 | 9719 | 4097 |
| lVar20 | (register, 0x4090, 8) | ? | — | 1358 | 5622 | 4264 |
| lVar20 | (register, 0x4090, 8) | ? | — | 1358 | 5622 | 4264 |
| puVar19 | (unique, 0x23700, 8) | ? | — | 1341 | 5544 | 4203 |
| puVar19 | (unique, 0x23700, 8) | ? | — | 1374 | 5544 | 4170 |
| puVar19 | (register, 0x4088, 8) | ? | — | 1346 | 5544 | 4198 |
| iVar22 | (unique, 0x26500, 4) | ? | — | 975 | 3021 | 2046 |
| iVar22 | (unique, 0x26500, 4) | ? | — | 1219 | 3012 | 1793 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 2988 | 6091 | 3103 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 1032 | 2988 | 1956 |
| iVar22 | (unique, 0x3c500, 4) | ? | — | 1029 | 6091 | 5062 |
| iVar22 | (unique, 0x3c500, 4) | ? | — | 996 | 3021 | 2025 |
| iVar22 | (unique, 0x3c500, 4) | ? | — | 3012 | 6102 | 3090 |
| iVar22 | (unique, 0x3c500, 4) | ? | — | 1258 | 3012 | 1754 |
| iVar22 | (unique, 0x47c00, 4) | ? | — | 681 | 6017 | 5336 |
| iVar22 | (unique, 0x48000, 4) | ? | — | 1135 | 6102 | 4967 |
| iVar22 | (unique, 0x10000277, 4) | ? | — | 6017 | 6091 | 74 |
| iVar22 | (register, 0x4068, 4) | ? | — | 1142 | 6102 | 4960 |
| iVar22 | (register, 0x40a0, 4) | ? | — | 745 | 9717 | 8972 |
| pvVar21 | (register, 0x4098, 8) | ? | — | 732 | 9751 | 9019 |
| uVar16 | (register, 0x4050, 8) | ? | — | 4972 | 9725 | 4753 |
| uVar16 | (register, 0x4050, 8) | ? | — | 1785 | 4972 | 3187 |
| uVar16 | (register, 0x4050, 8) | ? | — | 1879 | 4972 | 3093 |
| NVar15 | (register, 0x4050, 4) | ? | — | 1944 | 5982 | 4038 |
| NVar15 | (register, 0x4050, 4) | ? | — | 5979 | 5982 | 3 |
| NVar15 | (register, 0x4050, 4) | ? | — | 5980 | 5982 | 2 |
| NVar15 | (register, 0x4050, 4) | ? | — | 5981 | 5982 | 1 |
| NVar15 | (register, 0x4058, 4) | ? | — | 1797 | 6165 | 4368 |
| NVar15 | (register, 0x4058, 4) | ? | — | 6165 | 6188 | 23 |
| NVar15 | (register, 0x4058, 4) | ? | — | 6164 | 6165 | 1 |
| NVar15 | (register, 0x4058, 4) | ? | — | 6186 | 6188 | 2 |
| NVar15 | (register, 0x4058, 4) | ? | — | 6187 | 6188 | 1 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 1208 | 4955 | 3747 |
| puVar18 | (unique, 0x1000067f, 8) | ? | — | 4956 | 9718 | 4762 |
| puVar18 | (register, 0x4050, 8) | ? | — | 1191 | 4955 | 3764 |
| puVar18 | (register, 0x4050, 8) | ? | — | 4955 | 4956 | 1 |
| puVar18 | (register, 0x4088, 8) | ? | — | 1166 | 4956 | 3790 |
| lVar17 | (register, 0x4078, 8) | ? | — | 5333 | 5393 | 60 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1327 | 9719 | 8392 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1186 | 5393 | 4207 |
| uVar27 | (unique, 0x23700, 8) | ? | — | 1170 | 1327 | 157 |
| uVar27 | (register, 0x40b8, 8) | ? | — | 1437 | 1496 | 59 |
| uVar27 | (register, 0x40c8, 8) | ? | — | 839 | 5761 | 4922 |
| bVar26 | (unique, 0x3c500, 1) | ? | — | 9562 | 9564 | 2 |
| bVar26 | (unique, 0x10000341, 1) | ? | — | 9562 | 9565 | 3 |
| bVar26 | (register, 0x40c0, 1) | ? | — | 722 | 9562 | 8840 |
| bVar26 | (register, 0x40c0, 1) | ? | — | 9565 | 9567 | 2 |
| bVar26 | (register, 0x40c0, 1) | ? | — | 9565 | 9566 | 1 |
| uVar29 | (unique, 0x24300, 4) | ? | — | 1325 | 1380 | 55 |
| uVar29 | (unique, 0x26500, 4) | ? | — | 845 | 9742 | 8897 |
| uVar29 | (unique, 0x3b200, 4) | ? | — | 1049 | 6092 | 5043 |
| uVar29 | (unique, 0x48000, 4) | ? | — | 684 | 6026 | 5342 |
| uVar29 | (unique, 0x1000027b, 4) | ? | — | 6026 | 6092 | 66 |
| uVar29 | (unique, 0x1000069f, 4) | ? | — | 6092 | 9722 | 3630 |
| uVar29 | (register, 0x40d0, 4) | ? | — | 768 | 9735 | 8967 |
| pvVar28 | (unique, 0x24100, 8) | ? | — | 5766 | 9734 | 3968 |
| pvVar28 | (unique, 0x24100, 8) | ? | — | 5825 | 9747 | 3922 |
| pvVar28 | (unique, 0x1000068f, 8) | ? | — | 5766 | 9720 | 3954 |
| pvVar28 | (unique, 0x10000697, 8) | ? | — | 5825 | 9721 | 3896 |
| pvVar28 | (register, 0x40c8, 8) | ? | — | 1487 | 9733 | 8246 |
| pvVar28 | (register, 0x40d8, 8) | ? | — | 886 | 9746 | 8860 |
| local_dc | (unique, 0x10000345, 4) | ? | — | 500 | 9197 | 8697 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7309 | 7309 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7309 | 7310 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7310 | 7316 | 6 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7316 | 7378 | 62 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7312 | 7313 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7313 | 7314 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7314 | 7315 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7315 | 7378 | 63 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7317 | 7378 | 61 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7317 | 7318 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7318 | 7323 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7323 | 7374 | 51 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7374 | 9197 | 1823 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7319 | 7320 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7320 | 7321 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7321 | 7322 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7322 | 7374 | 52 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 7373 | 9197 | 1824 |
| pcVar23 | (register, 0x40a0, 8) | ? | — | 886 | 9739 | 8853 |
| __stream | (register, 0x40a0, 8) | ? | — | 1315 | 5680 | 4365 |
| __stream | (register, 0x40a0, 8) | ? | — | 92 | 5680 | 5588 |
| __stream | (register, 0x40a0, 8) | ? | — | 1300 | 5680 | 4380 |
| local_d8 | (unique, 0x10000349, 4) | ? | — | 578 | 9198 | 8620 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7379 | 7379 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7379 | 7380 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7380 | 7386 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7386 | 7448 | 62 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7382 | 7383 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7383 | 7384 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7384 | 7385 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7385 | 7448 | 63 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7387 | 7448 | 61 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7387 | 7388 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7388 | 7393 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7393 | 7444 | 51 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7444 | 9198 | 1754 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7389 | 7390 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7390 | 7391 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7391 | 7392 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7392 | 7444 | 52 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7443 | 9198 | 1755 |
| uVar25 | (register, 0x40a0, 8) | ? | — | 1500 | 5682 | 4182 |
| uVar25 | (register, 0x40a0, 8) | ? | — | 1457 | 5682 | 4225 |
| uVar25 | (register, 0x40a0, 8) | ? | — | 1500 | 5682 | 4182 |
| uVar25 | (register, 0x40b0, 8) | ? | — | 914 | 5707 | 4793 |
| uVar25 | (register, 0x40b0, 8) | ? | — | 879 | 5707 | 4828 |
| uVar25 | (register, 0x40b0, 8) | ? | — | 914 | 5707 | 4793 |
| iVar24 | (unique, 0x26500, 4) | ? | — | 807 | 950 | 143 |
| iVar24 | (unique, 0x3b200, 4) | ? | — | 807 | 2995 | 2188 |
| iVar24 | (unique, 0x48f00, 4) | ? | — | 1433 | 1464 | 31 |
| iVar24 | (unique, 0x55e00, 4) | ? | — | 1466 | 6079 | 4613 |
| iVar24 | (unique, 0x55e00, 4) | ? | — | 1142 | 1189 | 47 |
| iVar24 | (unique, 0x78c00, 4) | ? | — | 1197 | 6126 | 4929 |
| iVar24 | (unique, 0x79a00, 4) | ? | — | 1501 | 6079 | 4578 |
| iVar24 | (unique, 0x79a00, 4) | ? | — | 1189 | 6126 | 4937 |
| iVar24 | (unique, 0x10000677, 4) | ? | — | 2995 | 9716 | 6721 |
| iVar24 | (unique, 0x1000067b, 4) | ? | — | 2995 | 9717 | 6722 |
| iVar24 | (register, 0x4070, 4) | ? | — | 1197 | 6126 | 4929 |
| iVar24 | (register, 0x40a8, 4) | ? | — | 1468 | 6079 | 4611 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7239 | 7239 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7239 | 7240 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7240 | 7246 | 6 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7246 | 7308 | 62 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7242 | 7243 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7243 | 7244 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7244 | 7245 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 7245 | 7308 | 63 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 129 | 7308 | 7179 |
| local_c8 | (unique, 0x3c500, 4) | ? | — | 562 | 9728 | 9166 |
| local_c8 | (unique, 0x3c500, 4) | ? | — | 561 | 3027 | 2466 |
| local_c8 | (unique, 0x10000359, 4) | ? | — | 3027 | 9202 | 6175 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7659 | 7659 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7659 | 7660 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7660 | 7666 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7666 | 7728 | 62 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7662 | 7663 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7663 | 7664 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7664 | 7665 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7665 | 7728 | 63 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7667 | 7728 | 61 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7667 | 7668 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7668 | 7673 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7673 | 7724 | 51 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7724 | 9202 | 1478 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7669 | 7670 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7670 | 7671 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7671 | 7672 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7672 | 7724 | 52 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7723 | 9202 | 1479 |
| local_94 | (unique, 0x1000035d, 1) | ? | — | 6184 | 9203 | 3019 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7729 | 7729 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7729 | 7730 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7730 | 7736 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7736 | 7798 | 62 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7732 | 7733 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7733 | 7734 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7734 | 7735 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7735 | 7798 | 63 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7737 | 7798 | 61 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7737 | 7738 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7738 | 7743 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7743 | 7794 | 51 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7794 | 9203 | 1409 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7739 | 7740 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7740 | 7741 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7741 | 7742 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7742 | 7794 | 52 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 7793 | 9203 | 1410 |
| local_d0 | (unique, 0x10000351, 4) | ? | — | 516 | 9200 | 8684 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7519 | 7519 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7519 | 7520 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7520 | 7526 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7526 | 7588 | 62 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7522 | 7523 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7523 | 7524 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7524 | 7525 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7525 | 7588 | 63 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7527 | 7588 | 61 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7527 | 7528 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7528 | 7533 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7533 | 7584 | 51 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7584 | 9200 | 1616 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7529 | 7530 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7530 | 7531 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7531 | 7532 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7532 | 7584 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7583 | 9200 | 1617 |
| local_cc | (unique, 0x10000355, 4) | ? | — | 289 | 9201 | 8912 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7589 | 7589 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7589 | 7590 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7590 | 7596 | 6 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7596 | 7658 | 62 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7592 | 7593 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7593 | 7594 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7594 | 7595 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7595 | 7658 | 63 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7597 | 7658 | 61 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7597 | 7598 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7598 | 7603 | 5 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7603 | 7654 | 51 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7654 | 9201 | 1547 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7599 | 7600 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7600 | 7601 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7601 | 7602 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7602 | 7654 | 52 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7653 | 9201 | 1548 |
| iVar30 | (unique, 0x22f00, 4) | ? | — | 1281 | 9179 | 7898 |
| iVar30 | (unique, 0x48f00, 4) | ? | — | 89 | 5877 | 5788 |
| iVar30 | (unique, 0x48f00, 4) | ? | — | 1297 | 5877 | 4580 |
| iVar30 | (register, 0x4040, 4) | ? | — | 1281 | 9179 | 7898 |
| iVar30 | (register, 0x4040, 4) | ? | — | 9179 | 9180 | 1 |
| iVar30 | (register, 0x40d8, 4) | ? | — | 1307 | 5877 | 4570 |
| local_88 | (unique, 0x10000366, 4) | ? | — | 401 | 9206 | 8805 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7939 | 7939 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7939 | 7940 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7940 | 7946 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7946 | 8008 | 62 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7942 | 7943 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7943 | 7944 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7944 | 7945 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7945 | 8008 | 63 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7947 | 8008 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7947 | 7948 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7948 | 7953 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7953 | 8004 | 51 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8004 | 9206 | 1202 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7949 | 7950 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7950 | 7951 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7951 | 7952 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 7952 | 8004 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 8003 | 9206 | 1203 |
| __src | (unique, 0x24100, 8) | ? | — | 5795 | 9749 | 3954 |
| __src | (register, 0x40d0, 8) | ? | — | 891 | 9748 | 8857 |
| __src | (register, 0x40d0, 8) | ? | — | 5795 | 9745 | 3950 |
| local_84 | (unique, 0x1000036a, 4) | ? | — | 429 | 9207 | 8778 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8009 | 8009 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8009 | 8010 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8010 | 8016 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8016 | 8078 | 62 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8012 | 8013 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8013 | 8014 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8014 | 8015 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8015 | 8078 | 63 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8017 | 8078 | 61 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8017 | 8018 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8018 | 8023 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8023 | 8074 | 51 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8074 | 9207 | 1133 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8019 | 8020 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8020 | 8021 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8021 | 8022 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8022 | 8074 | 52 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8073 | 9207 | 1134 |
| local_90 | (unique, 0x1000035e, 4) | ? | — | 1884 | 9204 | 7320 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7799 | 7799 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7799 | 7800 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7800 | 7806 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7806 | 7868 | 62 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7802 | 7803 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7803 | 7804 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7804 | 7805 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7805 | 7868 | 63 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7807 | 7868 | 61 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7807 | 7808 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7808 | 7813 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7813 | 7864 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7864 | 9204 | 1340 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7809 | 7810 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7810 | 7811 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7811 | 7812 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7812 | 7864 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7863 | 9204 | 1341 |
| local_8c | (unique, 0x10000362, 4) | ? | — | 363 | 9205 | 8842 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7869 | 7869 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7869 | 7870 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7870 | 7876 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7876 | 7938 | 62 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7872 | 7873 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7873 | 7874 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7874 | 7875 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7875 | 7938 | 63 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7877 | 7938 | 61 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7877 | 7878 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7878 | 7883 | 5 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7883 | 7934 | 51 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7934 | 9205 | 1271 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7879 | 7880 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7880 | 7881 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7881 | 7882 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7882 | 7934 | 52 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 7933 | 9205 | 1272 |
| local_74 | (register, 0x4040, 4) | ? | — | 2004 | 9557 | 7553 |
| local_74 | (register, 0x4040, 4) | ? | — | 5892 | 9557 | 3665 |
| local_74 | (register, 0x4040, 4) | ? | — | 272 | 9557 | 9285 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8219 | 8219 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8219 | 8220 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8220 | 8226 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8226 | 8288 | 62 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8222 | 8223 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8223 | 8224 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8224 | 8225 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8225 | 8288 | 63 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8227 | 8288 | 61 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8227 | 8228 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8228 | 8233 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 267 | 8233 | 7966 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8229 | 8230 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8230 | 8231 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 8231 | 8232 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2060 | 8232 | 6172 |
| local_80 | (unique, 0x1000036e, 4) | ? | — | 445 | 9208 | 8763 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8079 | 8079 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8079 | 8080 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8080 | 8086 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8086 | 8148 | 62 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8082 | 8083 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8083 | 8084 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8084 | 8085 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8085 | 8148 | 63 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8087 | 8148 | 61 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8087 | 8088 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8088 | 8093 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8093 | 8144 | 51 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8144 | 9208 | 1064 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8089 | 8090 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8090 | 8091 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8091 | 8092 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8092 | 8144 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 8143 | 9208 | 1065 |
| local_7c | (unique, 0x0, 4) | ? | — | 1622 | 5929 | 4307 |
| local_7c | (unique, 0x10000372, 4) | ? | — | 462 | 9209 | 8747 |
| local_7c | (register, 0x4040, 4) | ? | — | 499 | 5929 | 5430 |
| local_7c | (register, 0x4040, 4) | ? | — | 5928 | 5929 | 1 |
| local_7c | (register, 0x4040, 4) | ? | — | 5929 | 5939 | 10 |
| local_7c | (register, 0x4040, 4) | ? | — | 5929 | 5934 | 5 |
| local_7c | (register, 0x4040, 4) | ? | — | 5929 | 5930 | 1 |
| local_7c | (register, 0x4040, 4) | ? | — | 5930 | 5933 | 3 |
| local_7c | (register, 0x4040, 4) | ? | — | 5930 | 5932 | 2 |
| local_7c | (register, 0x4040, 4) | ? | — | 5930 | 5931 | 1 |
| local_7c | (register, 0x4040, 4) | ? | — | 5934 | 5935 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8149 | 8149 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8149 | 8150 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8150 | 8156 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8156 | 8218 | 62 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8152 | 8153 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8153 | 8154 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8154 | 8155 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8155 | 8218 | 63 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8157 | 8218 | 61 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8157 | 8158 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8158 | 8163 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8163 | 8214 | 51 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8214 | 9209 | 995 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8159 | 8160 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8160 | 8161 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8161 | 8162 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8162 | 8214 | 52 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 8213 | 9209 | 996 |
| filename | (register, 0x4000, 8) | ? | — | 70 | 2135 | 2065 |
| flipVertical | (register, 0x4008, 4) | ? | — | 535 | 535 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| flipVertical | typedef NvS32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar11 | void * | (register, 0x4000, 8) |
| pvVar11 | void * | (register, 0x4000, 8) |
| image | NVHHDDSImage * | (register, 0x4000, 8) |
| stream | int * | (register, 0x4000, 8) |
| filename | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NStack_d4 | (unique, 0x1000034d, 4) | 0x42b534 | STORE@0x42b748 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x42b408 | INDIRECT@0x42b458 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| NStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| iVar8 | (register, 0x4058, 4) | 0x42b7c8 | INT_ADD@0x42ba34 |
| iVar8 | (register, 0x4058, 4) | 0x42ba64 | INT_ADD@0x42bb10 |
| bVar7 | (unique, 0x1000033a, 1) | 0x42b70c | CBRANCH@0x42ba44 |
| uVar2 | (unique, 0x3b200, 4) | 0x42b838 | CAST@0x42b860, CAST@0x42b878 |
| uVar3 | (unique, 0x3c500, 4) | 0x42b9f8 | COPY@0x42b9fc, CAST@0x42ba10 |
| pcVar12 | (register, 0x4008, 8) | 0x42bcd0 | CALLIND@0x42bcd4 |
| lVar14 | (unique, 0x3b500, 8) | 0x42b3f8 | CALL@0x42b404 |
| lVar14 | (unique, 0x3b500, 8) | 0x42b514 | CALL@0x42b520 |
| lVar14 | (register, 0x4048, 8) | 0x42b70c | INT_ADD@0x42b710 |
| lVar14 | (register, 0x4048, 8) | 0x42ba64 | PTRADD@0x42ba74, INT_ADD@0x42bb24 |
| lVar14 | (register, 0x4048, 8) | 0x42bb2c | MULTIEQUAL@0x42ba50 |
| lVar14 | (register, 0x4048, 8) | 0x42ba50 | SUBPIECE@0x42ba60, MULTIEQUAL@0x42bb2c |
| lVar14 | (register, 0x40c8, 8) | 0x42ba34 | MULTIEQUAL@0x42b7c8 |
| lVar14 | (register, 0x40c8, 8) | 0x42b7c8 | SUBPIECE@0x42b7d8, MULTIEQUAL@0x42ba34 |
| lVar14 | (register, 0x40c8, 8) | 0x42b7e0 | PTRADD@0x42b7e8, PTRADD@0x42b7ec, INT_ADD@0x42ba1c |
| NVar13 | (register, 0x4048, 4) | 0x42bd58 | STORE@0x42bd5c |
| NVar13 | (register, 0x4048, 4) | 0x42b6f4 | STORE@0x42b6f4 |
| NVar13 | (register, 0x4050, 4) | 0x42ba64 | MULTIEQUAL@0x42bb04 |
| NVar13 | (register, 0x4050, 4) | 0x42ba50 | INT_SLESS@0x42ba54, MULTIEQUAL@0x42ba64, MULTIEQUAL@0x42bb2c |
| NVar13 | (register, 0x4050, 4) | 0x42b7c8 | INT_SLESS@0x42b7cc, MULTIEQUAL@0x42ba34 |
| NVar13 | (register, 0x4050, 4) | 0x42ba34 | MULTIEQUAL@0x42b7c8, MULTIEQUAL@0x42ba50 |
| NVar13 | (register, 0x4050, 4) | 0x42bb2c | MULTIEQUAL@0x42ba50 |
| NVar13 | (register, 0x4050, 4) | 0x42bb04 | MULTIEQUAL@0x42ba64, INT_SLESS@0x42bb28, MULTIEQUAL@0x42bb2c |
| iVar10 | (unique, 0x3c500, 4) | 0x42bb14 | MULTIEQUAL@0x42ba64 |
| iVar10 | (register, 0x4060, 4) | 0x42ba64 | INT_MULT@0x42ba64, INT_SRIGHT@0x42bb04 |
| iVar10 | (register, 0x40e0, 4) | 0x42b7e0 | INT_ADD@0x42ba18 |
| iVar9 | (unique, 0x3c500, 4) | 0x42b7c8 | MULTIEQUAL@0x42b7c8, INT_SLESS@0x42ba3c, INT_SLESS@0x42bb34 |
| lVar20 | (register, 0x4090, 8) | 0x42baa8 | INT_ADD@0x42bab8 |
| puVar19 | (register, 0x4088, 8) | 0x42baa8 | PTRADD@0x42baa8, PTRADD@0x42baac, PTRADD@0x42bab0, LOAD@0x42bab4, PTRADD@0x42babc, STOR... |
| iVar22 | (unique, 0x3b200, 4) | 0x42ba08 | MULTIEQUAL@0x42ba14, MULTIEQUAL@0x42ba14 |
| iVar22 | (unique, 0x3c500, 4) | 0x42b9f0 | INT_SLESS@0x42ba08, MULTIEQUAL@0x42ba08, MULTIEQUAL@0x42ba14 |
| iVar22 | (unique, 0x3c500, 4) | 0x42bb1c | MULTIEQUAL@0x42ba64 |
| iVar22 | (unique, 0x10000277, 4) | 0x42ba14 | MULTIEQUAL@0x42b7e0 |
| iVar22 | (register, 0x4068, 4) | 0x42ba64 | INT_MULT@0x42ba64, INT_SRIGHT@0x42bb08 |
| iVar22 | (register, 0x40a0, 4) | 0x42b7e0 | INT_MULT@0x42b944, INT_MULT@0x42b978, INT_ADD@0x42b81c, INT_SLESS@0x42b820, COPY@0x42b8... |
| uVar16 | (register, 0x4050, 8) | 0x42bd58 | SUBPIECE@0x42bd58, CAST@0x42bd58 |
| NVar15 | (register, 0x4050, 4) | 0x42b6f4 | STORE@0x42b708 |
| NVar15 | (register, 0x4058, 4) | 0x42bd60 | STORE@0x42bd60 |
| NVar15 | (register, 0x4058, 4) | 0x42bd58 | MULTIEQUAL@0x42bd60 |
| puVar18 | (register, 0x4050, 8) | 0x42bae4 | PTRADD@0x42bae4, LOAD@0x42bae8, STORE@0x42baf0, PTRADD@0x42baf4, PTRADD@0x42baf8 |
| puVar18 | (register, 0x4050, 8) | 0x42bae0 | MULTIEQUAL@0x42bae4 |
| lVar17 | (register, 0x4078, 8) | 0x42bae0 | SUBPIECE@0x42bae0 |
| bVar26 | (unique, 0x10000341, 1) | 0x42b534 | MULTIEQUAL@0x42b72c, MULTIEQUAL@0x42b72c |
| bVar26 | (register, 0x40c0, 1) | 0x42b72c | INT_NOTEQUAL@0x42b7fc |
| uVar29 | (unique, 0x1000027b, 4) | 0x42ba14 | MULTIEQUAL@0x42b7e0 |
| uVar29 | (register, 0x40d0, 4) | 0x42b7e0 | CAST@0x42b800, INT_SUB@0x42b970, INT_ADD@0x42b82c, CAST@0x42b830, COPY@0x42b838 |
| pvVar28 | (register, 0x40c8, 8) | 0x42b980 | CALL@0x42b9a0, CALL@0x42b9b0, CAST@0x42b9b4 |
| pvVar28 | (register, 0x40d8, 8) | 0x42b8a8 | CALLIND@0x42b8b0, CALL@0x42b8dc, CALL@0x42b8ec, CAST@0x42b8f0 |
| local_dc | (unique, 0x10000345, 4) | 0x42b534 | INT_RIGHT@0x42b714, INT_AND@0x42b73c |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| __stream | (register, 0x40a0, 8) | 0x42bb40 | CALL@0x42bb4c |
| local_d8 | (unique, 0x10000349, 4) | 0x42b534 | STORE@0x42b748 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| uVar25 | (register, 0x40a0, 8) | 0x42b980 | INT_SUB@0x42b9b8 |
| uVar25 | (register, 0x40b0, 8) | 0x42b8a8 | INT_SUB@0x42b8f4 |
| iVar24 | (unique, 0x3b200, 4) | 0x42b828 | INT_SRIGHT@0x42b844 |
| iVar24 | (register, 0x4070, 4) | 0x42bae4 | INT_ADD@0x42baec |
| iVar24 | (register, 0x40a8, 4) | 0x42b980 | INT_SEXT@0x42b980, INT_SUB@0x42b9bc |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x42b408 | INT_NOTEQUAL@0x42b414 |
| local_c8 | (unique, 0x3c500, 4) | 0x42b740 | INT_ZEXT@0x42b740, STORE@0x42b74c, CAST@0x42b750 |
| local_c8 | (unique, 0x10000359, 4) | 0x42b534 | MULTIEQUAL@0x42b740 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_94 | (unique, 0x1000035d, 1) | 0x42b534 | INT_RIGHT@0x42b53c |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x42b408 | INDIRECT@0x42b458 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_d0 | (unique, 0x10000351, 4) | 0x42b534 | INT_EQUAL@0x42b724 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_cc | (unique, 0x10000355, 4) | 0x42b534 | INT_EQUAL@0x42b4ac |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| iVar30 | (register, 0x4040, 4) | 0x42ba50 | INT_ADD@0x42bb2c |
| iVar30 | (register, 0x40d8, 4) | 0x42bb40 | INT_EQUAL@0x42bb44 |
| local_88 | (unique, 0x10000366, 4) | 0x42b534 | INT_EQUAL@0x42b634, INT_EQUAL@0x42b63c, INT_EQUAL@0x42b688, INT_EQUAL@0x42b6b4, INT_EQU... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| __src | (register, 0x40d0, 8) | 0x42b8a8 | CALLIND@0x42b8bc, CALL@0x42b8cc, CALL@0x42b8dc, CAST@0x42b8f8 |
| local_84 | (unique, 0x1000036a, 4) | 0x42b534 | INT_EQUAL@0x42bc3c, INT_EQUAL@0x42b644, INT_EQUAL@0x42b694, INT_EQUAL@0x42b6c0, INT_EQU... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_90 | (unique, 0x1000035e, 4) | 0x42b534 | INT_ZEXT@0x42b5cc, INT_EQUAL@0x42b5d8, INT_EQUAL@0x42b5e8, INT_NOTEQUAL@0x42b5f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_8c | (unique, 0x10000362, 4) | 0x42b534 | INT_EQUAL@0x42b544, INT_EQUAL@0x42b54c, INT_EQUAL@0x42b554 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_74 | (register, 0x4040, 4) | 0x42b534 | INT_RIGHT@0x42b534 |
| local_74 | (register, 0x4040, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_74 | (register, 0x4040, 4) | 0x42b490 | INT_NEGATE@0x42b490, MULTIEQUAL@0x42b534 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_80 | (unique, 0x1000036e, 4) | 0x42b534 | INT_EQUAL@0x42bc44, INT_EQUAL@0x42b64c, INT_EQUAL@0x42b6a0, INT_EQUAL@0x42bc6c, INT_EQU... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |
| local_7c | (unique, 0x10000372, 4) | 0x42b534 | INT_EQUAL@0x42bc4c, INT_EQUAL@0x42b654, INT_EQUAL@0x42b6ac, MULTIEQUAL@0x42bd60, INT_EQ... |
| local_7c | (register, 0x4040, 4) | 0x42b70c | STORE@0x42b710 |
| local_7c | (register, 0x4040, 4) | 0x42bd60 | MULTIEQUAL@0x42b70c |
| local_7c | (register, 0x4040, 4) | 0x42b6f4 | MULTIEQUAL@0x42b70c |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x42b408 | INDIRECT@0x42b458 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x42b490 | MULTIEQUAL@0x42b534 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x42b52c | MULTIEQUAL@0x42b534 |

### SSA Def-Use Graph

Nodes: 472 | Edges: 1221

## Decompiler AST

Nodes: 2665 | Edges: 2664

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42b308 | — |
| block_1 | BlockNode | B1 | 0x42b39c | — |
| block_2 | BlockNode | B2 | 0x42b374 | — |
| block_3 | BlockNode | B3 | 0x42b3c4 | — |
| block_4 | BlockNode | B4 | 0x42b3f8 | — |
| block_5 | BlockNode | B5 | 0x42b3f8 | — |
| block_6 | BlockNode | B6 | 0x42b384 | — |
| block_7 | BlockNode | B7 | 0x42b408 | — |
| block_8 | BlockNode | B8 | 0x42b41c | — |
| block_9 | BlockNode | B9 | 0x42b4d0 | — |
| block_10 | BlockNode | B10 | 0x42b44c | — |
| block_11 | BlockNode | B11 | 0x42b4d4 | — |
| block_12 | BlockNode | B12 | 0x42b454 | — |
| block_13 | BlockNode | B13 | 0x42b4e0 | — |
| block_14 | BlockNode | B14 | 0x42b514 | — |
| block_15 | BlockNode | B15 | 0x42b514 | — |
| block_16 | BlockNode | B16 | 0x42b474 | — |
| block_17 | BlockNode | B17 | 0x42b52c | — |
| block_18 | BlockNode | B18 | 0x42b490 | — |
| block_19 | BlockNode | B19 | 0x42b49c | — |
| block_20 | BlockNode | B20 | 0x42b534 | — |
| block_21 | BlockNode | B21 | 0x42b4a8 | — |
| block_22 | BlockNode | B22 | 0x42b4b0 | — |
| block_23 | BlockNode | B23 | 0x42b538 | — |
| block_24 | BlockNode | B24 | 0x42b540 | — |
| block_25 | BlockNode | B25 | 0x42b630 | — |
| block_26 | BlockNode | B26 | 0x42bc38 | — |
| block_27 | BlockNode | B27 | 0x42bc40 | — |
| block_28 | BlockNode | B28 | 0x42bc48 | — |
| block_29 | BlockNode | B29 | 0x42bc50 | — |
| block_30 | BlockNode | B30 | 0x42b63c | — |
| block_31 | BlockNode | B31 | 0x42b640 | — |
| block_32 | BlockNode | B32 | 0x42b648 | — |
| block_33 | BlockNode | B33 | 0x42b650 | — |
| block_34 | BlockNode | B34 | 0x42b65c | — |
| block_35 | BlockNode | B35 | 0x42b54c | — |
| block_36 | BlockNode | B36 | 0x42b680 | — |
| block_37 | BlockNode | B37 | 0x42b690 | — |
| block_38 | BlockNode | B38 | 0x42b69c | — |
| block_39 | BlockNode | B39 | 0x42b6a8 | — |
| block_40 | BlockNode | B40 | 0x42bd44 | — |
| block_41 | BlockNode | B41 | 0x42bd58 | — |
| block_42 | BlockNode | B42 | 0x42bd60 | — |
| block_43 | BlockNode | B43 | 0x42b6b0 | — |
| block_44 | BlockNode | B44 | 0x42b6bc | — |
| block_45 | BlockNode | B45 | 0x42bc68 | — |
| block_46 | BlockNode | B46 | 0x42b6c8 | — |
| block_47 | BlockNode | B47 | 0x42b6cc | — |
| block_48 | BlockNode | B48 | 0x42bc74 | — |
| block_49 | BlockNode | B49 | 0x42bc84 | — |
| block_50 | BlockNode | B50 | 0x42b554 | — |
| block_51 | BlockNode | B51 | 0x42b55c | — |
| block_52 | BlockNode | B52 | 0x42bbe0 | — |
| block_53 | BlockNode | B53 | 0x42bbf0 | — |
| block_54 | BlockNode | B54 | 0x42bbfc | — |
| block_55 | BlockNode | B55 | 0x42bc0c | — |
| block_56 | BlockNode | B56 | 0x42b568 | — |
| block_57 | BlockNode | B57 | 0x42b570 | — |
| block_58 | BlockNode | B58 | 0x42b580 | — |
| block_59 | BlockNode | B59 | 0x42b58c | — |
| block_60 | BlockNode | B60 | 0x42bcb4 | — |
| block_61 | BlockNode | B61 | 0x42b59c | — |
| block_62 | BlockNode | B62 | 0x42b5cc | — |
| block_63 | BlockNode | B63 | 0x42b6d8 | — |
| block_64 | BlockNode | B64 | 0x42b5e0 | — |
| block_65 | BlockNode | B65 | 0x42b6e8 | — |
| block_66 | BlockNode | B66 | 0x42b5f0 | — |
| block_67 | BlockNode | B67 | 0x42b600 | — |
| block_68 | BlockNode | B68 | 0x42b6f4 | — |
| block_69 | BlockNode | B69 | 0x42b70c | — |
| block_70 | BlockNode | B70 | 0x42b718 | — |
| block_71 | BlockNode | B71 | 0x42b728 | — |
| block_72 | BlockNode | B72 | 0x42b72c | — |
| block_73 | BlockNode | B73 | 0x42b740 | — |
| block_74 | BlockNode | B74 | 0x42b740 | — |
| block_75 | BlockNode | B75 | 0x42b780 | — |
| block_76 | BlockNode | B76 | 0x42b794 | — |
| block_77 | BlockNode | B77 | 0x42b7a8 | — |
| block_78 | BlockNode | B78 | 0x42b7c8 | — |
| block_79 | BlockNode | B79 | 0x42b7d0 | — |
| block_80 | BlockNode | B80 | 0x42b7e0 | — |
| block_81 | BlockNode | B81 | 0x42b804 | — |
| block_82 | BlockNode | B82 | 0x42b940 | — |
| block_83 | BlockNode | B83 | 0x42b968 | — |
| block_84 | BlockNode | B84 | 0x42b980 | — |
| block_85 | BlockNode | B85 | 0x42b9c4 | — |
| block_86 | BlockNode | B86 | 0x42b818 | — |
| block_87 | BlockNode | B87 | 0x42b828 | — |
| block_88 | BlockNode | B88 | 0x42b828 | — |
| block_89 | BlockNode | B89 | 0x42b838 | — |
| block_90 | BlockNode | B90 | 0x42b838 | — |
| block_91 | BlockNode | B91 | 0x42bb7c | — |
| block_92 | BlockNode | B92 | 0x42bbac | — |
| block_93 | BlockNode | B93 | 0x42b844 | — |
| block_94 | BlockNode | B94 | 0x42b88c | — |
| block_95 | BlockNode | B95 | 0x42b8a8 | — |
| block_96 | BlockNode | B96 | 0x42b900 | — |
| block_97 | BlockNode | B97 | 0x42b908 | — |
| block_98 | BlockNode | B98 | 0x42b91c | — |
| block_99 | BlockNode | B99 | 0x42b9e0 | — |
| block_100 | BlockNode | B100 | 0x42b9f0 | — |
| block_101 | BlockNode | B101 | 0x42b9f0 | — |
| block_102 | BlockNode | B102 | 0x42b9f8 | — |
| block_103 | BlockNode | B103 | 0x42b9f8 | — |
| block_104 | BlockNode | B104 | 0x42ba00 | — |
| block_105 | BlockNode | B105 | 0x42ba08 | — |
| block_106 | BlockNode | B106 | 0x42ba08 | — |
| block_107 | BlockNode | B107 | 0x42ba10 | — |
| block_108 | BlockNode | B108 | 0x42ba14 | — |
| block_109 | BlockNode | B109 | 0x42ba34 | — |
| block_110 | BlockNode | B110 | 0x42ba40 | — |
| block_111 | BlockNode | B111 | 0x42ba48 | — |
| block_112 | BlockNode | B112 | 0x42ba50 | — |
| block_113 | BlockNode | B113 | 0x42ba58 | — |
| block_114 | BlockNode | B114 | 0x42ba64 | — |
| block_115 | BlockNode | B115 | 0x42ba70 | — |
| block_116 | BlockNode | B116 | 0x42ba8c | — |
| block_117 | BlockNode | B117 | 0x42ba9c | — |
| block_118 | BlockNode | B118 | 0x42baa8 | — |
| block_119 | BlockNode | B119 | 0x42bad4 | — |
| block_120 | BlockNode | B120 | 0x42ba84 | — |
| block_121 | BlockNode | B121 | 0x42bae0 | — |
| block_122 | BlockNode | B122 | 0x42bae4 | — |
| block_123 | BlockNode | B123 | 0x42bb00 | — |
| block_124 | BlockNode | B124 | 0x42bb04 | — |
| block_125 | BlockNode | B125 | 0x42bb14 | — |
| block_126 | BlockNode | B126 | 0x42bb14 | — |
| block_127 | BlockNode | B127 | 0x42bb1c | — |
| block_128 | BlockNode | B128 | 0x42bb1c | — |
| block_129 | BlockNode | B129 | 0x42bb2c | — |
| block_130 | BlockNode | B130 | 0x42bb38 | — |
| block_131 | BlockNode | B131 | 0x42bb40 | — |
| block_132 | BlockNode | B132 | 0x42bd34 | — |
| block_133 | BlockNode | B133 | 0x42bb4c | — |
| block_134 | BlockNode | B134 | 0x42bd10 | — |
| block_135 | BlockNode | B135 | 0x42bbb8 | — |
| block_136 | BlockNode | B136 | 0x42b754 | — |
| block_137 | BlockNode | B137 | 0x42bb54 | — |
| block_138 | BlockNode | B138 | 0x42b610 | — |
| block_139 | BlockNode | B139 | 0x42bcd0 | — |
| block_140 | BlockNode | B140 | 0x42bcd8 | — |
| block_141 | BlockNode | B141 | 0x42bcec | — |
| block_142 | BlockNode | B142 | 0x42bce4 | — |
| block_143 | BlockNode | B143 | 0x42bcf0 | — |
| block_144 | BlockNode | B144 | 0x42bd00 | — |
| block_145 | BlockNode | B145 | 0x42bd04 | — |
| stmt_0 | StmtNode | call | 0x42b350 | 0 |
| expr_1 | ExprNode | None (ram, 0x95dc98, 8), (unique, 0x10000382, 8), (unique, 0x100003ba, 8), (r... | — | — |
| stmt_2 | StmtNode | assignment | 0x42b350 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x46, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42b350 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x46, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42b350 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42b350 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42b350 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42b350 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42b350 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42b350 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42b350 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42b350 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42b350 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42b350 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42b350 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42b350 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42b350 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42b350 | 16 |
| expr_33 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42b350 | 17 |
| expr_35 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42b350 | 18 |
| expr_37 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42b350 | 19 |
| expr_39 | ExprNode | (unique, 0x10000382, 8) (const, 0x837852, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42b350 | 20 |
| expr_41 | ExprNode | (unique, 0x100003ba, 8) (const, 0x83785e, 8) | — | — |
| stmt_42 | StmtNode | call | 0x42b368 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x41bbe4, 8), (unique, 0x100003ea, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x42b368 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42b368 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42b368 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x54, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42b368 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42b368 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42b368 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42b368 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42b368 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42b368 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42b368 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42b368 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42b368 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x42b368 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42b368 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42b368 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x42b368 | 37 |
| expr_75 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42b368 | 38 |
| expr_77 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42b368 | 39 |
| expr_79 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42b368 | 40 |
| expr_81 | ExprNode | (unique, 0x100003ea, 8) (const, 0x856ffd, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x42b370 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x42b370 | 42 |
| expr_85 | ExprNode | None (ram, 0x42b39c, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x42b374 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x42b378 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100006a7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42b378 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42b378 | 46 |
| expr_93 | ExprNode | (unique, 0x100006a7, 8) (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42b37c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x42b380 | 48 |
| expr_97 | ExprNode | None (ram, 0x42b3c4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x42b384 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | — | — |
| stmt_100 | StmtNode | call | 0x42b394 | 50 |
| expr_101 | ExprNode | None (ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, ... | — | — |
| stmt_102 | StmtNode | assignment | 0x42b394 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42b394 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x42b394 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x42b394 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42b394 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x74, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x42b394 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42b394 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x42b394 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42b394 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x42b394 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42b394 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42b394 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x74, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42b394 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x42b394 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x74, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x42b394 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x74, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x42b394 | 66 |
| expr_133 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x74, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x42b394 | 67 |
| expr_135 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x74, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x42b394 | 68 |
| expr_137 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x74, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x42b398 | 69 |
| expr_139 | ExprNode | None (ram, 0x42b408, 1) | — | — |
| stmt_140 | StmtNode | call | 0x42b3bc | 70 |
| expr_141 | ExprNode | None (ram, 0x95dca0, 8), (unique, 0x1000038a, 8), (unique, 0x100003c2, 8), (r... | — | — |
| stmt_142 | StmtNode | assignment | 0x42b3bc | 71 |
| expr_143 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x857, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42b3bc | 72 |
| expr_145 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x857, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x42b3bc | 73 |
| expr_147 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x857, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x42b3bc | 74 |
| expr_149 | ExprNode | (unique, 0x1000038a, 8) (const, 0x837852, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x42b3bc | 75 |
| expr_151 | ExprNode | (unique, 0x100003c2, 8) (const, 0x837873, 8) | — | — |
| stmt_152 | StmtNode | call | 0x42b3c8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42b3c8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x813, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x42b3c8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x813, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x42b3c8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x813, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42b3c8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x813, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x42b3c8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x813, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x42b3c8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x813, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x42b3c8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x813, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x42b3c8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x813, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x42b3c8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x813, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x42b3c8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x813, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x42b3c8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x813, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x42b3c8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x813, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42b3c8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x813, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x42b3c8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x813, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42b3c8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x813, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42b3c8 | 92 |
| expr_185 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x813, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42b3c8 | 93 |
| expr_187 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x813, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42b3c8 | 94 |
| expr_189 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x813, 4) | — | — |
| stmt_190 | StmtNode | call | 0x42b3d4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x42b3d4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x817, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x42b3d4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x817, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x42b3d4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x817, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x42b3d4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x817, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x42b3d4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x817, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42b3d4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x817, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42b3d4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x817, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x42b3d4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x817, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x42b3d4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x817, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x42b3d4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x817, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42b3d4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x817, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x42b3d4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x817, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42b3d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x817, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42b3d4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x817, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42b3d4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x817, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42b3d4 | 111 |
| expr_223 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x817, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x42b3d4 | 112 |
| expr_225 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x817, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x42b3d4 | 113 |
| expr_227 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x817, 4) | — | — |
| stmt_228 | StmtNode | call | 0x42b3e0 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40a0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x42b3e0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x81b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42b3e0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x81b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42b3e0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x81b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42b3e0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x81b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x42b3e0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x81b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x42b3e0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x81b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x42b3e0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x81b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x42b3e0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x81b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x42b3e0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x81b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x42b3e0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x81b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x42b3e0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x81b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x42b3e0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x81b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x42b3e0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x81b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x42b3e0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x81b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x42b3e0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x81b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x42b3e0 | 130 |
| expr_261 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x81b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x42b3e0 | 131 |
| expr_263 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x81b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x42b3e0 | 132 |
| expr_265 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x81b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x42b3e4 | 133 |
| expr_267 | ExprNode | (unique, 0x100002d7, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x42b3e8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (unique, 0x100002d7, 4), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x42b3ec | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x42b3f8 | 136 |
| expr_273 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 4), (register, 0x4040, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x42b3f8 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x42b3f8 | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x42b3f8 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x42b3fc | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | — | — |
| stmt_282 | StmtNode | call | 0x42b404 | 141 |
| expr_283 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_284 | StmtNode | assignment | 0x42b404 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x83e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x42b404 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x83e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x42b404 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x83e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x42b404 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x83e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x42b404 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x83e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x42b404 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x83e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x42b404 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x83e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x42b404 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x83e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x42b404 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x83e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x42b404 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x83e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x42b404 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x83e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x42b404 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x83e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x42b404 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x83e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x42b404 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x83e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x42b404 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x83e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x42b404 | 157 |
| expr_315 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (const, 0x83e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x42b404 | 158 |
| expr_317 | ExprNode | (ram, 0x95dc98, 8) (ram, 0x95dc98, 8), (const, 0x83e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x42b404 | 159 |
| expr_319 | ExprNode | (ram, 0x95dca0, 8) (ram, 0x95dca0, 8), (const, 0x83e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x42b408 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x42b408 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x42b408 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x42b408 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x42b408 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x42b408 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x42b408 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x42b408 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x42b408 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x42b408 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x42b408 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x42b408 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x42b408 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x42b408 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x42b408 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x42b408 | 175 |
| expr_351 | ExprNode | (ram, 0x95dc90, 8) (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x42b408 | 176 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42b350 | (ram, 0x95dc98, 8)((unique, 0x10000382, 8), (unique, 0x100003ba, 8), (register, 0x4000, 8)) |  | (ram, 0x95dc98, 8), (unique, 0x10000382, 8), (unique, 0x100003ba, 8... | inferred |
| 1 | 0x42b350 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x46, 4) | inferred |
| 2 | 0x42b350 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x46, 4) | inferred |
| 3 | 0x42b350 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | inferred |
| 4 | 0x42b350 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | inferred |
| 5 | 0x42b350 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x46, 4) | inferred |
| 6 | 0x42b350 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x46, 4) | inferred |
| 7 | 0x42b350 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | inferred |
| 8 | 0x42b350 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x46, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x46, 4) | inferred |
| 9 | 0x42b350 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x46, 4) | inferred |
| 10 | 0x42b350 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x46, 4) | inferred |
| 11 | 0x42b350 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x46, 4) | inferred |
| 12 | 0x42b350 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x46, 4) | inferred |
| 13 | 0x42b350 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x46, 4) | inferred |
| 14 | 0x42b350 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x46, 4) | inferred |
| 15 | 0x42b350 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x46, 4) | inferred |
| 16 | 0x42b350 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x46, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x46, 4) | inferred |
| 17 | 0x42b350 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x46, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x46, 4) | inferred |
| 18 | 0x42b350 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x46, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x46, 4) | inferred |
| 19 | 0x42b350 | (unique, 0x10000382, 8) = copy((const, 0x837852, 8)) | (unique, 0x10000382, 8) | (const, 0x837852, 8) | inferred |
| 20 | 0x42b350 | (unique, 0x100003ba, 8) = copy((const, 0x83785e, 8)) | (unique, 0x100003ba, 8) | (const, 0x83785e, 8) | inferred |
| 21 | 0x42b368 | (register, 0x4000, 8) = (ram, 0x41bbe4, 8)((unique, 0x100003ea, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x41bbe4, 8), (unique, 0x100003ea, 8), (register, 0x4000, 8),... | inferred |
| 22 | 0x42b368 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x54, 4) | inferred |
| 23 | 0x42b368 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x54, 4) | inferred |
| 24 | 0x42b368 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x54, 4) | inferred |
| 25 | 0x42b368 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x54, 4) | inferred |
| 26 | 0x42b368 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x54, 4) | inferred |
| 27 | 0x42b368 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x54, 4) | inferred |
| 28 | 0x42b368 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x54, 4) | inferred |
| 29 | 0x42b368 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x54, 4) | inferred |
| 30 | 0x42b368 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | inferred |
| 31 | 0x42b368 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | inferred |
| 32 | 0x42b368 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | inferred |
| 33 | 0x42b368 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x54, 4) | inferred |
| 34 | 0x42b368 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x54, 4) | inferred |
| 35 | 0x42b368 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x54, 4) | inferred |
| 36 | 0x42b368 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | inferred |
| 37 | 0x42b368 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x54, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x54, 4) | inferred |
| 38 | 0x42b368 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x54, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x54, 4) | inferred |
| 39 | 0x42b368 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x54, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x54, 4) | inferred |
| 40 | 0x42b368 | (unique, 0x100003ea, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100003ea, 8) | (const, 0x856ffd, 8) | inferred |
| 41 | 0x42b370 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x42b370 | if ((unique, 0x31600, 1)) goto (ram, 0x42b39c, 1) |  | (ram, 0x42b39c, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x42b374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 44 | 0x42b378 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100006a7, 8) | exact |
| 45 | 0x42b378 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 46 | 0x42b378 | (unique, 0x100006a7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006a7, 8) | (unique, 0xc200, 8) | inferred |
| 47 | 0x42b37c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 48 | 0x42b380 | if ((register, 0x108, 1)) goto (ram, 0x42b3c4, 1) |  | (ram, 0x42b3c4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x42b384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 50 | 0x42b394 | (ram, 0x3294a0, 8)((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8), (register, 0x40a0, 8)) |  | (ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, ... | inferred |
| 51 | 0x42b394 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x74, 4) | inferred |
| 52 | 0x42b394 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x74, 4) | inferred |
| 53 | 0x42b394 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x74, 4) | inferred |
| 54 | 0x42b394 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x74, 4) | inferred |
| 55 | 0x42b394 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x74, 4) | inferred |
| 56 | 0x42b394 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x74, 4) | inferred |
| 57 | 0x42b394 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x74, 4) | inferred |
| 58 | 0x42b394 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x74, 4) | inferred |
| 59 | 0x42b394 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | inferred |
| 60 | 0x42b394 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | inferred |
| 61 | 0x42b394 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | inferred |
| 62 | 0x42b394 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x74, 4) | inferred |
| 63 | 0x42b394 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x74, 4) | inferred |
| 64 | 0x42b394 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x74, 4) | inferred |
| 65 | 0x42b394 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x74, 4) | inferred |
| 66 | 0x42b394 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x74, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x74, 4) | inferred |
| 67 | 0x42b394 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x74, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x74, 4) | inferred |
| 68 | 0x42b394 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x74, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x74, 4) | inferred |
| 69 | 0x42b398 | branch((ram, 0x42b408, 1)) |  | (ram, 0x42b408, 1) | inferred |
| 70 | 0x42b3bc | (ram, 0x95dca0, 8)((unique, 0x1000038a, 8), (unique, 0x100003c2, 8), (register, 0x4000, 8)) |  | (ram, 0x95dca0, 8), (unique, 0x1000038a, 8), (unique, 0x100003c2, 8... | inferred |
| 71 | 0x42b3bc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x857, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x857, 4) | inferred |
| 72 | 0x42b3bc | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x857, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x857, 4) | inferred |
| 73 | 0x42b3bc | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x857, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x857, 4) | inferred |
| 74 | 0x42b3bc | (unique, 0x1000038a, 8) = copy((const, 0x837852, 8)) | (unique, 0x1000038a, 8) | (const, 0x837852, 8) | inferred |
| 75 | 0x42b3bc | (unique, 0x100003c2, 8) = copy((const, 0x837873, 8)) | (unique, 0x100003c2, 8) | (const, 0x837873, 8) | inferred |
| 76 | 0x42b3c8 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 77 | 0x42b3c8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x813, 4) | inferred |
| 78 | 0x42b3c8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x813, 4) | inferred |
| 79 | 0x42b3c8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x813, 4) | inferred |
| 80 | 0x42b3c8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x813, 4) | inferred |
| 81 | 0x42b3c8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x813, 4) | inferred |
| 82 | 0x42b3c8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x813, 4) | inferred |
| 83 | 0x42b3c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x813, 4) | inferred |
| 84 | 0x42b3c8 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x813, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x813, 4) | inferred |
| 85 | 0x42b3c8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x813, 4) | inferred |
| 86 | 0x42b3c8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x813, 4) | inferred |
| 87 | 0x42b3c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x813, 4) | inferred |
| 88 | 0x42b3c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x813, 4) | inferred |
| 89 | 0x42b3c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x813, 4) | inferred |
| 90 | 0x42b3c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x813, 4) | inferred |
| 91 | 0x42b3c8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x813, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x813, 4) | inferred |
| 92 | 0x42b3c8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x813, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x813, 4) | inferred |
| 93 | 0x42b3c8 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x813, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x813, 4) | inferred |
| 94 | 0x42b3c8 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x813, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x813, 4) | inferred |
| 95 | 0x42b3d4 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 96 | 0x42b3d4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x817, 4) | inferred |
| 97 | 0x42b3d4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x817, 4) | inferred |
| 98 | 0x42b3d4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x817, 4) | inferred |
| 99 | 0x42b3d4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x817, 4) | inferred |
| 100 | 0x42b3d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x817, 4) | inferred |
| 101 | 0x42b3d4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x817, 4) | inferred |
| 102 | 0x42b3d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x817, 4) | inferred |
| 103 | 0x42b3d4 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x817, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x817, 4) | inferred |
| 104 | 0x42b3d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x817, 4) | inferred |
| 105 | 0x42b3d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x817, 4) | inferred |
| 106 | 0x42b3d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x817, 4) | inferred |
| 107 | 0x42b3d4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x817, 4) | inferred |
| 108 | 0x42b3d4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x817, 4) | inferred |
| 109 | 0x42b3d4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x817, 4) | inferred |
| 110 | 0x42b3d4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x817, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x817, 4) | inferred |
| 111 | 0x42b3d4 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x817, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x817, 4) | inferred |
| 112 | 0x42b3d4 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x817, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x817, 4) | inferred |
| 113 | 0x42b3d4 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x817, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x817, 4) | inferred |
| 114 | 0x42b3e0 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40a0, 8) | inferred |
| 115 | 0x42b3e0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x81b, 4) | inferred |
| 116 | 0x42b3e0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x81b, 4) | inferred |
| 117 | 0x42b3e0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x81b, 4) | inferred |
| 118 | 0x42b3e0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x81b, 4) | inferred |
| 119 | 0x42b3e0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x81b, 4) | inferred |
| 120 | 0x42b3e0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x81b, 4) | inferred |
| 121 | 0x42b3e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x81b, 4) | inferred |
| 122 | 0x42b3e0 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x81b, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x81b, 4) | inferred |
| 123 | 0x42b3e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x81b, 4) | inferred |
| 124 | 0x42b3e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x81b, 4) | inferred |
| 125 | 0x42b3e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x81b, 4) | inferred |
| 126 | 0x42b3e0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x81b, 4) | inferred |
| 127 | 0x42b3e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x81b, 4) | inferred |
| 128 | 0x42b3e0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x81b, 4) | inferred |
| 129 | 0x42b3e0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x81b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x81b, 4) | inferred |
| 130 | 0x42b3e0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x81b, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x81b, 4) | inferred |
| 131 | 0x42b3e0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x81b, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x81b, 4) | inferred |
| 132 | 0x42b3e0 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x81b, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x81b, 4) | inferred |
| 133 | 0x42b3e4 | (unique, 0x100002d7, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x100002d7, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 134 | 0x42b3e8 | (register, 0x4040, 4) = (unique, 0x100002d7, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x100002d7, 4), (register, 0x4000, 4) | exact |
| 135 | 0x42b3ec | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 136 | 0x42b3f8 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x3, 4), (register, 0x4040, 4) | inferred |
| 137 | 0x42b3f8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 138 | 0x42b3f8 | (unique, 0x3b500, 8) = copy((const, 0x4, 8)) | (unique, 0x3b500, 8) | (const, 0x4, 8) | inferred |
| 139 | 0x42b3f8 | (unique, 0x3b500, 8) = phi((register, 0x4048, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 140 | 0x42b3fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 141 | 0x42b404 | (ram, 0x31cd40, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31cd40, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 142 | 0x42b404 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x83e, 4) | inferred |
| 143 | 0x42b404 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x83e, 4) | inferred |
| 144 | 0x42b404 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x83e, 4) | inferred |
| 145 | 0x42b404 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x83e, 4) | inferred |
| 146 | 0x42b404 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x83e, 4) | inferred |
| 147 | 0x42b404 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x83e, 4) | inferred |
| 148 | 0x42b404 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x83e, 4) | inferred |
| 149 | 0x42b404 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x83e, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x83e, 4) | inferred |
| 150 | 0x42b404 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x83e, 4) | inferred |
| 151 | 0x42b404 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x83e, 4) | inferred |
| 152 | 0x42b404 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x83e, 4) | inferred |
| 153 | 0x42b404 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x83e, 4) | inferred |
| 154 | 0x42b404 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x83e, 4) | inferred |
| 155 | 0x42b404 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x83e, 4) | inferred |
| 156 | 0x42b404 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x83e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x83e, 4) | inferred |
| 157 | 0x42b404 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x83e, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x83e, 4) | inferred |
| 158 | 0x42b404 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x83e, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x83e, 4) | inferred |
| 159 | 0x42b404 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x83e, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x83e, 4) | inferred |
| 160 | 0x42b408 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 161 | 0x42b408 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 162 | 0x42b408 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 163 | 0x42b408 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 164 | 0x42b408 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 165 | 0x42b408 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 166 | 0x42b408 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 167 | 0x42b408 | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 168 | 0x42b408 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 169 | 0x42b408 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 170 | 0x42b408 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 171 | 0x42b408 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 172 | 0x42b408 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 173 | 0x42b408 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 174 | 0x42b408 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 175 | 0x42b408 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 176 | 0x42b408 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 177 | 0x42b408 | (ram, 0x95dca0, 8) = phi((ram, 0x95dca0, 8), (ram, 0x95dca0, 8)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (ram, 0x95dca0, 8) | inferred |
| 178 | 0x42b414 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff1c, 4), (const, 0x20534444, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff1c, 4), (const, 0x20534444, 4) | inferred |
| 179 | 0x42b418 | if ((register, 0x108, 1)) goto (ram, 0x42b454, 1) |  | (ram, 0x42b454, 1), (register, 0x108, 1) | inferred |
| 180 | 0x42b43c | (ram, 0x95dc90, 8)((unique, 0x10000392, 8), (unique, 0x100003ca, 8), (register, 0x4000, 8)) |  | (ram, 0x95dc90, 8), (unique, 0x10000392, 8), (unique, 0x100003ca, 8... | inferred |
| 181 | 0x42b43c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x9f, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x9f, 4) | inferred |
| 182 | 0x42b43c | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x9f, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x9f, 4) | inferred |
| 183 | 0x42b43c | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x9f, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x9f, 4) | inferred |
| 184 | 0x42b43c | (unique, 0x10000392, 8) = copy((const, 0x837852, 8)) | (unique, 0x10000392, 8) | (const, 0x837852, 8) | inferred |
| 185 | 0x42b43c | (unique, 0x100003ca, 8) = copy((const, 0x837890, 8)) | (unique, 0x100003ca, 8) | (const, 0x837890, 8) | inferred |
| 186 | 0x42b444 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 187 | 0x42b448 | if ((register, 0x108, 1)) goto (ram, 0x42b4d0, 1) |  | (ram, 0x42b4d0, 1), (register, 0x108, 1) | inferred |
| 188 | 0x42b44c | (ram, 0x330710, 8)((register, 0x40a0, 8)) |  | (ram, 0x330710, 8), (register, 0x40a0, 8) | inferred |
| 189 | 0x42b44c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xae, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xae, 4) | inferred |
| 190 | 0x42b44c | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xae, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xae, 4) | inferred |
| 191 | 0x42b44c | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0xae, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0xae, 4) | inferred |
| 192 | 0x42b450 | branch((ram, 0x42b4d4, 1)) |  | (ram, 0x42b4d4, 1) | inferred |
| 193 | 0x42b458 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x7b0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x7b0, 8) | inferred |
| 194 | 0x42b458 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe7, 4) | inferred |
| 195 | 0x42b458 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe7, 4) | inferred |
| 196 | 0x42b458 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xe7, 4) | inferred |
| 197 | 0x42b458 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe7, 4) | inferred |
| 198 | 0x42b458 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe7, 4) | inferred |
| 199 | 0x42b458 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe7, 4) | inferred |
| 200 | 0x42b458 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0xe7, 4) | inferred |
| 201 | 0x42b458 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe7, 4) | inferred |
| 202 | 0x42b458 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe7, 4) | inferred |
| 203 | 0x42b458 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe7, 4) | inferred |
| 204 | 0x42b458 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xe7, 4) | inferred |
| 205 | 0x42b458 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe7, 4) | inferred |
| 206 | 0x42b458 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe7, 4) | inferred |
| 207 | 0x42b458 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4) | inferred |
| 208 | 0x42b458 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xe7, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xe7, 4) | inferred |
| 209 | 0x42b458 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xe7, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xe7, 4) | inferred |
| 210 | 0x42b458 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0xe7, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0xe7, 4) | inferred |
| 211 | 0x42b468 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x7b0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 212 | 0x42b468 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xed, 4) | inferred |
| 213 | 0x42b468 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xed, 4) | inferred |
| 214 | 0x42b468 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xed, 4) | inferred |
| 215 | 0x42b468 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xed, 4) | inferred |
| 216 | 0x42b468 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xed, 4) | inferred |
| 217 | 0x42b468 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xed, 4) | inferred |
| 218 | 0x42b468 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0xed, 4) | inferred |
| 219 | 0x42b468 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xed, 4) | inferred |
| 220 | 0x42b468 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xed, 4) | inferred |
| 221 | 0x42b468 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xed, 4) | inferred |
| 222 | 0x42b468 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xed, 4) | inferred |
| 223 | 0x42b468 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xed, 4) | inferred |
| 224 | 0x42b468 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xed, 4) | inferred |
| 225 | 0x42b468 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xed, 4) | inferred |
| 226 | 0x42b468 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xed, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xed, 4) | inferred |
| 227 | 0x42b468 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xed, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xed, 4) | inferred |
| 228 | 0x42b468 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0xed, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0xed, 4) | inferred |
| 229 | 0x42b46c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 230 | 0x42b470 | if ((register, 0x108, 1)) goto (ram, 0x42b4e0, 1) |  | (ram, 0x42b4e0, 1), (register, 0x108, 1) | inferred |
| 231 | 0x42b474 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 232 | 0x42b484 | (ram, 0x3294a0, 8)((unique, 0x23700, 8), (const, 0x7c, 8), (const, 0x1, 8), (register, 0x40a0, 8)) |  | (ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x7c, 8), (const,... | inferred |
| 233 | 0x42b484 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x107, 4) | inferred |
| 234 | 0x42b484 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x107, 4) | inferred |
| 235 | 0x42b484 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x107, 4) | inferred |
| 236 | 0x42b484 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x107, 4) | inferred |
| 237 | 0x42b484 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x107, 4) | inferred |
| 238 | 0x42b484 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x107, 4) | inferred |
| 239 | 0x42b484 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x107, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x107, 4) | inferred |
| 240 | 0x42b484 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x107, 4) | inferred |
| 241 | 0x42b484 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x107, 4) | inferred |
| 242 | 0x42b484 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x107, 4) | inferred |
| 243 | 0x42b484 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x107, 4) | inferred |
| 244 | 0x42b484 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x107, 4) | inferred |
| 245 | 0x42b484 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x107, 4) | inferred |
| 246 | 0x42b484 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x107, 4) | inferred |
| 247 | 0x42b484 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x107, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x107, 4) | inferred |
| 248 | 0x42b484 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x107, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x107, 4) | inferred |
| 249 | 0x42b484 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x107, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x107, 4) | inferred |
| 250 | 0x42b48c | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff8c, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9, 4) | inferred |
| 251 | 0x42b48c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 252 | 0x42b48c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 253 | 0x42b48c | if ((unique, 0x30c00, 1)) goto (ram, 0x42b52c, 1) |  | (ram, 0x42b52c, 1), (unique, 0x30c00, 1) | inferred |
| 254 | 0x42b490 | (unique, 0x56300, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x56300, 4) | (register, 0x4040, 4) | inferred |
| 255 | 0x42b490 | (register, 0x4040, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 256 | 0x42b490 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 257 | 0x42b490 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 258 | 0x42b490 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 259 | 0x42b490 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 260 | 0x42b490 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 261 | 0x42b490 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 262 | 0x42b490 | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 263 | 0x42b490 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 264 | 0x42b490 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 265 | 0x42b490 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 266 | 0x42b490 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 267 | 0x42b490 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 268 | 0x42b490 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 269 | 0x42b490 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 270 | 0x42b490 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 271 | 0x42b490 | (ram, 0x95dca0, 8) = phi((ram, 0x95dca0, 8), (ram, 0x95dca0, 8)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (ram, 0x95dca0, 8) | inferred |
| 272 | 0x42b494 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xfc00, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xfc00, 4) | inferred |
| 273 | 0x42b498 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 274 | 0x42b498 | if ((unique, 0x31300, 1)) goto (ram, 0x42b610, 1) |  | (ram, 0x42b610, 1), (unique, 0x31300, 1) | inferred |
| 275 | 0x42b49c | (register, 0x40c0, 1) = copy((const, 0x1, 1)) | (register, 0x40c0, 1) | (const, 0x1, 1) | inferred |
| 276 | 0x42b4a0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 277 | 0x42b4a0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x118, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x118, 4) | inferred |
| 278 | 0x42b4a0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x118, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x118, 4) | inferred |
| 279 | 0x42b4a0 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x118, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x118, 4) | inferred |
| 280 | 0x42b4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 281 | 0x42b4ac | (unique, 0x31500, 1) = int_equal((unique, 0x10000355, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000355, 4), (const, 0x0, 4) | inferred |
| 282 | 0x42b4ac | if ((unique, 0x31500, 1)) goto (ram, 0x42b538, 1) |  | (ram, 0x42b538, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x42b4c8 | (unique, 0x23700, 8) = copy((const, 0x837904, 8)) | (unique, 0x23700, 8) | (const, 0x837904, 8) | inferred |
| 284 | 0x42b4cc | branch((ram, 0x42bcd0, 1)) |  | (ram, 0x42bcd0, 1) | inferred |
| 285 | 0x42b4d0 | (ram, 0x31c790, 8)() |  | (ram, 0x31c790, 8) | inferred |
| 286 | 0x42b4d0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xe4, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xe4, 4) | inferred |
| 287 | 0x42b4d0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xe4, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xe4, 4) | inferred |
| 288 | 0x42b4d0 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0xe4, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0xe4, 4) | inferred |
| 289 | 0x42b4d4 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 290 | 0x42b4d4 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 291 | 0x42b4d4 | (ram, 0x95dca0, 8) = phi((ram, 0x95dca0, 8), (ram, 0x95dca0, 8)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (ram, 0x95dca0, 8) | inferred |
| 292 | 0x42b4d8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 293 | 0x42b4d8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xb2, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xb2, 4) | inferred |
| 294 | 0x42b4d8 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xb2, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xb2, 4) | inferred |
| 295 | 0x42b4d8 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0xb2, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0xb2, 4) | inferred |
| 296 | 0x42b4e4 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 297 | 0x42b4e4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7db, 4) | inferred |
| 298 | 0x42b4e4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7db, 4) | inferred |
| 299 | 0x42b4e4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x7db, 4) | inferred |
| 300 | 0x42b4e4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7db, 4) | inferred |
| 301 | 0x42b4e4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x7db, 4) | inferred |
| 302 | 0x42b4e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7db, 4) | inferred |
| 303 | 0x42b4e4 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x7db, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x7db, 4) | inferred |
| 304 | 0x42b4e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7db, 4) | inferred |
| 305 | 0x42b4e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7db, 4) | inferred |
| 306 | 0x42b4e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7db, 4) | inferred |
| 307 | 0x42b4e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7db, 4) | inferred |
| 308 | 0x42b4e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7db, 4) | inferred |
| 309 | 0x42b4e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7db, 4) | inferred |
| 310 | 0x42b4e4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7db, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7db, 4) | inferred |
| 311 | 0x42b4e4 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x7db, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x7db, 4) | inferred |
| 312 | 0x42b4e4 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x7db, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x7db, 4) | inferred |
| 313 | 0x42b4e4 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x7db, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x7db, 4) | inferred |
| 314 | 0x42b4f0 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 315 | 0x42b4f0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7df, 4) | inferred |
| 316 | 0x42b4f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7df, 4) | inferred |
| 317 | 0x42b4f0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x7df, 4) | inferred |
| 318 | 0x42b4f0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7df, 4) | inferred |
| 319 | 0x42b4f0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x7df, 4) | inferred |
| 320 | 0x42b4f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7df, 4) | inferred |
| 321 | 0x42b4f0 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x7df, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x7df, 4) | inferred |
| 322 | 0x42b4f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7df, 4) | inferred |
| 323 | 0x42b4f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7df, 4) | inferred |
| 324 | 0x42b4f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7df, 4) | inferred |
| 325 | 0x42b4f0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7df, 4) | inferred |
| 326 | 0x42b4f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7df, 4) | inferred |
| 327 | 0x42b4f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7df, 4) | inferred |
| 328 | 0x42b4f0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7df, 4) | inferred |
| 329 | 0x42b4f0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x7df, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x7df, 4) | inferred |
| 330 | 0x42b4f0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x7df, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x7df, 4) | inferred |
| 331 | 0x42b4f0 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x7df, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x7df, 4) | inferred |
| 332 | 0x42b4fc | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40a0, 8) | inferred |
| 333 | 0x42b4fc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7e3, 4) | inferred |
| 334 | 0x42b4fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7e3, 4) | inferred |
| 335 | 0x42b4fc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x7e3, 4) | inferred |
| 336 | 0x42b4fc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7e3, 4) | inferred |
| 337 | 0x42b4fc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x7e3, 4) | inferred |
| 338 | 0x42b4fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7e3, 4) | inferred |
| 339 | 0x42b4fc | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x7e3, 4) | inferred |
| 340 | 0x42b4fc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7e3, 4) | inferred |
| 341 | 0x42b4fc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7e3, 4) | inferred |
| 342 | 0x42b4fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7e3, 4) | inferred |
| 343 | 0x42b4fc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7e3, 4) | inferred |
| 344 | 0x42b4fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7e3, 4) | inferred |
| 345 | 0x42b4fc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7e3, 4) | inferred |
| 346 | 0x42b4fc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7e3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7e3, 4) | inferred |
| 347 | 0x42b4fc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x7e3, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x7e3, 4) | inferred |
| 348 | 0x42b4fc | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x7e3, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x7e3, 4) | inferred |
| 349 | 0x42b4fc | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x7e3, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x7e3, 4) | inferred |
| 350 | 0x42b500 | (unique, 0x100002ef, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x100002ef, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 351 | 0x42b504 | (register, 0x4040, 4) = (unique, 0x100002ef, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x100002ef, 4), (register, 0x4000, 4) | exact |
| 352 | 0x42b508 | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 353 | 0x42b514 | (unique, 0x3d00, 1) = int_sless((const, 0x7b, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x7b, 4), (register, 0x4040, 4) | inferred |
| 354 | 0x42b514 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 355 | 0x42b514 | (unique, 0x3b500, 8) = copy((const, 0x7c, 8)) | (unique, 0x3b500, 8) | (const, 0x7c, 8) | inferred |
| 356 | 0x42b514 | (unique, 0x3b500, 8) = phi((register, 0x4048, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 357 | 0x42b518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 358 | 0x42b520 | (ram, 0x31cd40, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31cd40, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 359 | 0x42b520 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x808, 4) | inferred |
| 360 | 0x42b520 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x808, 4) | inferred |
| 361 | 0x42b520 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x808, 4) | inferred |
| 362 | 0x42b520 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x808, 4) | inferred |
| 363 | 0x42b520 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x808, 4) | inferred |
| 364 | 0x42b520 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x808, 4) | inferred |
| 365 | 0x42b520 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x808, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x808, 4) | inferred |
| 366 | 0x42b520 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x808, 4) | inferred |
| 367 | 0x42b520 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x808, 4) | inferred |
| 368 | 0x42b520 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x808, 4) | inferred |
| 369 | 0x42b520 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x808, 4) | inferred |
| 370 | 0x42b520 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x808, 4) | inferred |
| 371 | 0x42b520 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x808, 4) | inferred |
| 372 | 0x42b520 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x808, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x808, 4) | inferred |
| 373 | 0x42b520 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x808, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x808, 4) | inferred |
| 374 | 0x42b520 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x808, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x808, 4) | inferred |
| 375 | 0x42b520 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x808, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x808, 4) | inferred |
| 376 | 0x42b528 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff8c, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9, 4) | inferred |
| 377 | 0x42b528 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 378 | 0x42b528 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 379 | 0x42b528 | if ((unique, 0x30c00, 1)) goto (ram, 0x42b490, 1) |  | (ram, 0x42b490, 1), (unique, 0x30c00, 1) | inferred |
| 380 | 0x42b52c | (register, 0x4040, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 381 | 0x42b52c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 382 | 0x42b52c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 383 | 0x42b52c | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 384 | 0x42b52c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 385 | 0x42b52c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 386 | 0x42b52c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 387 | 0x42b52c | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 388 | 0x42b52c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 389 | 0x42b52c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 390 | 0x42b52c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 391 | 0x42b52c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 392 | 0x42b52c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 393 | 0x42b52c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 394 | 0x42b52c | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 395 | 0x42b52c | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 396 | 0x42b52c | (ram, 0x95dca0, 8) = phi((ram, 0x95dca0, 8), (ram, 0x95dca0, 8)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (ram, 0x95dca0, 8) | inferred |
| 397 | 0x42b52c | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 398 | 0x42b530 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 399 | 0x42b530 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x7d3, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x7d3, 4) | inferred |
| 400 | 0x42b530 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x7d3, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x7d3, 4) | inferred |
| 401 | 0x42b530 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x7d3, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x7d3, 4) | inferred |
| 402 | 0x42b530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 403 | 0x42b534 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x15, 4) | inferred |
| 404 | 0x42b534 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 405 | 0x42b534 | (unique, 0x10000340, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000340, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 406 | 0x42b534 | if ((unique, 0x10000340, 1)) goto (ram, 0x42b4a8, 1) |  | (ram, 0x42b4a8, 1), (unique, 0x10000340, 1) | inferred |
| 407 | 0x42b534 | (unique, 0x10000345, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x10000345, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 408 | 0x42b534 | (unique, 0x10000349, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x10000349, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 409 | 0x42b534 | (unique, 0x1000034d, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x1000034d, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 410 | 0x42b534 | (unique, 0x10000351, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x10000351, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 411 | 0x42b534 | (unique, 0x10000355, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (unique, 0x10000355, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 412 | 0x42b534 | (unique, 0x10000359, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x10000359, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 413 | 0x42b534 | (unique, 0x1000035d, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (unique, 0x1000035d, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 414 | 0x42b534 | (unique, 0x1000035e, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x1000035e, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 415 | 0x42b534 | (unique, 0x10000362, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x10000362, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 416 | 0x42b534 | (unique, 0x10000366, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000366, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 417 | 0x42b534 | (unique, 0x1000036a, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x1000036a, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 418 | 0x42b534 | (unique, 0x1000036e, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x1000036e, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 419 | 0x42b534 | (unique, 0x10000372, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x10000372, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 420 | 0x42b534 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 421 | 0x42b534 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 422 | 0x42b534 | (ram, 0x95dca0, 8) = phi((ram, 0x95dca0, 8), (ram, 0x95dca0, 8)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (ram, 0x95dca0, 8) | inferred |
| 423 | 0x42b534 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 424 | 0x42b534 | (unique, 0x10000341, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1)) | (unique, 0x10000341, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1) | inferred |
| 425 | 0x42b53c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000308, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000308, 1), (const, 0x0, 1) | inferred |
| 426 | 0x42b53c | if ((unique, 0x30c00, 1)) goto (ram, 0x42b5cc, 1) |  | (ram, 0x42b5cc, 1), (unique, 0x30c00, 1) | inferred |
| 427 | 0x42b53c | (unique, 0x10000307, 1) = int_right((unique, 0x1000035d, 1), (const, 0x2, 4)) | (unique, 0x10000307, 1) | (unique, 0x1000035d, 1), (const, 0x2, 4) | inferred |
| 428 | 0x42b53c | (unique, 0x10000308, 1) = int_and((unique, 0x10000307, 1), (const, 0x1, 1)) | (unique, 0x10000308, 1) | (unique, 0x10000307, 1), (const, 0x1, 1) | inferred |
| 429 | 0x42b544 | (register, 0x108, 1) = int_equal((unique, 0x10000362, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x10000362, 4), (const, 0x8, 4) | inferred |
| 430 | 0x42b548 | if ((register, 0x108, 1)) goto (ram, 0x42b630, 1) |  | (ram, 0x42b630, 1), (register, 0x108, 1) | inferred |
| 431 | 0x42b54c | (register, 0x108, 1) = int_equal((unique, 0x10000362, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x10000362, 4), (const, 0x10, 4) | inferred |
| 432 | 0x42b550 | if ((register, 0x108, 1)) goto (ram, 0x42b680, 1) |  | (ram, 0x42b680, 1), (register, 0x108, 1) | inferred |
| 433 | 0x42b554 | (register, 0x108, 1) = int_equal((unique, 0x10000362, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x10000362, 4), (const, 0x20, 4) | inferred |
| 434 | 0x42b558 | if ((register, 0x108, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (register, 0x108, 1) | inferred |
| 435 | 0x42b560 | (register, 0x108, 1) = int_equal((unique, 0x10000366, 4), (const, 0xff0000, 4)) | (register, 0x108, 1) | (unique, 0x10000366, 4), (const, 0xff0000, 4) | inferred |
| 436 | 0x42b564 | if ((register, 0x108, 1)) goto (ram, 0x42bbe0, 1) |  | (ram, 0x42bbe0, 1), (register, 0x108, 1) | inferred |
| 437 | 0x42b568 | (register, 0x108, 1) = int_notequal((unique, 0x10000366, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x10000366, 4), (const, 0xff, 4) | inferred |
| 438 | 0x42b56c | if ((register, 0x108, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (register, 0x108, 1) | inferred |
| 439 | 0x42b578 | (register, 0x108, 1) = int_notequal((unique, 0x1000036a, 4), (const, 0xff00, 4)) | (register, 0x108, 1) | (unique, 0x1000036a, 4), (const, 0xff00, 4) | inferred |
| 440 | 0x42b57c | if ((register, 0x108, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (register, 0x108, 1) | inferred |
| 441 | 0x42b584 | (register, 0x108, 1) = int_notequal((unique, 0x1000036e, 4), (const, 0xff0000, 4)) | (register, 0x108, 1) | (unique, 0x1000036e, 4), (const, 0xff0000, 4) | inferred |
| 442 | 0x42b588 | if ((register, 0x108, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (register, 0x108, 1) | inferred |
| 443 | 0x42b594 | (register, 0x108, 1) = int_notequal((unique, 0x10000372, 4), (const, 0xff000000, 4)) | (register, 0x108, 1) | (unique, 0x10000372, 4), (const, 0xff000000, 4) | inferred |
| 444 | 0x42b598 | if ((register, 0x108, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (register, 0x108, 1) | inferred |
| 445 | 0x42b5b0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 446 | 0x42b5b4 | (unique, 0x1000033f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000033f, 1) | (const, 0x0, 1) | inferred |
| 447 | 0x42b5b8 | *((unique, 0x10000617, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000617, 8), (const, 0x4, 4) | exact |
| 448 | 0x42b5b8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1e0, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1e0, 4) | inferred |
| 449 | 0x42b5b8 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1e0, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1e0, 4) | inferred |
| 450 | 0x42b5b8 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x1e0, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x1e0, 4) | inferred |
| 451 | 0x42b5b8 | (unique, 0x10000617, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000617, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 452 | 0x42b5b8 | (unique, 0x1000061f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000061f, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 453 | 0x42b5b8 | *((unique, 0x1000061f, 8)) = (const, 0x1401, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061f, 8), (const, 0x1401, 4) | exact |
| 454 | 0x42b5bc | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 455 | 0x42b5bc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1e2, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1e2, 4) | inferred |
| 456 | 0x42b5bc | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1e2, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1e2, 4) | inferred |
| 457 | 0x42b5bc | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x1e2, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x1e2, 4) | inferred |
| 458 | 0x42b5bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 459 | 0x42b5c0 | *((unique, 0xef00, 8)) = (const, 0x1908, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1908, 4) | exact |
| 460 | 0x42b5c0 | *((unique, 0x73e00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4) | exact |
| 461 | 0x42b5c0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1e6, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1e6, 4) | inferred |
| 462 | 0x42b5c0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1e8, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1e8, 4) | inferred |
| 463 | 0x42b5c0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1e6, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1e6, 4) | inferred |
| 464 | 0x42b5c0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1e8, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1e8, 4) | inferred |
| 465 | 0x42b5c0 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x1e6, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x1e6, 4) | inferred |
| 466 | 0x42b5c0 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x1e8, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x1e8, 4) | inferred |
| 467 | 0x42b5c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 468 | 0x42b5c0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 469 | 0x42b5c4 | (register, 0x4048, 8) = copy((const, 0x14, 8)) | (register, 0x4048, 8) | (const, 0x14, 8) | inferred |
| 470 | 0x42b5c8 | branch((ram, 0x42b70c, 1)) |  | (ram, 0x42b70c, 1) | inferred |
| 471 | 0x42b5cc | (register, 0x4010, 8) = int_zext((unique, 0x1000035e, 4)) | (register, 0x4010, 8) | (unique, 0x1000035e, 4) | inferred |
| 472 | 0x42b5d8 | (register, 0x108, 1) = int_equal((unique, 0x1000035e, 4), (const, 0x35545844, 4)) | (register, 0x108, 1) | (unique, 0x1000035e, 4), (const, 0x35545844, 4) | inferred |
| 473 | 0x42b5dc | if ((register, 0x108, 1)) goto (ram, 0x42b6d8, 1) |  | (ram, 0x42b6d8, 1), (register, 0x108, 1) | inferred |
| 474 | 0x42b5e8 | (register, 0x108, 1) = int_equal((unique, 0x1000035e, 4), (const, 0x33545844, 4)) | (register, 0x108, 1) | (unique, 0x1000035e, 4), (const, 0x33545844, 4) | inferred |
| 475 | 0x42b5ec | if ((register, 0x108, 1)) goto (ram, 0x42b6e8, 1) |  | (ram, 0x42b6e8, 1), (register, 0x108, 1) | inferred |
| 476 | 0x42b5f8 | (register, 0x108, 1) = int_notequal((unique, 0x1000035e, 4), (const, 0x31545844, 4)) | (register, 0x108, 1) | (unique, 0x1000035e, 4), (const, 0x31545844, 4) | inferred |
| 477 | 0x42b5fc | if ((register, 0x108, 1)) goto (ram, 0x42bb54, 1) |  | (ram, 0x42bb54, 1), (register, 0x108, 1) | inferred |
| 478 | 0x42b600 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 479 | 0x42b604 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 480 | 0x42b608 | (register, 0x4050, 4) = copy((const, 0x83f1, 4)) | (register, 0x4050, 4) | (const, 0x83f1, 4) | inferred |
| 481 | 0x42b60c | branch((ram, 0x42b6f4, 1)) |  | (ram, 0x42b6f4, 1) | inferred |
| 482 | 0x42b628 | (register, 0x4008, 8) = copy((const, 0x8378b4, 8)) | (register, 0x4008, 8) | (const, 0x8378b4, 8) | inferred |
| 483 | 0x42b62c | branch((ram, 0x42bcd0, 1)) |  | (ram, 0x42bcd0, 1) | inferred |
| 484 | 0x42b634 | (register, 0x108, 1) = int_equal((unique, 0x10000366, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x10000366, 4), (const, 0xff, 4) | inferred |
| 485 | 0x42b638 | if ((register, 0x108, 1)) goto (ram, 0x42bc38, 1) |  | (ram, 0x42bc38, 1), (register, 0x108, 1) | inferred |
| 486 | 0x42b63c | (unique, 0x31300, 1) = int_equal((unique, 0x10000366, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000366, 4), (const, 0x0, 4) | inferred |
| 487 | 0x42b63c | if ((unique, 0x31300, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (unique, 0x31300, 1) | inferred |
| 488 | 0x42b644 | (unique, 0x31300, 1) = int_equal((unique, 0x1000036a, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000036a, 4), (const, 0x0, 4) | inferred |
| 489 | 0x42b644 | if ((unique, 0x31300, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (unique, 0x31300, 1) | inferred |
| 490 | 0x42b64c | (unique, 0x31300, 1) = int_equal((unique, 0x1000036e, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000036e, 4), (const, 0x0, 4) | inferred |
| 491 | 0x42b64c | if ((unique, 0x31300, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (unique, 0x31300, 1) | inferred |
| 492 | 0x42b654 | (register, 0x108, 1) = int_equal((unique, 0x10000372, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x10000372, 4), (const, 0xff, 4) | inferred |
| 493 | 0x42b658 | if ((register, 0x108, 1)) goto (ram, 0x42bcb4, 1) |  | (ram, 0x42bcb4, 1), (register, 0x108, 1) | inferred |
| 494 | 0x42b668 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 495 | 0x42b66c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 496 | 0x42b674 | *((unique, 0x10000627, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000627, 8), (const, 0x1, 4) | exact |
| 497 | 0x42b674 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x73b, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x73b, 4) | inferred |
| 498 | 0x42b674 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x73b, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x73b, 4) | inferred |
| 499 | 0x42b674 | (ram, 0x95dca0, 8) = indirect((ram, 0x95dca0, 8), (const, 0x73b, 4)) | (ram, 0x95dca0, 8) | (ram, 0x95dca0, 8), (const, 0x73b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 146 | **Edges:** 227

```mermaid
flowchart TD
    BB0["Block 0\n0x42b308\n0x42b370"]
    BB1["Block 1\n0x42b39c\n0x42bd30"]
    BB2["Block 2\n0x42b374\n0x42b380"]
    BB3["Block 3\n0x42b3c4\n0x42b3f8"]
    BB4["Block 4\n0x42b3f8\n0x42b3f8"]
    BB5["Block 5\n0x42b3f8\n0x42b404"]
    BB6["Block 6\n0x42b384\n0x42b398"]
    BB7["Block 7\n0x42b408\n0x42b418"]
    BB8["Block 8\n0x42b41c\n0x42b448"]
    BB9["Block 9\n0x42b4d0\n0x42b4d0"]
    BB10["Block 10\n0x42b44c\n0x42b450"]
    BB11["Block 11\n0x42b4d4\n0x42bd30"]
    BB12["Block 12\n0x42b454\n0x42b470"]
    BB13["Block 13\n0x42b4e0\n0x42b514"]
    BB14["Block 14\n0x42b514\n0x42b514"]
    BB15["Block 15\n0x42b514\n0x42b528"]
    BB16["Block 16\n0x42b474\n0x42b48c"]
    BB17["Block 17\n0x42b52c\n0x42b534"]
    BB18["Block 18\n0x42b490\n0x42b498"]
    BB19["Block 19\n0x42b49c\n0x42b4a4"]
    BB20["Block 20\n0x42b534\n0x42b534"]
    BB21["Block 21\n0x42b4a8\n0x42b4ac"]
    BB22["Block 22\n0x42b4b0\n0x42b4cc"]
    BB23["Block 23\n0x42b538\n0x42b53c"]
    BB24["Block 24\n0x42b540\n0x42b548"]
    BB25["Block 25\n0x42b630\n0x42b638"]
    BB26["Block 26\n0x42bc38\n0x42bc3c"]
    BB27["Block 27\n0x42bc40\n0x42bc44"]
    BB28["Block 28\n0x42bc48\n0x42bc4c"]
    BB29["Block 29\n0x42bc50\n0x42bc64"]
    BB30["Block 30\n0x42b63c\n0x42b63c"]
    BB31["Block 31\n0x42b640\n0x42b644"]
    BB32["Block 32\n0x42b648\n0x42b64c"]
    BB33["Block 33\n0x42b650\n0x42b658"]
    BB34["Block 34\n0x42b65c\n0x42b67c"]
    BB35["Block 35\n0x42b54c\n0x42b550"]
    BB36["Block 36\n0x42b680\n0x42b68c"]
    BB37["Block 37\n0x42b690\n0x42b698"]
    BB38["Block 38\n0x42b69c\n0x42b6a4"]
    BB39["Block 39\n0x42b6a8\n0x42b6ac"]
    BB40["Block 40\n0x42bd44\n0x42bd54"]
    BB41["Block 41\n0x42bd58\n0x42bd5c"]
    BB42["Block 42\n0x42bd60\n0x42bd68"]
    BB43["Block 43\n0x42b6b0\n0x42b6b8"]
    BB44["Block 44\n0x42b6bc\n0x42b6c4"]
    BB45["Block 45\n0x42bc68\n0x42bc70"]
    BB46["Block 46\n0x42b6c8\n0x42b6c8"]
    BB47["Block 47\n0x42b6cc\n0x42b6d0"]
    BB48["Block 48\n0x42bc74\n0x42bc80"]
    BB49["Block 49\n0x42bc84\n0x42bcb0"]
    BB50["Block 50\n0x42b554\n0x42b558"]
    BB51["Block 51\n0x42b55c\n0x42b564"]
    BB52["Block 52\n0x42bbe0\n0x42bbec"]
    BB53["Block 53\n0x42bbf0\n0x42bbf8"]
    BB54["Block 54\n0x42bbfc\n0x42bc08"]
    BB55["Block 55\n0x42bc0c\n0x42bc34"]
    BB56["Block 56\n0x42b568\n0x42b56c"]
    BB57["Block 57\n0x42b570\n0x42b57c"]
    BB58["Block 58\n0x42b580\n0x42b588"]
    BB59["Block 59\n0x42b58c\n0x42b598"]
    BB60["Block 60\n0x42bcb4\n0x42bccc"]
    BB61["Block 61\n0x42b59c\n0x42b5c8"]
    BB62["Block 62\n0x42b5cc\n0x42b5dc"]
    BB63["Block 63\n0x42b6d8\n0x42b6e4"]
    BB64["Block 64\n0x42b5e0\n0x42b5ec"]
    BB65["Block 65\n0x42b6e8\n0x42b6f0"]
    BB66["Block 66\n0x42b5f0\n0x42b5fc"]
    BB67["Block 67\n0x42b600\n0x42b60c"]
    BB68["Block 68\n0x42b6f4\n0x42b708"]
    BB69["Block 69\n0x42b70c\n0x42b714"]
    BB70["Block 70\n0x42b718\n0x42b728"]
    BB71["Block 71\n0x42b728\n0x42b728"]
    BB72["Block 72\n0x42b72c\n0x42b740"]
    BB73["Block 73\n0x42b740\n0x42b740"]
    BB74["Block 74\n0x42b740\n0x42b750"]
    BB75["Block 75\n0x42b780\n0x42b790"]
    BB76["Block 76\n0x42b794\n0x42b7a8"]
    BB77["Block 77\n0x42b7a8\n0x42b7a8"]
    BB78["Block 78\n0x42b7c8\n0x42b7cc"]
    BB79["Block 79\n0x42b7d0\n0x42b7dc"]
    BB80["Block 80\n0x42b7e0\n0x42b800"]
    BB81["Block 81\n0x42b804\n0x42b814"]
    BB82["Block 82\n0x42b940\n0x42b964"]
    BB83["Block 83\n0x42b968\n0x42b97c"]
    BB84["Block 84\n0x42b980\n0x42b9c0"]
    BB85["Block 85\n0x42b9c4\n0x42b9dc"]
    BB86["Block 86\n0x42b818\n0x42b828"]
    BB87["Block 87\n0x42b828\n0x42b828"]
    BB88["Block 88\n0x42b828\n0x42b838"]
    BB89["Block 89\n0x42b838\n0x42b838"]
    BB90["Block 90\n0x42b838\n0x42b840"]
    BB91["Block 91\n0x42bb7c\n0x42bba8"]
    BB92["Block 92\n0x42bbac\n0x42bbb4"]
    BB93["Block 93\n0x42b844\n0x42b888"]
    BB94["Block 94\n0x42b88c\n0x42b8a4"]
    BB95["Block 95\n0x42b8a8\n0x42b8fc"]
    BB96["Block 96\n0x42b900\n0x42b904"]
    BB97["Block 97\n0x42b908\n0x42b918"]
    BB98["Block 98\n0x42b91c\n0x42b93c"]
    BB99["Block 99\n0x42b9e0\n0x42b9f0"]
    BB100["Block 100\n0x42b9f0\n0x42b9f0"]
    BB101["Block 101\n0x42b9f0\n0x42b9f8"]
    BB102["Block 102\n0x42b9f8\n0x42b9f8"]
    BB103["Block 103\n0x42b9f8\n0x42b9fc"]
    BB104["Block 104\n0x42ba00\n0x42ba08"]
    BB105["Block 105\n0x42ba08\n0x42ba08"]
    BB106["Block 106\n0x42ba08\n0x42ba10"]
    BB107["Block 107\n0x42ba10\n0x42ba10"]
    BB108["Block 108\n0x42ba14\n0x42ba24"]
    BB109["Block 109\n0x42ba34\n0x42ba3c"]
    BB110["Block 110\n0x42ba40\n0x42ba44"]
    BB111["Block 111\n0x42ba48\n0x42ba4c"]
    BB112["Block 112\n0x42ba50\n0x42ba54"]
    BB113["Block 113\n0x42ba58\n0x42ba60"]
    BB114["Block 114\n0x42ba64\n0x42ba6c"]
    BB115["Block 115\n0x42ba70\n0x42ba80"]
    BB116["Block 116\n0x42ba8c\n0x42ba98"]
    BB117["Block 117\n0x42ba9c\n0x42baa4"]
    BB118["Block 118\n0x42baa8\n0x42bad0"]
    BB119["Block 119\n0x42bad4\n0x42bad4"]
    BB120["Block 120\n0x42ba84\n0x42ba88"]
    BB121["Block 121\n0x42bae0\n0x42bae0"]
    BB122["Block 122\n0x42bae4\n0x42bafc"]
    BB123["Block 123\n0x42bb00\n0x42bb00"]
    BB124["Block 124\n0x42bb04\n0x42bb14"]
    BB125["Block 125\n0x42bb14\n0x42bb14"]
    BB126["Block 126\n0x42bb14\n0x42bb1c"]
    BB127["Block 127\n0x42bb1c\n0x42bb1c"]
    BB128["Block 128\n0x42bb1c\n0x42bb28"]
    BB129["Block 129\n0x42bb2c\n0x42bb34"]
    BB130["Block 130\n0x42bb38\n0x42bb3c"]
    BB131["Block 131\n0x42bb40\n0x42bb48"]
    BB132["Block 132\n0x42bd34\n0x42bd34"]
    BB133["Block 133\n0x42bb4c\n0x42bb50"]
    BB134["Block 134\n0x42bd10\n0x42bd40"]
    BB135["Block 135\n0x42bbb8\n0x42bbd4"]
    BB136["Block 136\n0x42b754\n0x42b77c"]
    BB137["Block 137\n0x42bb54\n0x42bb78"]
    BB138["Block 138\n0x42b610\n0x42b62c"]
    BB139["Block 139\n0x42bcd0\n0x42bcd4"]
    BB140["Block 140\n0x42bcd8\n0x42bce0"]
    BB141["Block 141\n0x42bcec\n0x42bcec"]
    BB142["Block 142\n0x42bce4\n0x42bce8"]
    BB143["Block 143\n0x42bcf0\n0x42bcfc"]
    BB144["Block 144\n0x42bd00\n0x42bd00"]
    BB145["Block 145\n0x42bd04\n0x42bd30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB138
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB139
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB62
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB60
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB60
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB60
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB41
    BB30 -->|"branch false"| BB60
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB60
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB60
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB60
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB50
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB69
    BB43 -->|"branch false"| BB60
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB60
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB60
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB60
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB60
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB69
    BB50 -->|"branch false"| BB60
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB60
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB60
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB60
    BB55 -->|"fallthrough"| BB69
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB60
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB139
    BB61 -->|"fallthrough"| BB69
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB68
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB137
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB136
    BB75 -->|"branch false"| BB135
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB109
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB99
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB84
    BB85 -->|"fallthrough"| BB99
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB141
    BB92 -->|"fallthrough"| BB143
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB95
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB108
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB80
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB78
    BB110 -->|"branch false"| BB131
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB129
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB124
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB120
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB121
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB118
    BB119 -->|"branch false"| BB123
    BB119 -->|"branch true"| BB121
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB122
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB114
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB112
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB133
    BB132 -->|"fallthrough"| BB134
    BB133 -->|"fallthrough"| BB134
    BB135 -->|"fallthrough"| BB139
    BB136 -->|"fallthrough"| BB140
    BB137 -->|"fallthrough"| BB140
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB141
    BB140 -->|"branch true"| BB142
    BB141 -->|"fallthrough"| BB143
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42b308 | 0x42b370 | 0 | 2 |
| 1 | 0x42b39c | 0x42bd30 | 1 | 0 |
| 2 | 0x42b374 | 0x42b380 | 1 | 2 |
| 3 | 0x42b3c4 | 0x42b3f8 | 1 | 2 |
| 4 | 0x42b3f8 | 0x42b3f8 | 1 | 1 |
| 5 | 0x42b3f8 | 0x42b404 | 2 | 1 |
| 6 | 0x42b384 | 0x42b398 | 1 | 1 |
| 7 | 0x42b408 | 0x42b418 | 2 | 2 |
| 8 | 0x42b41c | 0x42b448 | 1 | 2 |
| 9 | 0x42b4d0 | 0x42b4d0 | 1 | 1 |
| 10 | 0x42b44c | 0x42b450 | 1 | 1 |
| 11 | 0x42b4d4 | 0x42bd30 | 2 | 0 |
| 12 | 0x42b454 | 0x42b470 | 1 | 2 |
| 13 | 0x42b4e0 | 0x42b514 | 1 | 2 |
| 14 | 0x42b514 | 0x42b514 | 1 | 1 |
| 15 | 0x42b514 | 0x42b528 | 2 | 2 |
| 16 | 0x42b474 | 0x42b48c | 1 | 2 |
| 17 | 0x42b52c | 0x42b534 | 2 | 1 |
| 18 | 0x42b490 | 0x42b498 | 2 | 2 |
| 19 | 0x42b49c | 0x42b4a4 | 1 | 1 |
| 20 | 0x42b534 | 0x42b534 | 2 | 2 |
| 21 | 0x42b4a8 | 0x42b4ac | 1 | 2 |
| 22 | 0x42b4b0 | 0x42b4cc | 1 | 1 |
| 23 | 0x42b538 | 0x42b53c | 2 | 2 |
| 24 | 0x42b540 | 0x42b548 | 1 | 2 |
| 25 | 0x42b630 | 0x42b638 | 1 | 2 |
| 26 | 0x42bc38 | 0x42bc3c | 1 | 2 |
| 27 | 0x42bc40 | 0x42bc44 | 1 | 2 |
| 28 | 0x42bc48 | 0x42bc4c | 1 | 2 |
| 29 | 0x42bc50 | 0x42bc64 | 1 | 1 |
| 30 | 0x42b63c | 0x42b63c | 1 | 2 |
| 31 | 0x42b640 | 0x42b644 | 1 | 2 |
| 32 | 0x42b648 | 0x42b64c | 1 | 2 |
| 33 | 0x42b650 | 0x42b658 | 1 | 2 |
| 34 | 0x42b65c | 0x42b67c | 1 | 1 |
| 35 | 0x42b54c | 0x42b550 | 1 | 2 |
| 36 | 0x42b680 | 0x42b68c | 1 | 2 |
| 37 | 0x42b690 | 0x42b698 | 1 | 2 |
| 38 | 0x42b69c | 0x42b6a4 | 1 | 2 |
| 39 | 0x42b6a8 | 0x42b6ac | 1 | 2 |
| 40 | 0x42bd44 | 0x42bd54 | 1 | 1 |
| 41 | 0x42bd58 | 0x42bd5c | 2 | 1 |
| 42 | 0x42bd60 | 0x42bd68 | 2 | 1 |
| 43 | 0x42b6b0 | 0x42b6b8 | 4 | 2 |
| 44 | 0x42b6bc | 0x42b6c4 | 1 | 2 |
| 45 | 0x42bc68 | 0x42bc70 | 1 | 2 |
| 46 | 0x42b6c8 | 0x42b6c8 | 1 | 2 |
| 47 | 0x42b6cc | 0x42b6d0 | 1 | 2 |
| 48 | 0x42bc74 | 0x42bc80 | 2 | 2 |
| 49 | 0x42bc84 | 0x42bcb0 | 1 | 1 |
| 50 | 0x42b554 | 0x42b558 | 1 | 2 |
| 51 | 0x42b55c | 0x42b564 | 1 | 2 |
| 52 | 0x42bbe0 | 0x42bbec | 1 | 2 |
| 53 | 0x42bbf0 | 0x42bbf8 | 1 | 2 |
| 54 | 0x42bbfc | 0x42bc08 | 1 | 2 |
| 55 | 0x42bc0c | 0x42bc34 | 1 | 1 |
| 56 | 0x42b568 | 0x42b56c | 1 | 2 |
| 57 | 0x42b570 | 0x42b57c | 1 | 2 |
| 58 | 0x42b580 | 0x42b588 | 1 | 2 |
| 59 | 0x42b58c | 0x42b598 | 1 | 2 |
| 60 | 0x42bcb4 | 0x42bccc | 20 | 1 |
| 61 | 0x42b59c | 0x42b5c8 | 1 | 1 |
| 62 | 0x42b5cc | 0x42b5dc | 1 | 2 |
| 63 | 0x42b6d8 | 0x42b6e4 | 1 | 1 |
| 64 | 0x42b5e0 | 0x42b5ec | 1 | 2 |
| 65 | 0x42b6e8 | 0x42b6f0 | 1 | 1 |
| 66 | 0x42b5f0 | 0x42b5fc | 1 | 2 |
| 67 | 0x42b600 | 0x42b60c | 1 | 1 |
| 68 | 0x42b6f4 | 0x42b708 | 3 | 1 |
| 69 | 0x42b70c | 0x42b714 | 5 | 2 |
| 70 | 0x42b718 | 0x42b728 | 1 | 2 |
| 71 | 0x42b728 | 0x42b728 | 1 | 1 |
| 72 | 0x42b72c | 0x42b740 | 3 | 2 |
| 73 | 0x42b740 | 0x42b740 | 1 | 1 |
| 74 | 0x42b740 | 0x42b750 | 2 | 2 |
| 75 | 0x42b780 | 0x42b790 | 1 | 2 |
| 76 | 0x42b794 | 0x42b7a8 | 1 | 2 |
| 77 | 0x42b7a8 | 0x42b7a8 | 1 | 1 |
| 78 | 0x42b7c8 | 0x42b7cc | 3 | 2 |
| 79 | 0x42b7d0 | 0x42b7dc | 1 | 1 |
| 80 | 0x42b7e0 | 0x42b800 | 2 | 2 |
| 81 | 0x42b804 | 0x42b814 | 1 | 2 |
| 82 | 0x42b940 | 0x42b964 | 1 | 2 |
| 83 | 0x42b968 | 0x42b97c | 1 | 1 |
| 84 | 0x42b980 | 0x42b9c0 | 2 | 2 |
| 85 | 0x42b9c4 | 0x42b9dc | 2 | 1 |
| 86 | 0x42b818 | 0x42b828 | 1 | 2 |
| 87 | 0x42b828 | 0x42b828 | 1 | 1 |
| 88 | 0x42b828 | 0x42b838 | 2 | 2 |
| 89 | 0x42b838 | 0x42b838 | 1 | 1 |
| 90 | 0x42b838 | 0x42b840 | 2 | 2 |
| 91 | 0x42bb7c | 0x42bba8 | 1 | 2 |
| 92 | 0x42bbac | 0x42bbb4 | 1 | 1 |
| 93 | 0x42b844 | 0x42b888 | 1 | 2 |
| 94 | 0x42b88c | 0x42b8a4 | 1 | 1 |
| 95 | 0x42b8a8 | 0x42b8fc | 2 | 2 |
| 96 | 0x42b900 | 0x42b904 | 2 | 2 |
| 97 | 0x42b908 | 0x42b918 | 1 | 1 |
| 98 | 0x42b91c | 0x42b93c | 2 | 1 |
| 99 | 0x42b9e0 | 0x42b9f0 | 3 | 2 |
| 100 | 0x42b9f0 | 0x42b9f0 | 1 | 1 |
| 101 | 0x42b9f0 | 0x42b9f8 | 2 | 2 |
| 102 | 0x42b9f8 | 0x42b9f8 | 1 | 1 |
| 103 | 0x42b9f8 | 0x42b9fc | 2 | 2 |
| 104 | 0x42ba00 | 0x42ba08 | 1 | 2 |
| 105 | 0x42ba08 | 0x42ba08 | 1 | 1 |
| 106 | 0x42ba08 | 0x42ba10 | 2 | 2 |
| 107 | 0x42ba10 | 0x42ba10 | 1 | 1 |
| 108 | 0x42ba14 | 0x42ba24 | 3 | 2 |
| 109 | 0x42ba34 | 0x42ba3c | 2 | 2 |
| 110 | 0x42ba40 | 0x42ba44 | 1 | 2 |
| 111 | 0x42ba48 | 0x42ba4c | 1 | 1 |
| 112 | 0x42ba50 | 0x42ba54 | 2 | 2 |
| 113 | 0x42ba58 | 0x42ba60 | 1 | 1 |
| 114 | 0x42ba64 | 0x42ba6c | 2 | 2 |
| 115 | 0x42ba70 | 0x42ba80 | 1 | 2 |
| 116 | 0x42ba8c | 0x42ba98 | 1 | 2 |
| 117 | 0x42ba9c | 0x42baa4 | 1 | 1 |
| 118 | 0x42baa8 | 0x42bad0 | 2 | 2 |
| 119 | 0x42bad4 | 0x42bad4 | 1 | 2 |
| 120 | 0x42ba84 | 0x42ba88 | 1 | 1 |
| 121 | 0x42bae0 | 0x42bae0 | 3 | 1 |
| 122 | 0x42bae4 | 0x42bafc | 2 | 2 |
| 123 | 0x42bb00 | 0x42bb00 | 2 | 1 |
| 124 | 0x42bb04 | 0x42bb14 | 2 | 2 |
| 125 | 0x42bb14 | 0x42bb14 | 1 | 1 |
| 126 | 0x42bb14 | 0x42bb1c | 2 | 2 |
| 127 | 0x42bb1c | 0x42bb1c | 1 | 1 |
| 128 | 0x42bb1c | 0x42bb28 | 2 | 2 |
| 129 | 0x42bb2c | 0x42bb34 | 2 | 2 |
| 130 | 0x42bb38 | 0x42bb3c | 1 | 1 |
| 131 | 0x42bb40 | 0x42bb48 | 2 | 2 |
| 132 | 0x42bd34 | 0x42bd34 | 1 | 1 |
| 133 | 0x42bb4c | 0x42bb50 | 1 | 1 |
| 134 | 0x42bd10 | 0x42bd40 | 2 | 0 |
| 135 | 0x42bbb8 | 0x42bbd4 | 1 | 1 |
| 136 | 0x42b754 | 0x42b77c | 1 | 1 |
| 137 | 0x42bb54 | 0x42bb78 | 1 | 1 |
| 138 | 0x42b610 | 0x42b62c | 1 | 1 |
| 139 | 0x42bcd0 | 0x42bcd4 | 4 | 1 |
| 140 | 0x42bcd8 | 0x42bce0 | 3 | 2 |
| 141 | 0x42bcec | 0x42bcec | 2 | 1 |
| 142 | 0x42bce4 | 0x42bce8 | 1 | 1 |
| 143 | 0x42bcf0 | 0x42bcfc | 3 | 2 |
| 144 | 0x42bd00 | 0x42bd00 | 1 | 1 |
| 145 | 0x42bd04 | 0x42bd30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 129 | **Edges:** 201

```mermaid
flowchart TD
    BB0["Block 0\n0x42b308\n0x42b373"]
    BB1["Block 1\n0x42b374\n0x42b383"]
    BB2["Block 2\n0x42b384\n0x42b39b"]
    BB3["Block 3\n0x42b39c\n0x42b3c3"]
    BB4["Block 4\n0x42b3c4\n0x42b407"]
    BB5["Block 5\n0x42b408\n0x42b41b"]
    BB6["Block 6\n0x42b41c\n0x42b44b"]
    BB7["Block 7\n0x42b44c\n0x42b453"]
    BB8["Block 8\n0x42b454\n0x42b473"]
    BB9["Block 9\n0x42b474\n0x42b48f"]
    BB10["Block 10\n0x42b490\n0x42b49b"]
    BB11["Block 11\n0x42b49c\n0x42b4a7"]
    BB12["Block 12\n0x42b4a8\n0x42b4af"]
    BB13["Block 13\n0x42b4b0\n0x42b4cf"]
    BB14["Block 14\n0x42b4d0\n0x42b4d3"]
    BB15["Block 15\n0x42b4d4\n0x42b4df"]
    BB16["Block 16\n0x42b4e0\n0x42b52b"]
    BB17["Block 17\n0x42b52c\n0x42b537"]
    BB18["Block 18\n0x42b538\n0x42b53f"]
    BB19["Block 19\n0x42b540\n0x42b54b"]
    BB20["Block 20\n0x42b54c\n0x42b553"]
    BB21["Block 21\n0x42b554\n0x42b55b"]
    BB22["Block 22\n0x42b55c\n0x42b567"]
    BB23["Block 23\n0x42b568\n0x42b56f"]
    BB24["Block 24\n0x42b570\n0x42b57f"]
    BB25["Block 25\n0x42b580\n0x42b58b"]
    BB26["Block 26\n0x42b58c\n0x42b59b"]
    BB27["Block 27\n0x42b59c\n0x42b5cb"]
    BB28["Block 28\n0x42b5cc\n0x42b5df"]
    BB29["Block 29\n0x42b5e0\n0x42b5ef"]
    BB30["Block 30\n0x42b5f0\n0x42b5ff"]
    BB31["Block 31\n0x42b600\n0x42b60f"]
    BB32["Block 32\n0x42b610\n0x42b62f"]
    BB33["Block 33\n0x42b630\n0x42b63b"]
    BB34["Block 34\n0x42b63c\n0x42b63f"]
    BB35["Block 35\n0x42b640\n0x42b647"]
    BB36["Block 36\n0x42b648\n0x42b64f"]
    BB37["Block 37\n0x42b650\n0x42b65b"]
    BB38["Block 38\n0x42b65c\n0x42b67f"]
    BB39["Block 39\n0x42b680\n0x42b68f"]
    BB40["Block 40\n0x42b690\n0x42b69b"]
    BB41["Block 41\n0x42b69c\n0x42b6a7"]
    BB42["Block 42\n0x42b6a8\n0x42b6af"]
    BB43["Block 43\n0x42b6b0\n0x42b6bb"]
    BB44["Block 44\n0x42b6bc\n0x42b6c7"]
    BB45["Block 45\n0x42b6c8\n0x42b6cb"]
    BB46["Block 46\n0x42b6cc\n0x42b6d3"]
    BB47["Block 47\n0x42b6d4\n0x42b6d7"]
    BB48["Block 48\n0x42b6d8\n0x42b6e7"]
    BB49["Block 49\n0x42b6e8\n0x42b6f3"]
    BB50["Block 50\n0x42b6f4\n0x42b70b"]
    BB51["Block 51\n0x42b70c\n0x42b717"]
    BB52["Block 52\n0x42b718\n0x42b72b"]
    BB53["Block 53\n0x42b72c\n0x42b753"]
    BB54["Block 54\n0x42b754\n0x42b77f"]
    BB55["Block 55\n0x42b780\n0x42b793"]
    BB56["Block 56\n0x42b794\n0x42b7c7"]
    BB57["Block 57\n0x42b7c8\n0x42b7cf"]
    BB58["Block 58\n0x42b7d0\n0x42b7df"]
    BB59["Block 59\n0x42b7e0\n0x42b803"]
    BB60["Block 60\n0x42b804\n0x42b817"]
    BB61["Block 61\n0x42b818\n0x42b843"]
    BB62["Block 62\n0x42b844\n0x42b88b"]
    BB63["Block 63\n0x42b88c\n0x42b8a7"]
    BB64["Block 64\n0x42b8a8\n0x42b8ff"]
    BB65["Block 65\n0x42b900\n0x42b907"]
    BB66["Block 66\n0x42b908\n0x42b91b"]
    BB67["Block 67\n0x42b91c\n0x42b93f"]
    BB68["Block 68\n0x42b940\n0x42b967"]
    BB69["Block 69\n0x42b968\n0x42b97f"]
    BB70["Block 70\n0x42b980\n0x42b9c3"]
    BB71["Block 71\n0x42b9c4\n0x42b9df"]
    BB72["Block 72\n0x42b9e0\n0x42b9ff"]
    BB73["Block 73\n0x42ba00\n0x42ba13"]
    BB74["Block 74\n0x42ba14\n0x42ba27"]
    BB75["Block 75\n0x42ba28\n0x42ba33"]
    BB76["Block 76\n0x42ba34\n0x42ba3f"]
    BB77["Block 77\n0x42ba40\n0x42ba47"]
    BB78["Block 78\n0x42ba48\n0x42ba4f"]
    BB79["Block 79\n0x42ba50\n0x42ba57"]
    BB80["Block 80\n0x42ba58\n0x42ba63"]
    BB81["Block 81\n0x42ba64\n0x42ba6f"]
    BB82["Block 82\n0x42ba70\n0x42ba83"]
    BB83["Block 83\n0x42ba84\n0x42ba8b"]
    BB84["Block 84\n0x42ba8c\n0x42ba9b"]
    BB85["Block 85\n0x42ba9c\n0x42baa7"]
    BB86["Block 86\n0x42baa8\n0x42bad3"]
    BB87["Block 87\n0x42bad4\n0x42bad7"]
    BB88["Block 88\n0x42bad8\n0x42badb"]
    BB89["Block 89\n0x42badc\n0x42badf"]
    BB90["Block 90\n0x42bae0\n0x42bae3"]
    BB91["Block 91\n0x42bae4\n0x42baff"]
    BB92["Block 92\n0x42bb00\n0x42bb03"]
    BB93["Block 93\n0x42bb04\n0x42bb2b"]
    BB94["Block 94\n0x42bb2c\n0x42bb37"]
    BB95["Block 95\n0x42bb38\n0x42bb3f"]
    BB96["Block 96\n0x42bb40\n0x42bb4b"]
    BB97["Block 97\n0x42bb4c\n0x42bb53"]
    BB98["Block 98\n0x42bb54\n0x42bb7b"]
    BB99["Block 99\n0x42bb7c\n0x42bbab"]
    BB100["Block 100\n0x42bbac\n0x42bbb7"]
    BB101["Block 101\n0x42bbb8\n0x42bbd7"]
    BB102["Block 102\n0x42bbd8\n0x42bbdf"]
    BB103["Block 103\n0x42bbe0\n0x42bbef"]
    BB104["Block 104\n0x42bbf0\n0x42bbfb"]
    BB105["Block 105\n0x42bbfc\n0x42bc0b"]
    BB106["Block 106\n0x42bc0c\n0x42bc37"]
    BB107["Block 107\n0x42bc38\n0x42bc3f"]
    BB108["Block 108\n0x42bc40\n0x42bc47"]
    BB109["Block 109\n0x42bc48\n0x42bc4f"]
    BB110["Block 110\n0x42bc50\n0x42bc67"]
    BB111["Block 111\n0x42bc68\n0x42bc73"]
    BB112["Block 112\n0x42bc74\n0x42bc83"]
    BB113["Block 113\n0x42bc84\n0x42bcb3"]
    BB114["Block 114\n0x42bcb4\n0x42bccf"]
    BB115["Block 115\n0x42bcd0\n0x42bcd7"]
    BB116["Block 116\n0x42bcd8\n0x42bce3"]
    BB117["Block 117\n0x42bce4\n0x42bceb"]
    BB118["Block 118\n0x42bcec\n0x42bcef"]
    BB119["Block 119\n0x42bcf0\n0x42bcff"]
    BB120["Block 120\n0x42bd00\n0x42bd03"]
    BB121["Block 121\n0x42bd04\n0x42bd0b"]
    BB122["Block 122\n0x42bd0c\n0x42bd0f"]
    BB123["Block 123\n0x42bd10\n0x42bd33"]
    BB124["Block 124\n0x42bd34\n0x42bd37"]
    BB125["Block 125\n0x42bd38\n0x42bd43"]
    BB126["Block 126\n0x42bd44\n0x42bd57"]
    BB127["Block 127\n0x42bd58\n0x42bd5f"]
    BB128["Block 128\n0x42bd60\n0x42bd6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB122
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB115
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB122
    BB16 -->|"CONDITIONAL JUMP"| BB10
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB39
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB114
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB103
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB114
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB114
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB114
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB114
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB51
    BB28 -->|"CONDITIONAL JUMP"| BB48
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB49
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB98
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB50
    BB32 -->|"UNCONDITIONAL JUMP"| BB115
    BB33 -->|"CONDITIONAL JUMP"| BB107
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB114
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB114
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB114
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB114
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB128
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB126
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB114
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB111
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB114
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB114
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB112
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB116
    BB55 -->|"CONDITIONAL JUMP"| BB101
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB76
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB72
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB68
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB99
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB72
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB59
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB57
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB96
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB94
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB93
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB89
    BB84 -->|"CONDITIONAL JUMP"| BB89
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB81
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB79
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB124
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB125
    BB98 -->|"UNCONDITIONAL JUMP"| BB116
    BB99 -->|"CONDITIONAL JUMP"| BB102
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB119
    BB101 -->|"UNCONDITIONAL JUMP"| BB115
    BB102 -->|"UNCONDITIONAL JUMP"| BB118
    BB103 -->|"CONDITIONAL JUMP"| BB114
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB114
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB114
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB51
    BB107 -->|"CONDITIONAL JUMP"| BB114
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB114
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB114
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB127
    BB111 -->|"CONDITIONAL JUMP"| BB114
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB51
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB119
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB121
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"UNCONDITIONAL JUMP"| BB123
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42b308 | 0x42b373 | 27 |
| 1 | 0x42b374 | 0x42b383 | 4 |
| 2 | 0x42b384 | 0x42b39b | 6 |
| 3 | 0x42b39c | 0x42b3c3 | 10 |
| 4 | 0x42b3c4 | 0x42b407 | 17 |
| 5 | 0x42b408 | 0x42b41b | 5 |
| 6 | 0x42b41c | 0x42b44b | 12 |
| 7 | 0x42b44c | 0x42b453 | 2 |
| 8 | 0x42b454 | 0x42b473 | 8 |
| 9 | 0x42b474 | 0x42b48f | 7 |
| 10 | 0x42b490 | 0x42b49b | 3 |
| 11 | 0x42b49c | 0x42b4a7 | 3 |
| 12 | 0x42b4a8 | 0x42b4af | 2 |
| 13 | 0x42b4b0 | 0x42b4cf | 8 |
| 14 | 0x42b4d0 | 0x42b4d3 | 1 |
| 15 | 0x42b4d4 | 0x42b4df | 3 |
| 16 | 0x42b4e0 | 0x42b52b | 19 |
| 17 | 0x42b52c | 0x42b537 | 3 |
| 18 | 0x42b538 | 0x42b53f | 2 |
| 19 | 0x42b540 | 0x42b54b | 3 |
| 20 | 0x42b54c | 0x42b553 | 2 |
| 21 | 0x42b554 | 0x42b55b | 2 |
| 22 | 0x42b55c | 0x42b567 | 3 |
| 23 | 0x42b568 | 0x42b56f | 2 |
| 24 | 0x42b570 | 0x42b57f | 4 |
| 25 | 0x42b580 | 0x42b58b | 3 |
| 26 | 0x42b58c | 0x42b59b | 4 |
| 27 | 0x42b59c | 0x42b5cb | 12 |
| 28 | 0x42b5cc | 0x42b5df | 5 |
| 29 | 0x42b5e0 | 0x42b5ef | 4 |
| 30 | 0x42b5f0 | 0x42b5ff | 4 |
| 31 | 0x42b600 | 0x42b60f | 4 |
| 32 | 0x42b610 | 0x42b62f | 8 |
| 33 | 0x42b630 | 0x42b63b | 3 |
| 34 | 0x42b63c | 0x42b63f | 1 |
| 35 | 0x42b640 | 0x42b647 | 2 |
| 36 | 0x42b648 | 0x42b64f | 2 |
| 37 | 0x42b650 | 0x42b65b | 3 |
| 38 | 0x42b65c | 0x42b67f | 9 |
| 39 | 0x42b680 | 0x42b68f | 4 |
| 40 | 0x42b690 | 0x42b69b | 3 |
| 41 | 0x42b69c | 0x42b6a7 | 3 |
| 42 | 0x42b6a8 | 0x42b6af | 2 |
| 43 | 0x42b6b0 | 0x42b6bb | 3 |
| 44 | 0x42b6bc | 0x42b6c7 | 3 |
| 45 | 0x42b6c8 | 0x42b6cb | 1 |
| 46 | 0x42b6cc | 0x42b6d3 | 2 |
| 47 | 0x42b6d4 | 0x42b6d7 | 1 |
| 48 | 0x42b6d8 | 0x42b6e7 | 4 |
| 49 | 0x42b6e8 | 0x42b6f3 | 3 |
| 50 | 0x42b6f4 | 0x42b70b | 6 |
| 51 | 0x42b70c | 0x42b717 | 3 |
| 52 | 0x42b718 | 0x42b72b | 5 |
| 53 | 0x42b72c | 0x42b753 | 10 |
| 54 | 0x42b754 | 0x42b77f | 11 |
| 55 | 0x42b780 | 0x42b793 | 5 |
| 56 | 0x42b794 | 0x42b7c7 | 13 |
| 57 | 0x42b7c8 | 0x42b7cf | 2 |
| 58 | 0x42b7d0 | 0x42b7df | 4 |
| 59 | 0x42b7e0 | 0x42b803 | 9 |
| 60 | 0x42b804 | 0x42b817 | 5 |
| 61 | 0x42b818 | 0x42b843 | 11 |
| 62 | 0x42b844 | 0x42b88b | 18 |
| 63 | 0x42b88c | 0x42b8a7 | 7 |
| 64 | 0x42b8a8 | 0x42b8ff | 22 |
| 65 | 0x42b900 | 0x42b907 | 2 |
| 66 | 0x42b908 | 0x42b91b | 5 |
| 67 | 0x42b91c | 0x42b93f | 9 |
| 68 | 0x42b940 | 0x42b967 | 10 |
| 69 | 0x42b968 | 0x42b97f | 6 |
| 70 | 0x42b980 | 0x42b9c3 | 17 |
| 71 | 0x42b9c4 | 0x42b9df | 7 |
| 72 | 0x42b9e0 | 0x42b9ff | 8 |
| 73 | 0x42ba00 | 0x42ba13 | 5 |
| 74 | 0x42ba14 | 0x42ba27 | 5 |
| 75 | 0x42ba28 | 0x42ba33 | 3 |
| 76 | 0x42ba34 | 0x42ba3f | 3 |
| 77 | 0x42ba40 | 0x42ba47 | 2 |
| 78 | 0x42ba48 | 0x42ba4f | 2 |
| 79 | 0x42ba50 | 0x42ba57 | 2 |
| 80 | 0x42ba58 | 0x42ba63 | 3 |
| 81 | 0x42ba64 | 0x42ba6f | 3 |
| 82 | 0x42ba70 | 0x42ba83 | 5 |
| 83 | 0x42ba84 | 0x42ba8b | 2 |
| 84 | 0x42ba8c | 0x42ba9b | 4 |
| 85 | 0x42ba9c | 0x42baa7 | 3 |
| 86 | 0x42baa8 | 0x42bad3 | 11 |
| 87 | 0x42bad4 | 0x42bad7 | 1 |
| 88 | 0x42bad8 | 0x42badb | 1 |
| 89 | 0x42badc | 0x42badf | 1 |
| 90 | 0x42bae0 | 0x42bae3 | 1 |
| 91 | 0x42bae4 | 0x42baff | 7 |
| 92 | 0x42bb00 | 0x42bb03 | 1 |
| 93 | 0x42bb04 | 0x42bb2b | 10 |
| 94 | 0x42bb2c | 0x42bb37 | 3 |
| 95 | 0x42bb38 | 0x42bb3f | 2 |
| 96 | 0x42bb40 | 0x42bb4b | 3 |
| 97 | 0x42bb4c | 0x42bb53 | 2 |
| 98 | 0x42bb54 | 0x42bb7b | 10 |
| 99 | 0x42bb7c | 0x42bbab | 12 |
| 100 | 0x42bbac | 0x42bbb7 | 3 |
| 101 | 0x42bbb8 | 0x42bbd7 | 8 |
| 102 | 0x42bbd8 | 0x42bbdf | 2 |
| 103 | 0x42bbe0 | 0x42bbef | 4 |
| 104 | 0x42bbf0 | 0x42bbfb | 3 |
| 105 | 0x42bbfc | 0x42bc0b | 4 |
| 106 | 0x42bc0c | 0x42bc37 | 11 |
| 107 | 0x42bc38 | 0x42bc3f | 2 |
| 108 | 0x42bc40 | 0x42bc47 | 2 |
| 109 | 0x42bc48 | 0x42bc4f | 2 |
| 110 | 0x42bc50 | 0x42bc67 | 6 |
| 111 | 0x42bc68 | 0x42bc73 | 3 |
| 112 | 0x42bc74 | 0x42bc83 | 4 |
| 113 | 0x42bc84 | 0x42bcb3 | 12 |
| 114 | 0x42bcb4 | 0x42bccf | 7 |
| 115 | 0x42bcd0 | 0x42bcd7 | 2 |
| 116 | 0x42bcd8 | 0x42bce3 | 3 |
| 117 | 0x42bce4 | 0x42bceb | 2 |
| 118 | 0x42bcec | 0x42bcef | 1 |
| 119 | 0x42bcf0 | 0x42bcff | 4 |
| 120 | 0x42bd00 | 0x42bd03 | 1 |
| 121 | 0x42bd04 | 0x42bd0b | 2 |
| 122 | 0x42bd0c | 0x42bd0f | 1 |
| 123 | 0x42bd10 | 0x42bd33 | 9 |
| 124 | 0x42bd34 | 0x42bd37 | 1 |
| 125 | 0x42bd38 | 0x42bd43 | 3 |
| 126 | 0x42bd44 | 0x42bd57 | 5 |
| 127 | 0x42bd58 | 0x42bd5f | 2 |
| 128 | 0x42bd60 | 0x42bd6b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 16 |
| 18 | 19 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 24 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 24 | 41 |
| 24 | 42 |
| 36 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 44 | 48 |
| 48 | 49 |
| 35 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 51 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 24 | 60 |
| 59 | 61 |
| 23 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 62 | 68 |
| 23 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 78 | 79 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 82 | 85 |
| 81 | 86 |
| 90 | 91 |
| 91 | 92 |
| 90 | 93 |
| 93 | 94 |
| 94 | 95 |
| 93 | 96 |
| 96 | 97 |
| 96 | 98 |
| 103 | 104 |
| 106 | 107 |
| 109 | 110 |
| 110 | 111 |
| 112 | 113 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 115 | 120 |
| 115 | 121 |
| 121 | 122 |
| 115 | 123 |
| 114 | 124 |
| 129 | 130 |
| 131 | 132 |
| 131 | 133 |
| 131 | 134 |
| 75 | 135 |
| 74 | 136 |
| 66 | 137 |
| 18 | 138 |
| 140 | 142 |
| 143 | 144 |
| 143 | 145 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | flipVertical | typedef NvS32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x95dc98, 8) |
| call_arg | callee: (ram, 0x41bbe4, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| call_arg | callee: (ram, 0x95dca0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| call_arg | callee: (ram, 0x95dc90, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c790, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000617, 8) |
| global_write | addr: (unique, 0x1000061f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000627, 8) |
| global_write | addr: (unique, 0x1000062f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |

## Call Graph

```mermaid
flowchart LR
    NVHHDDSLoad["NVHHDDSLoad"]
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> NVHHDDSLoad
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    NvFOpen_callee["NvFOpen"]
    NVHHDDSLoad -->|"call"| NvFOpen_callee
    fread_callee["fread"]
    NVHHDDSLoad -->|"call"| fread_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NVHHDDSLoad -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NVHHDDSLoad -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NVHHDDSLoad -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    NVHHDDSLoad -->|"call"| AAsset_read_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    fclose_callee["fclose"]
    NVHHDDSLoad -->|"call"| fclose_callee
    operator_new_callee["operator.new"]
    NVHHDDSLoad -->|"call"| operator_new_callee
    memset_callee["memset"]
    NVHHDDSLoad -->|"call"| memset_callee
    fread_callee["fread"]
    NVHHDDSLoad -->|"call"| fread_callee
    AAsset_close_callee["AAsset_close"]
    NVHHDDSLoad -->|"call"| AAsset_close_callee
    free_callee["free"]
    NVHHDDSLoad -->|"call"| free_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NVHHDDSLoad -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NVHHDDSLoad -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NVHHDDSLoad -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    NVHHDDSLoad -->|"call"| AAsset_read_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    NVHHDDSAllocData_callee["NVHHDDSAllocData"]
    NVHHDDSLoad -->|"call"| NVHHDDSAllocData_callee
    NvFRead_callee["NvFRead"]
    NVHHDDSLoad -->|"call"| NvFRead_callee
    operator_new___callee["operator.new[]"]
    NVHHDDSLoad -->|"call"| operator_new___callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    NVHHDDSLoad -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    NVHHDDSLoad -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    NVHHDDSLoad -->|"call"| memcpy_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    operator_delete___callee["operator.delete[]"]
    NVHHDDSLoad -->|"call"| operator_delete___callee
    operator_new___callee["operator.new[]"]
    NVHHDDSLoad -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    NVHHDDSLoad -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    NVHHDDSLoad -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    NVHHDDSLoad -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    NVHHDDSLoad -->|"call"| operator_delete___callee
    fclose_callee["fclose"]
    NVHHDDSLoad -->|"call"| fclose_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    fclose_callee["fclose"]
    NVHHDDSLoad -->|"call"| fclose_callee
    None_callee[""]
    NVHHDDSLoad --->|"indirect"| None_callee
    fclose_callee["fclose"]
    NVHHDDSLoad -->|"call"| fclose_callee
    AAsset_close_callee["AAsset_close"]
    NVHHDDSLoad -->|"call"| AAsset_close_callee
    free_callee["free"]
    NVHHDDSLoad -->|"call"| free_callee
    operator_delete___callee["operator.delete[]"]
    NVHHDDSLoad -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    NVHHDDSLoad -->|"call"| operator_delete_callee
    AAsset_close_callee["AAsset_close"]
    NVHHDDSLoad -->|"call"| AAsset_close_callee
    free_callee["free"]
    NVHHDDSLoad -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x95dc98, 8)` | `—` | `(ram, 0x95dc98, 8)` | `0x42b350` | Yes | No |  |
| `NvFOpen` | `—` | `0x41bbe4` | `0x42b368` | No | No |  |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x42b394` | No | Yes | fread |
| `(ram, 0x95dca0, 8)` | `—` | `(ram, 0x95dca0, 8)` | `0x42b3bc` | Yes | No |  |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x42b3c8` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x42b3d4` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x42b3e0` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x42b404` | No | Yes | AAsset_read |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42b43c` | Yes | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x42b44c` | No | Yes | fclose |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x42b458` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x42b468` | No | Yes | memset |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x42b484` | No | Yes | fread |
| `AAsset_close` | `<EXTERNAL>` | `0x31c790` | `0x42b4d0` | No | Yes | AAsset_close |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x42b4d8` | No | Yes | free |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x42b4e4` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x42b4f0` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x42b4fc` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x42b520` | No | Yes | AAsset_read |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42b778` | Yes | No |  |
| `NVHHDDSAllocData` | `—` | `0x42c14c` | `0x42b788` | No | No |  |
| `NvFRead` | `—` | `0x41c434` | `0x42b7f8` | No | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x42b874` | No | Yes | operator.new[] |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x42b8b0` | Yes | No |  |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x42b8bc` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x42b8cc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x42b8dc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x42b8ec` | No | Yes | memcpy |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x42b918` | Yes | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x42b920` | No | Yes | operator.delete[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x42b950` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x42b990` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x42b9a0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x42b9b0` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x42b9c8` | No | Yes | operator.delete[] |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x42bb4c` | No | Yes | fclose |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42bb74` | Yes | No |  |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42bb9c` | Yes | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x42bbb0` | No | Yes | fclose |
| `(ram, 0x95dc90, 8)` | `—` | `(ram, 0x95dc90, 8)` | `0x42bcd4` | Yes | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x42bce4` | No | Yes | fclose |
| `AAsset_close` | `<EXTERNAL>` | `0x31c790` | `0x42bcec` | No | Yes | AAsset_close |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x42bcf4` | No | Yes | free |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x42bd00` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x42bd08` | No | Yes | operator.delete |
| `AAsset_close` | `<EXTERNAL>` | `0x31c790` | `0x42bd34` | No | Yes | AAsset_close |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x42bd3c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d8d8` | — | — | INDIRECTION | No | Yes |
| `0x8a35a0` | — | — | DATA | No | Yes |
| `0x42b170` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |

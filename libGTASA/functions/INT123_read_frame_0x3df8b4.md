_Part 1 of 2_ | [Next part](INT123_read_frame_0x3df8b4_2.md)

---

# Function: `INT123_read_frame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3df8b4` |
| **Signature** | `int INT123_read_frame(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1441 |
| **Body Range** | `0x3df8b4` .. `0x3e0f37` |

## Function Metadata

**Comment:**

parse.c:422
DWARF DIE: 1f6307
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3df8b4
 * Signature: int INT123_read_frame(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: INT123_parse_new_id3 @ 0x3d2c6c | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: decode_header @ 0x3e1cc0 | (global)
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * CALLEE: INT123_do_rva @ 0x3d2490 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uchar | uchar
 * TYPE: ulong * | ulong
 * TYPE: int | int
 * TYPE: mpg123_vbr * | mpg123_vbr
 * TYPE: off_t * | off_t
 * TYPE: reader * * | reader
 * TYPE: char * | char
 * TYPE: long * | long
 * TYPE: mpg123_pars_struct * | mpg123_pars_struct
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: uint | uint
 * TYPE: _func_int_mpg123_handle_ptr_off_t * | _func_int_mpg123_handle_ptr_off_t
 * TYPE: undefined1 | undefined1
 * TYPE: _func_int_mpg123_handle_ptr_ulong_ptr * | _func_int_mpg123_handle_ptr_ulong_ptr
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: bool | bool
 * TYPE: FILE * | FILE
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* parse.c:422
   DWARF DIE: 1f6307
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_read_frame(mpg123_handle *fr)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  long *plVar4;
  int *piVar5;
  ulong *puVar6;
  ulong *puVar7;
  long *plVar8;
  mpg123_pars_struct *pmVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uchar **ppuVar15;
  off_t *poVar16;
  reader **pprVar17;
  int *piVar18;
  mpg123_vbr *pmVar19;
  ulong *puVar20;
  int iVar21;
  uchar uVar22;
  uchar uVar23;
  uchar uVar24;
  byte bVar25;
  long lVar26;
  FILE *param0;
  bool bVar27;
  int iVar28;
  int iVar29;
  off_t oVar30;
  off_t oVar31;
  ssize_t sVar32;
  uint uVar33;
  mpg123_vbr mVar34;
  uint uVar35;
  long lVar36;
  uchar *puVar37;
  _func_int_mpg123_handle_ptr_ulong_ptr *p_Var38;
  reader *prVar39;
  ulong uVar40;
  long lVar41;
  int iVar42;
  long lVar43;
  ulong uVar44;
  uchar *puVar45;
  _func_int_mpg123_handle_ptr_off_t *p_Var46;
  int iVar47;
  double param3;
  double dVar48;
  float fVar49;
  float fVar50;
  uint local_90;
  undefined4 uStack_8c;
  ulong local_88;
  uchar local_80;
  byte local_7f;
  long local_78;
  
                    /* Unresolved local var: int oldsize@[???]
                       Unresolved local var: int headcount@[???]
                       Unresolved local var: int oldphase@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: ulong newhead@[???]
                       Unresolved local var: off_t framepos@[???] */
  lVar26 = tpidr_el0;
  local_78 = *(long *)(lVar26 + 0x28);
  piVar2 = &fr->framesize;
  iVar42 = *piVar2;
  piVar3 = &fr->halfphase;
  iVar21 = *piVar3;
  fr->fsizeold = iVar42;
  plVar4 = &(fr->p).halfspeed;
  lVar36 = *plVar4;
  if (lVar36 != 0) {
    if (iVar21 != 0) {
      fr->to_decode = 1;
      fr->to_ignore = 1;
      *piVar3 = iVar21 + -1;
      fr->bitindex = 0;
      fr->wordpointer = fr->bsbuf;
      if (fr->lay == 3) {
        memcpy(fr->bsbuf,fr->ssave,(long)fr->ssize);
      }
LAB_003df974:
      if (fr->error_protection == 0) {
        iVar28 = 1;
      }
      else {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar33 = fr->bitindex;
        puVar37 = fr->wordpointer;
        uVar35 = uVar33 + 0x10;
        uVar22 = *puVar37;
        uVar23 = puVar37[1];
        uVar24 = puVar37[2];
        fr->wordpointer = puVar37 + ((int)uVar35 >> 3);
        fr->bitindex = uVar35 & 7;
        fr->crc = ((uint)CONCAT21(CONCAT11(uVar22,uVar23),uVar24) << ((ulong)uVar33 & 0x3f)) >> 8 &
                  0xffff;
        iVar28 = 1;
      }
      goto LAB_003e0c2c;
    }
    *piVar3 = (int)lVar36 + -1;
  }
  piVar5 = &fr->header_change;
  puVar6 = &fr->oldhead;
  puVar7 = &fr->firsthead;
  plVar8 = &(fr->p).flags;
  pmVar9 = &fr->p;
  pcVar10 = &fr->silent_resync;
  piVar11 = &(fr->rdat).flags;
  piVar12 = &fr->metaflags;
  piVar13 = (fr->rva).level + 1;
  piVar14 = &fr->bsnum;
  ppuVar15 = &fr->bsbuf;
  poVar16 = &fr->num;
  iVar47 = 0;
  dVar48 = 1.0;
  pprVar17 = &fr->rd;
  piVar18 = &fr->lay;
  pmVar19 = &fr->vbr;
LAB_003e0480:
  prVar39 = *pprVar17;
  if (prVar39->forget != (_func_void_mpg123_handle_ptr *)0x0) {
    (*prVar39->forget)(fr);
    prVar39 = *pprVar17;
  }
  iVar28 = (*prVar39->head_read)(fr,(ulong *)&local_90);
  if (0 < iVar28) {
LAB_003e0510:
    uVar40 = *puVar6;
LAB_003e0744:
    *piVar5 = 2;
    if (uVar40 == 0) {
LAB_003e07b4:
      uVar40 = *puVar7;
    }
    else {
      if (uVar40 != CONCAT44(uStack_8c,local_90)) {
                    /* Begin: inline int header_mono(ulong newhead) */
                    /* Begin: inline int header_mono(ulong newhead) */
        if ((((local_90 ^ (uint)uVar40) & 0x180c00) == 0) &&
           (((~(uint)uVar40 & 0xc0) == 0) == ((~local_90 & 0xc0) == 0))) {
          *piVar5 = 1;
        }
        goto LAB_003e07b4;
      }
      *piVar5 = 0;
      uVar40 = *puVar7;
    }
    if (uVar40 == 0) {
      uVar40 = CONCAT44(uStack_8c,local_90);
                    /* Begin: inline int head_check(ulong head) */
      if (((((local_90 & 0xc00) == 0xc00) || ((local_90 & 0xf000) == 0xf000)) ||
          ((local_90 & 0xffe00000) != 0xffe00000)) || ((local_90 & 0x60000) == 0)) {
        if ((local_90 & 0xffffff00) == 0x49443300) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int id3ret@[???] */
          iVar28 = INT123_parse_new_id3(fr,uVar40);
          if (iVar28 < 0) goto LAB_003e0be0;
          if (iVar28 != 0) {
            *piVar12 = *piVar12 | 3;
          }
          *puVar6 = 0;
          goto LAB_003e0480;
        }
        if (((((byte)*plVar8 >> 5 & 1) == 0) && (1 < pmVar9->verbose)) && (*pcVar10 == '\0')) {
          fprintf(_stderr,"Note: Junk at the beginning (0x%08lx)\n",uVar40);
          uVar40 = CONCAT44(uStack_8c,local_90);
        }
        if (uVar40 == 0x52494646) {
          if (((((byte)*plVar8 >> 5 & 1) == 0) && (1 < pmVar9->verbose)) && (*pcVar10 == '\0')) {
            fwrite("Note: Looks like a RIFF header.\n",0x20,1,_stderr);
          }
          p_Var38 = (*pprVar17)->head_read;
          goto LAB_003e03a8;
        }
        iVar29 = iVar47;
        if (iVar47 < 0x10000) {
          do {
            iVar28 = (*(*pprVar17)->head_shift)(fr,(ulong *)&local_90);
            if (iVar28 < 1) goto LAB_003e0be0;
                    /* Begin: inline int head_check(ulong head) */
            if ((((local_90 & 0xc00) != 0xc00) && ((local_90 & 0xf000) != 0xf000)) &&
               (((local_90 & 0xffe00000) == 0xffe00000 &&
                (((local_90 & 0x60000) != 0 &&
                 (iVar28 = decode_header(fr,CONCAT44(uStack_8c,local_90)), iVar28 != 0)))))) {
              iVar47 = iVar29;
              if (-1 < iVar28) goto LAB_003e08b4;
              goto LAB_003e0be0;
            }
            iVar47 = iVar29 + 1;
            bVar27 = iVar29 < 0xffff;
            iVar29 = iVar47;
          } while (bVar27);
        }
        if (iVar47 == 0x10000) {
          if (((byte)*plVar8 >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Giving up searching valid MPEG header after (over) 64K of junk.\n"
                    ,0x219);
          }
          iVar28 = 0;
          goto LAB_003e0c2c;
        }
      }
LAB_003e08b4:
                    /* Begin: inline int head_check(ulong head) */
      if (((((*puVar7 == 0) && ((*piVar11 & 0xc) != 0)) && ((local_90 & 0xc00) != 0xc00)) &&
          (((local_90 & 0xf000) != 0xf000 && ((local_90 & 0xffe00000) == 0xffe00000)))) &&
         (((local_90 & 0x60000) != 0 &&
          (iVar28 = decode_header(fr,CONCAT44(uStack_8c,local_90)), iVar28 != 0)))) {
        local_88 = 0;
        oVar31 = (*(*pprVar17)->tell)(fr);
        if (iVar28 < 0) goto LAB_003e0be0;
        oVar30 = (*(*pprVar17)->skip_bytes)(fr,(long)*piVar2);
        iVar28 = (int)oVar30;
        if (iVar28 < 0) {
          if (iVar28 != -1) goto LAB_003e0be0;
          if (((byte)*plVar8 >> 5 & 1) == 0) {
            iVar47 = 0x231;
LAB_003e0f04:
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: cannot seek!\n"
                    ,iVar47);
            iVar28 = -1;
            goto LAB_003e0be0;
          }
        }
        else {
          iVar29 = (*(*pprVar17)->head_read)(fr,&local_88);
          if (iVar29 == -10) {
            iVar28 = -10;
            goto LAB_003e0be0;
          }
          p_Var46 = (*pprVar17)->back_bytes;
          oVar30 = (*(*pprVar17)->tell)(fr);
          iVar28 = (*p_Var46)(fr,oVar30 - oVar31);
          if (-1 < iVar28) {
            if (iVar29 == 0) {
              if (((byte)*plVar8 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] warning: cannot read next header, a one-frame stream? Duh...\n"
                        ,0x23f);
              }
              goto LAB_003e08bc;
            }
                    /* Begin: inline int head_check(ulong head) */
            if ((((local_88 & 0xc00) == 0xc00) || ((local_88 & 0xf000) == 0xf000)) ||
               (((local_88 & 0xffe00000) != 0xffe00000 ||
                (((local_88 & 0x60000) == 0 || (((local_90 ^ (uint)local_88) & 0xfffe0c00) != 0)))))
               ) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int hd@[???]
                       Unresolved local var: off_t start@[???]
                       Unresolved local var: ulong nexthead@[???] */
              *puVar6 = 0;
              iVar28 = (*(*pprVar17)->back_bytes)(fr,3);
              if (-1 < iVar28) goto LAB_003e0480;
              if (((byte)*plVar8 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: cannot seek!\n"
                        ,0x24c);
              }
              goto LAB_003e0be0;
            }
            goto LAB_003e08bc;
          }
          if (iVar28 != -1) goto LAB_003e0be0;
          if (((byte)*plVar8 >> 5 & 1) == 0) {
            iVar47 = 0x238;
            goto LAB_003e0f04;
          }
        }
        iVar28 = -1;
        goto LAB_003e0be0;
      }
    }
LAB_003e08bc:
    uVar40 = CONCAT44(uStack_8c,local_90);
                    /* Begin: inline int head_check(ulong head) */
    if (((((local_90 & 0xc00) != 0xc00) && ((local_90 & 0xf000) != 0xf000)) &&
        ((local_90 & 0xffe00000) == 0xffe00000)) && ((local_90 & 0x60000) != 0)) {
      iVar28 = decode_header(fr,uVar40);
      if (iVar28 < 0) goto LAB_003e0be0;
      if (iVar28 != 0) {
        oVar31 = (*(*pprVar17)->tell)(fr);
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: uchar * newbuf@[???] */
        iVar29 = *piVar14;
        puVar37 = fr->bsspace[iVar29] + 0x200;
        iVar28 = (*(*pprVar17)->read_frame_body)(fr,puVar37,*piVar2);
        if (iVar28 < 0) goto LAB_003e0be0;
        fr->bsbufold = *ppuVar15;
        *ppuVar15 = puVar37;
        *piVar14 = ~*piVar14 & 1;
        if ((*puVar7 != 0) || (*puVar7 = CONCAT44(uStack_8c,local_90), -1 < *poVar16))
        goto LAB_003e0d0c;
        fr->audio_start = oVar31 + -4;
        if (*piVar18 != 3) goto LAB_003e0cd4;
        bVar27 = fr->lsf == 0;
        uVar35 = 0x11;
        if (bVar27) {
          uVar35 = 0x20;
        }
        uVar33 = 9;
        if (bVar27) {
          uVar33 = 0x11;
        }
        if (fr->stereo != 2) {
          uVar35 = uVar33;
        }
        uVar40 = (ulong)uVar35;
        if (*piVar2 < (int)(uVar35 + 0x78)) goto LAB_003e0cd4;
        lVar36 = 0;
        goto LAB_003e0bb4;
      }
      uVar40 = CONCAT44(uStack_8c,local_90);
    }
    param0 = _stderr;
    uVar35 = (uint)uVar40 & 0xffffff00;
    if (uVar35 == 0x49443300) {
      iVar28 = INT123_parse_new_id3(fr,uVar40);
      if (iVar28 < 0) goto LAB_003e0be0;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int id3length@[???] */
      *piVar12 = *piVar12 | 3;
      goto LAB_003e0480;
    }
    if (uVar35 == 0x54414700) {
      fr->id3buf[0] = (uchar)(uVar40 >> 0x18);
      fr->id3buf[1] = (uchar)(uVar40 >> 0x10);
      fr->id3buf[2] = (uchar)(uVar40 >> 8);
      fr->id3buf[3] = (uchar)uVar40;
      sVar32 = (*(*pprVar17)->fullread)(fr,fr->id3buf + 4,0x7c);
      iVar28 = (int)sVar32;
      if (iVar28 < 0) goto LAB_003e0be0;
      *piVar12 = *piVar12 | 3;
      *piVar11 = *piVar11 | 2;
      if ((((byte)*plVar8 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
        fwrite("Note: Skipped ID3v1 tag.\n",0x19,1,_stderr);
      }
      goto LAB_003e0480;
    }
    uVar35 = (uint)*plVar8;
    if (((uVar35 >> 5 & 1) == 0) && (*pcVar10 == '\0')) {
      oVar31 = (*(*pprVar17)->tell)(fr);
      fprintf(param0,"Note: Illegal Audio-MPEG-Header 0x%08lx at offset %li.\n",uVar40,oVar31 + -4);
      uVar35 = (uint)*plVar8;
    }
    if (((uVar35 >> 5 & 1) == 0) && ((local_90 & 0xffffff00) == 0x626d7000)) {
      fwrite("Note: Could be a BMP album art.\n",0x20,1,_stderr);
      uVar35 = (uint)*plVar8;
    }
    if ((uVar35 >> 7 & 1) != 0) {
      if ((uVar35 >> 5 & 1) == 0) {
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: not attempting to resync...\n"
                ,0x2c8);
      }
      iVar42 = 0x1b;
LAB_003e0c88:
      fr->err = iVar42;
      iVar28 = -1;
      goto LAB_003e0c2c;
    }
    lVar36 = (fr->p).resync_limit;
    fr->bitreservoir = 0;
    if (((uVar35 >> 5 & 1) == 0) && (*pcVar10 == '\0')) {
      fwrite("Note: Trying to resync...\n",0x1a,1,_stderr);
    }
    lVar43 = 1;
LAB_003e0980:
    lVar41 = lVar43;
    if ((-1 < lVar36) && (lVar36 <= lVar41)) {
      bVar27 = false;
      goto LAB_003e04cc;
    }
    iVar28 = (*(*pprVar17)->head_shift)(fr,(ulong *)&local_90);
    if (iVar28 < 1) {
      if (((byte)*plVar8 >> 5 & 1) == 0) {
        fwrite("Note: Hit end of (available) data during resync.\n",0x31,1,_stderr);
      }
      goto LAB_003e0be0;
    }
    if (*puVar6 != 0) goto code_r0x003e09b8;
    uVar40 = 0;
    goto LAB_003e0744;
  }
  goto LAB_003e0be0;
LAB_003e03a8:
  iVar28 = (*p_Var38)(fr,(ulong *)&local_90);
  if (iVar28 < 1) goto LAB_003e0be0;
  if (CONCAT44(uStack_8c,local_90) == 0x64617461) goto code_r0x003e03d8;
  p_Var38 = (*pprVar17)->head_shift;
  goto LAB_003e03a8;
code_r0x003e03d8:
  iVar28 = (*(*pprVar17)->head_read)(fr,(ulong *)&local_90);
  if (iVar28 < 1) goto LAB_003e0be0;
  if (((((byte)*plVar8 >> 5 & 1) == 0) && (1 < pmVar9->verbose)) && (*pcVar10 == '\0')) {
    fwrite("Note: Skipped RIFF header!\n",0x1b,1,_stderr);
  }
  *puVar6 = 0;
  goto LAB_003e0480;
  while (lVar43 = lVar36 + 1, lVar41 = lVar36 + 3, lVar36 = lVar43, lVar41 < (long)uVar40) {
LAB_003e0bb4:
    if (fr->bsspace[iVar29][lVar36 + 0x202] != '\0') {
      iVar28 = (int)lVar36;
      goto joined_r0x003dfbec;
    }
  }
                    /* Begin: inline int check_lame_tag(mpg123_handle * fr)
                       Unresolved local var: int lame_offset@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int lame_type@[???]
                       Unresolved local var: int i@[???] */
  iVar28 = (int)lVar43;
joined_r0x003dfbec:
  if (iVar28 + 2U != uVar35) {
LAB_003e0cd4:
    INT123_do_rva(fr);
    puVar37 = *ppuVar15;
LAB_003e0d0c:
    fr->bitindex = 0;
    fr->wordpointer = puVar37;
    lVar43 = fr->mean_frames;
    lVar36 = lVar43 + 1;
    fr->mean_frames = lVar36;
    if (lVar36 != 0) {
                    /* Begin: inline double INT123_compute_bpf(mpg123_handle * fr)
                       Unresolved local var: double bpf@[???] */
      uVar35 = *piVar18 - 1;
      if (uVar35 < 3) {
        uVar33 = fr->lsf;
        dVar48 = (*(double *)(&DAT_0081cde0 + (long)(int)uVar35 * 8) *
                 (double)(long)tabsel_123[(int)uVar33][uVar35][fr->bitrate_index]) /
                 (double)(freqs[fr->sampling_frequency] << ((ulong)uVar33 & 0x3f));
      }
      fr->mean_framesize = (fr->mean_framesize * (double)lVar43 + dVar48) / (double)lVar36;
    }
    *poVar16 = *poVar16 + 1;
    if ((*plVar4 != 0) && (*piVar18 == 3)) {
      memcpy(fr->ssave,puVar37,(long)fr->ssize);
    }
    if (*pcVar10 != '\0') {
      *pcVar10 = *pcVar10 + -1;
    }
    if ((*pprVar17)->forget != (_func_void_mpg123_handle_ptr *)0x0) {
      (*(*pprVar17)->forget)(fr);
    }
    fr->to_decode = 1;
    fr->to_ignore = 1;
    goto LAB_003df974;
  }
  if (puVar37[uVar40] == 'X') {
    if (((puVar37[uVar40 + 1] != 'i') || (puVar37[uVar35 | 2] != 'n')) ||
       (puVar37[uVar40 + 3] != 'g')) goto LAB_003e0cd4;
    *pmVar19 = MPG123_VBR;
  }
  else if ((((puVar37[uVar40] != 'I') || (puVar37[uVar40 + 1] != 'n')) ||
           (puVar37[uVar35 | 2] != 'f')) || (puVar37[uVar40 + 3] != 'o')) goto LAB_003e0cd4;
  if ((((byte)*plVar8 >> 5 & 1) == 0) && (1 < pmVar9->verbose)) {
    fwrite("Note: Xing/Lame/Info header detected\n",0x25,1,_stderr);
    puVar37 = *ppuVar15;
  }
  uVar44 = (ulong)(uVar35 | 4);
  bVar25 = puVar37[uVar44 + 3];
  uVar40 = uVar44 + 4;
  if ((bVar25 & 1) == 0) {
    if ((bVar25 >> 1 & 1) != 0) goto LAB_003dfd6c;
LAB_003dfcdc:
    iVar28 = (int)uVar40;
  }
  else {
    uVar33 = (uint)*plVar8;
    if ((uVar33 >> 0xc & 1) == 0) {
      uVar40 = (ulong)puVar37[uVar40] << 0x18 | (ulong)puVar37[uVar44 + 5] << 0x10 |
               (ulong)puVar37[uVar44 + 6] << 8 | (ulong)puVar37[uVar44 + 7];
      fr->track_frames = uVar40;
      if (((uVar33 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
        fprintf(_stderr,"Note: Xing: %lu frames\n",uVar40);
      }
    }
    else if (((uVar33 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
      fwrite("Note: Ignoring Xing frames because of MPG123_IGNORE_STREAMLENGTH\n",0x41,1,_stderr);
    }
    uVar40 = (ulong)((uVar35 | 4) + 8);
    if ((bVar25 >> 1 & 1) == 0) goto LAB_003dfcdc;
LAB_003dfd6c:
    uVar35 = (uint)*plVar8;
    iVar28 = (int)uVar40;
    if ((uVar35 >> 0xc & 1) == 0) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: ulong xing_bytes@[???] */
      lVar36 = (fr->rdat).filelen;
      pbVar1 = *ppuVar15 + iVar28;
      uVar40 = (ulong)*pbVar1 << 0x18 | (ulong)pbVar1[1] << 0x10 | (ulong)pbVar1[2] << 8 |
               (ulong)pbVar1[3];
      if (lVar36 < 1) {
        (fr->rdat).filelen = uVar40;
      }
      else if (((uVar35 >> 5 & 1) == 0) && (lVar36 - uVar40 != 0)) {
                    /* Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: double diff@[???] */
        param3 = ABS((1.0 / (double)lVar36) * (double)(long)(lVar36 - uVar40));
        if (2 < pmVar9->verbose) {
          fprintf(_stderr,
                  "Note: Xing stream size %lu differs by %f%% from determined/given file size!\n",
                  uVar40,param3);
        }
        if (1.0 < param3) {
          fprintf(_stderr,
                  "Warning: Xing stream size off by more than 1%%, fuzzy seeking may be even more fuzzy than by design!\n"
                 );
        }
      }
      if ((((byte)*plVar8 >> 5 & 1) != 0) || (pmVar9->verbose < 3)) {
LAB_003dfe5c:
        iVar28 = iVar28 + 4;
        goto joined_r0x003dfe60;
      }
      fprintf(_stderr,"Note: Xing: %lu bytes\n",uVar40);
    }
    else {
      if (((uVar35 >> 5 & 1) != 0) || (pmVar9->verbose < 3)) goto LAB_003dfe5c;
      fwrite("Note: Ignoring Xing bytes because of MPG123_IGNORE_STREAMLENGTH\n",0x40,1,_stderr);
    }
    iVar28 = iVar28 + 4;
  }
joined_r0x003dfe60:
  if ((bVar25 >> 2 & 1) != 0) {
                    /* Begin: inline int INT123_frame_fill_toc(mpg123_handle * fr, uchar * in) */
    puVar45 = *ppuVar15;
    puVar37 = fr->xing_toc;
    if (puVar37 == (uchar *)0x0) {
      puVar37 = malloc(100);
      fr->xing_toc = puVar37;
      if (puVar37 != (uchar *)0x0) goto LAB_003dfe88;
    }
    else {
LAB_003dfe88:
      memcpy(puVar37,puVar45 + iVar28,100);
    }
    iVar28 = iVar28 + 100;
  }
  if ((bVar25 >> 3 & 1) != 0) {
    if ((((byte)*plVar8 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
                    /* Begin: lexical_block_1_0_2
                       Unresolved local var: ulong xing_quality@[???] */
      pbVar1 = *ppuVar15 + iVar28;
      fprintf(_stderr,"Note: Xing: quality = %lu\n",
              (ulong)*pbVar1 << 0x18 | (ulong)pbVar1[1] << 0x10 | (ulong)pbVar1[2] << 8 |
              (ulong)pbVar1[3]);
    }
    iVar28 = iVar28 + 4;
  }
  puVar37 = *ppuVar15;
  lVar36 = (long)iVar28;
  puVar20 = (ulong *)(puVar37 + lVar36);
  if ((uchar)*puVar20 == '\0') goto LAB_003e00f4;
                    /* Begin: lexical_block_1_0_3 - Disjoint
                       Unresolved local var: char[10] nb@[DW_OP_fbreg: -120]
                       Unresolved local var: float peak@[???] */
  local_80 = (uchar)puVar20[1];
  local_88 = *puVar20;
  local_7f = 0;
  uVar35 = (uint)*plVar8;
  if (((uVar35 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
    fprintf(_stderr,"Note: Info: Encoder: %s\n",(char *)&local_88);
    puVar37 = *ppuVar15;
    uVar35 = (uint)*plVar8;
  }
  uVar33 = puVar37[lVar36 + 9] & 0xf;
  if (((uVar35 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
    fprintf(_stderr,"Note: Info: rev %u\n",(uint)(puVar37[lVar36 + 9] >> 4));
    fprintf(_stderr,"Note: Info: vbr mode %u\n",uVar33);
  }
  mVar34 = MPG123_CBR;
  switch(uVar33) {
  case 1:
  case 8:
    break;
  case 2:
  case 9:
    mVar34 = MPG123_ABR;
    break;
  default:
    mVar34 = MPG123_VBR;
  }
  *pmVar19 = mVar34;
  if ((((byte)*plVar8 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
    fprintf(_stderr,"Note: Info: peak = %f (I won\'t use this)\n",0.0);
  }
  puVar37 = *ppuVar15;
  lVar43 = lVar36 + 0xf;
  bVar25 = puVar37[lVar43];
  if ((bVar25 & 0x1c) == 0) {
    fVar49 = 0.0;
LAB_003dffd0:
    lVar43 = lVar36 + 0x11;
    bVar25 = puVar37[lVar43];
    fVar50 = fVar49;
    if ((bVar25 & 0x1c) == 0) goto LAB_003e0028;
LAB_003dfff0:
    iVar28 = (int)lVar43;
    if ((byte)((bVar25 >> 5) - 1) < 2) {
      fVar50 = *(float *)(&DAT_0081ce78 + (ulong)(bVar25 >> 1 & 1) * 4) *
               (float)(puVar37[(long)iVar28 + 1] & 0x1f);
      goto LAB_003e0028;
    }
  }
  else {
    if ((byte)((bVar25 >> 5) - 1) < 2) {
      fVar49 = *(float *)(&DAT_0081ce78 + (ulong)(bVar25 >> 1 & 1) * 4) *
               (float)(puVar37[lVar36 + 0x10] & 0x1f);
      goto LAB_003dffd0;
    }
    fVar49 = 0.0;
    fVar50 = 0.0;
    if ((bVar25 & 0x1c) != 0) goto LAB_003dfff0;
LAB_003e0028:
    iVar28 = (int)lVar43 + 2;
    fVar49 = fVar50;
  }
  if ((((byte)*plVar8 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
    fprintf(_stderr,"Note: Info: Radio Gain = %03.1fdB\n",(double)fVar49);
    fprintf(_stderr,"Note: Info: Audiophile Gain = %03.1fdB\n",0.0);
  }
  if ((fr->rva).level[0] < 1) {
    (fr->rva).peak[0] = 0.0;
    (fr->rva).gain[0] = fVar49;
    (fr->rva).level[0] = 0;
  }
  if (*piVar13 < 1) {
    (fr->rva).peak[1] = 0.0;
    (fr->rva).gain[1] = 0.0;
    *piVar13 = 0;
  }
  if (*pmVar19 == MPG123_ABR) {
    bVar25 = (*ppuVar15)[(long)iVar28 + 1];
    fr->abr_rate = (uint)bVar25;
    if ((((byte)*plVar8 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
      fprintf(_stderr,"Note: Info: ABR rate = %u\n",(uint)bVar25);
    }
  }
  if ((((byte)*plVar8 >> 5 & 1) == 0) && (2 < pmVar9->verbose)) {
    puVar37 = *ppuVar15;
    fprintf(_stderr,"Note: Encoder delay = %i; padding = %i\n",
            (uint)(puVar37[(long)iVar28 + 3] >> 4) | (uint)puVar37[(long)iVar28 + 2] << 4,
            (uint)puVar37[(long)iVar28 + 4] | (puVar37[(long)iVar28 + 3] & 0xf) << 8);
  }
LAB_003e00f4:
  *ppuVar15 = fr->bsspace[*piVar14] + 0x200;
  *piVar14 = ~*piVar14 & 1;
  if ((*pprVar17)->forget != (_func_void_mpg123_handle_ptr *)0x0) {
    (*(*pprVar17)->forget)(fr);
  }
  *puVar6 = 0;
  goto LAB_003e0480;
code_r0x003e09b8:
                    /* Begin: inline int head_check(ulong head) */
  lVar43 = lVar41 + 1;
  if (((((local_90 & 0xc00) != 0xc00) && ((local_90 & 0xf000) != 0xf000)) &&
      ((local_90 & 0xffe00000) == 0xffe00000)) && ((local_90 & 0x60000) != 0)) {
    bVar27 = true;
LAB_003e04cc:
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: long limit@[???]
                       Unresolved local var: long try@[???] */
    if ((((byte)*plVar8 >> 5 & 1) == 0) && (*pcVar10 == '\0')) {
      fprintf(_stderr,"Note: Skipped %li bytes in input.\n",lVar41);
    }
    if (bVar27) {
      *puVar7 = 0;
      goto LAB_003e0510;
    }
    if (((byte)*plVar8 >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Giving up resync after %li bytes - your stream is not nice... (maybe increasing resync limit could help).\n"
              ,0x2ba,lVar41);
    }
    iVar42 = 0x1c;
    goto LAB_003e0c88;
  }
  goto LAB_003e0980;
LAB_003e0be0:
  if ((*pprVar17)->forget != (_func_void_mpg123_handle_ptr *)0x0) {
    (*(*pprVar17)->forget)(fr);
  }
  *pcVar10 = '\0';
  if (fr->err == 0) {
    fr->err = 0x12;
  }
  *piVar2 = iVar42;
  *piVar3 = iVar21;
LAB_003e0c2c:
  if (*(long *)(lVar26 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar28;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3df8d8` | **CALLOTHER** | `(unique, 0x10000225, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3df8dc` | **INT_ADD** | `(unique, 0x10001247, 8)` | `(unique, 0x10000225, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3df8dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3df8dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001247, 8)` | Type cast without changing bit representation |
| 4 | `0x3df8e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9468, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3df8f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3df900` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4aa4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3df904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3df908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x3df908` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3df908` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9518, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3df90c` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3df90c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000097e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3df910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 14 | `0x3df914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3df914` | **CBRANCH** | `` | `(ram, 0x3df9d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3df918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x3df918` | **CBRANCH** | `` | `(ram, 0x3df9cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3df924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ef, 8), (const, 0x1, 4)` | Store value to memory address |
| 19 | `0x3df924` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3df924` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3df924` | **PTRSUB** | `(unique, 0x100010f7, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3df924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010f7, 8), (const, 0x1, 4)` | Store value to memory address |
| 23 | `0x3df92c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x3df930` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3df938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 26 | `0x3df938` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3df93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x3df93c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3df940` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x3df940` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3df948` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3df950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x3df950` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3df954` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x3df954` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3df958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 37 | `0x3df95c` | **CBRANCH** | `` | `(ram, 0x3df974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3df964` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x3df964` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3df964` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3df96c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3df970` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 43 | `0x3df970` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3df970` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3df970` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3df970` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3df970` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3df974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3df974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3df974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3df974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3df974` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3df974` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3df974` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3df978` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x3df978` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9440, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3df97c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x3df97c` | **CBRANCH** | `` | `(ram, 0x3dfb90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3df980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 60 | `0x3df980` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3df984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 62 | `0x3df988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x3df98c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 64 | `0x3df990` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3df990` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x3df994` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000128b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 67 | `0x3df994` | **CAST** | `(unique, 0x1000128b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 68 | `0x3df998` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x3df998` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3df99c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3df99c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x3df9a0` | **PIECE** | `(unique, 0x1000067d, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 73 | `0x3df9a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 74 | `0x3df9a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 75 | `0x3df9a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3df9ac` | **PIECE** | `(unique, 0x1000067f, 3)` | `(unique, 0x1000067d, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 77 | `0x3df9b0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 78 | `0x3df9b0` | **INT_LEFT** | `(register, 0x4040, 4)` | `(unique, 0x10000682, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 79 | `0x3df9b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 80 | `0x3df9b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3df9bc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x3df9bc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xffff, 4)` | Bitwise AND |
| 83 | `0x3df9bc` | **INT_ZEXT** | `(unique, 0x10000682, 4)` | `(unique, 0x1000067f, 3)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3df9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 85 | `0x3df9c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3df9c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3df9c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 88 | `0x3df9c8` | **BRANCH** | `` | `(ram, 0x3e0c2c, 1)` | Unconditional jump to target address |
| 89 | `0x3df9cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 90 | `0x3df9cc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x3df9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 92 | `0x3df9d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3df9d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3df9e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9430, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3df9ec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb440, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3df9f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb448, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3dfa04` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3dfa04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100009fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3dfa10` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3dfa1c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3dfa28` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3dfa28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000a1e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3dfa34` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3dfa40` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3dfa40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000a36, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3dfa4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3dfa64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6e0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3dfa70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6e4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3dfa74` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3dfa78` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3dfa78` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000a66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3dfa78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f25, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3dfa84` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(register, 0x4000, 8), (const, 0xb6e4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3dfa84` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a76, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3dfa98` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(register, 0x4000, 8), (const, 0xb6e4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3dfa98` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a86, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3dfa9c` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3dfa9c` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000a96, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dfa9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f35, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3dfaa8` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x4000, 8), (const, 0xb6e4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3dfaa8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000aa6, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3dfabc` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(register, 0x4000, 8), (const, 0xb6e4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3dfabc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ab6, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3dfac0` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3dfac0` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000ac6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3dfac0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f45, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3dfacc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3dfae0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3dfae4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb450, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3dfaf0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3dfb04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3dfb08` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3dfb14` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9488, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3dfb28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9410, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3dfb2c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3dfb4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3dfb58` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x3dfb5c` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 139 | `0x3dfb60` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3dfb64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3dfb6c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9470, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3dfb70` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3dfb70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b3e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3dfb74` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dfb74` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000b4e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3dfb8c` | **BRANCH** | `` | `(ram, 0x3e0480, 1)` | Unconditional jump to target address |
| 147 | `0x3dfb90` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 148 | `0x3dfb94` | **BRANCH** | `` | `(ram, 0x3e0c2c, 1)` | Unconditional jump to target address |
| 149 | `0x3dfb98` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x3dfba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 151 | `0x3dfba8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1066, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3dfbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 153 | `0x3dfbb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x3dfbb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3dfbbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 156 | `0x3dfbbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3dfbbc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3dfbbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3dfbbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3dfbbc` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3dfbbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3dfbbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3dfbc8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 164 | `0x3dfbc8` | **CBRANCH** | `` | `(ram, 0x3e0480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3dfbd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 166 | `0x3dfbd8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise OR |
| 167 | `0x3dfbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 168 | `0x3dfbdc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3dfbe0` | **BRANCH** | `` | `(ram, 0x3e0480, 1)` | Unconditional jump to target address |
| 170 | `0x3dfbe4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000105a, 4), (const, 0x2, 4)` | Integer addition |
| 171 | `0x3dfbe4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x3dfbe8` | **INT_NOTEQUAL** | `(unique, 0x10001059, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Integer inequality comparison (!=) |
| 173 | `0x3dfbec` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (unique, 0x10001059, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3dfbec` | **MULTIEQUAL** | `(unique, 0x1000105a, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3dfbf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3dfbf0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x3dfbf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x58, 1)` | Integer equality comparison (==) |
| 178 | `0x3dfbf8` | **CBRANCH** | `` | `(ram, 0x3dfc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3dfbfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x49, 1)` | Integer inequality comparison (!=) |
| 180 | `0x3dfc00` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3dfc08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000b6e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3dfc08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x3dfc08` | **INT_ADD** | `(unique, 0x10000b6e, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 184 | `0x3dfc0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 185 | `0x3dfc10` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3dfc14` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Bitwise OR |
| 187 | `0x3dfc18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x3dfc18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3dfc18` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x3dfc1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x66, 1)` | Integer inequality comparison (!=) |
| 191 | `0x3dfc20` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3dfc28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000b76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3dfc28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x3dfc28` | **INT_ADD** | `(unique, 0x10000b76, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Integer addition |
| 195 | `0x3dfc2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6f, 1)` | Integer inequality comparison (!=) |
| 196 | `0x3dfc30` | **CBRANCH** | `` | `(ram, 0x3dfc74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3dfc3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000b7e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3dfc3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x3dfc3c` | **INT_ADD** | `(unique, 0x10000b7e, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 200 | `0x3dfc40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| 201 | `0x3dfc44` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3dfc48` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Bitwise OR |
| 203 | `0x3dfc4c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3dfc4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3dfc4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x3dfc50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 207 | `0x3dfc54` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3dfc5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000b86, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3dfc5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x3dfc5c` | **INT_ADD** | `(unique, 0x10000b86, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Integer addition |
| 211 | `0x3dfc60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x67, 1)` | Integer inequality comparison (!=) |
| 212 | `0x3dfc64` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3dfc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4)` | Store value to memory address |
| 214 | `0x3dfc70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3dfc74` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3dfc78` | **LOAD** | `(unique, 0x100010ff, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 217 | `0x3dfc78` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100010ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x3dfc7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000588, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 219 | `0x3dfc7c` | **CBRANCH** | `` | `(ram, 0x3dfcc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3dfc7c` | **INT_RIGHT** | `(unique, 0x10000587, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x3dfc7c` | **INT_AND** | `(unique, 0x10000588, 1)` | `(unique, 0x10000587, 1), (const, 0x1, 1)` | Bitwise AND |
| 222 | `0x3dfc88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b8e, 8)` | Load value from memory address |
| 223 | `0x3dfc88` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3dfc90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 225 | `0x3dfc90` | **CBRANCH** | `` | `(ram, 0x3dfcc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3dfcb0` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100008e6, 8), (const, 0x25, 8), (const...` | Direct function call |
| 227 | `0x3dfcb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3dfcb0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3dfcb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3dfcb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3dfcb0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3dfcb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3dfcb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3dfcb0` | **COPY** | `(unique, 0x100008e6, 8)` | `(const, 0x81f8a3, 8)` | Direct copy/assignment of a value |
| 235 | `0x3dfcb8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 236 | `0x3dfcbc` | **BRANCH** | `` | `(ram, 0x3dfcc4, 1)` | Unconditional jump to target address |
| 237 | `0x3dfcc4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Bitwise OR |
| 238 | `0x3dfcc4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x3dfcc4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3dfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3dfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3dfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3dfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3dfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3dfcc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3dfcc4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3dfccc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x10000b96, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3dfccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 249 | `0x3dfccc` | **INT_ADD** | `(unique, 0x10000b96, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Integer addition |
| 250 | `0x3dfcd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 251 | `0x3dfcd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000589, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 252 | `0x3dfcd4` | **CBRANCH** | `` | `(ram, 0x3dfce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3dfcd4` | **INT_AND** | `(unique, 0x10000589, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x3dfcd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000028b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x3dfcd8` | **CBRANCH** | `` | `(ram, 0x3dfd6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3dfcd8` | **INT_RIGHT** | `(unique, 0x1000028a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x3dfcd8` | **INT_AND** | `(unique, 0x1000028b, 1)` | `(unique, 0x1000028a, 1), (const, 0x1, 1)` | Bitwise AND |
| 258 | `0x3dfcdc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x1000101b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3dfcdc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x3dfcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10001024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3dfcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10001028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3dfcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x1000102c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3dfcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (unique, 0x10001034, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3dfcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (unique, 0x10001035, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3dfcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10001036, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3dfcdc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1000103e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3dfcec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 268 | `0x3dfcf0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 269 | `0x3dfcf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 270 | `0x3dfcf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x3dfcf0` | **CBRANCH** | `` | `(ram, 0x3dfd50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3dfcf0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x3dfcf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3dfcf8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 275 | `0x3dfcf8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x3dfcfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x10000b9e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3dfcfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x3dfcfc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 279 | `0x3dfcfc` | **INT_ADD** | `(unique, 0x10000b9e, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8)` | Integer addition |
| 280 | `0x3dfd00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x10000ba6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3dfd00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x3dfd00` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x3dfd00` | **INT_ADD** | `(unique, 0x10000ba6, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8)` | Integer addition |
| 284 | `0x3dfd04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x10000bae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3dfd04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x3dfd04` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x3dfd04` | **INT_ADD** | `(unique, 0x10000bae, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer addition |
| 288 | `0x3dfd08` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Left bit shift |
| 289 | `0x3dfd0c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Left bit shift |
| 290 | `0x3dfd0c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 291 | `0x3dfd10` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Left bit shift |
| 292 | `0x3dfd10` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 293 | `0x3dfd14` | **INT_OR** | `(register, 0x4010, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Bitwise OR |
| 294 | `0x3dfd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 295 | `0x3dfd1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3dfd20` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x3dfd20` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 298 | `0x3dfd20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x3dfd20` | **CBRANCH** | `` | `(ram, 0x3dfd64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3dfd28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb6, 8)` | Load value from memory address |
| 301 | `0x3dfd28` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3dfd30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 303 | `0x3dfd30` | **CBRANCH** | `` | `(ram, 0x3dfd64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 304 | `0x3dfd48` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008f6, 8), (reg...` | Direct function call |
| 305 | `0x3dfd48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3dfd48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3dfd48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3dfd48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3dfd48` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3dfd48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3dfd48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3dfd48` | **COPY** | `(unique, 0x100008f6, 8)` | `(const, 0x81f90b, 8)` | Direct copy/assignment of a value |
| 313 | `0x3dfd4c` | **BRANCH** | `` | `(ram, 0x3e02d0, 1)` | Unconditional jump to target address |
| 314 | `0x3dfd50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 315 | `0x3dfd50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 316 | `0x3dfd50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 317 | `0x3dfd50` | **CBRANCH** | `` | `(ram, 0x3dfd64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3dfd58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbe, 8)` | Load value from memory address |
| 319 | `0x3dfd58` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3dfd60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 321 | `0x3dfd60` | **CBRANCH** | `` | `(ram, 0x3e02b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3dfd64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x59b00, 4), (const, 0x8, 4)` | Integer addition |
| 323 | `0x3dfd64` | **INT_ZEXT** | `(unique, 0x1000101b, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x3dfd68` | **INT_EQUAL** | `(unique, 0x10001023, 1)` | `(unique, 0x10001046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 325 | `0x3dfd68` | **CBRANCH** | `` | `(ram, 0x3dfcdc, 1), (unique, 0x10001023, 1)` | Conditional branch based on boolean condition |
| 326 | `0x3dfd68` | **INT_RIGHT** | `(unique, 0x10001047, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 327 | `0x3dfd68` | **INT_AND** | `(unique, 0x10001046, 1)` | `(unique, 0x10001047, 1), (const, 0x1, 1)` | Bitwise AND |
| 328 | `0x3dfd68` | **MULTIEQUAL** | `(unique, 0x10001024, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3dfd68` | **MULTIEQUAL** | `(unique, 0x10001028, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3dfd68` | **MULTIEQUAL** | `(unique, 0x1000102c, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3dfd68` | **MULTIEQUAL** | `(unique, 0x10001034, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3dfd68` | **MULTIEQUAL** | `(unique, 0x10001035, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3dfd68` | **MULTIEQUAL** | `(unique, 0x10001036, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3dfd68` | **MULTIEQUAL** | `(unique, 0x1000103e, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3dfd6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x1000101b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3dfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10001024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3dfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10001028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3dfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x1000102c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3dfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (unique, 0x10001034, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3dfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (unique, 0x10001035, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3dfd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10001036, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3dfd6c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1000103e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3dfd70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 344 | `0x3dfd74` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x3dfd74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 346 | `0x3dfd74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 347 | `0x3dfd74` | **CBRANCH** | `` | `(ram, 0x3dfe04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3dfd74` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x3dfd74` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x3dfd78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 351 | `0x3dfd7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc6, 8)` | Load value from memory address |
| 352 | `0x3dfd7c` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3dfd80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x3dfd80` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x3dfd84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 356 | `0x3dfd84` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x3dfd88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3dfd88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 359 | `0x3dfd88` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x3dfd8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x3dfd8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x3dfd8c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x3dfd90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3dfd90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x3dfd90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x3dfd94` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Left bit shift |
| 367 | `0x3dfd98` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Left bit shift |
| 368 | `0x3dfd98` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 369 | `0x3dfd9c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Left bit shift |
| 370 | `0x3dfd9c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 371 | `0x3dfda4` | **INT_OR** | `(register, 0x40b8, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Bitwise OR |
| 372 | `0x3dfda8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 373 | `0x3dfda8` | **CBRANCH** | `` | `(ram, 0x3dfe3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x3dfdac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 375 | `0x3dfdac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 376 | `0x3dfdac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 377 | `0x3dfdac` | **CBRANCH** | `` | `(ram, 0x3dfe40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x3dfdb0` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 379 | `0x3dfdb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x3dfdb4` | **CBRANCH** | `` | `(ram, 0x3dfe40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x3dfdb8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4048, 8)` | P-code operation |
| 382 | `0x3dfdc0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 383 | `0x3dfdc4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x1000128f, 8)` | P-code operation |
| 384 | `0x3dfdc4` | **CAST** | `(unique, 0x1000128f, 8)` | `(unique, 0x7ba00, 8)` | Type cast without changing bit representation |
| 385 | `0x3dfdc8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 386 | `0x3dfdcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bce, 8)` | Load value from memory address |
| 387 | `0x3dfdcc` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3dfdd0` | **FLOAT_ABS** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Floating-point absolute value |
| 389 | `0x3dfdd8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 390 | `0x3dfdd8` | **CBRANCH** | `` | `(ram, 0x3e030c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 391 | `0x3dfdf8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x10000e71, 8), (unique, 0x1000090e, 8)` | Direct function call |
| 392 | `0x3dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000e57, 4), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000e5b, 4), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000e5f, 8), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000e67, 1), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000e68, 1), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000e69, 8), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3dfdf8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000e71, 8), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3dfdf8` | **COPY** | `(unique, 0x1000090e, 8)` | `(const, 0x81f9b1, 8)` | Direct copy/assignment of a value |
| 400 | `0x3dfe00` | **BRANCH** | `` | `(ram, 0x3dfe40, 1)` | Unconditional jump to target address |
| 401 | `0x3dfe04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x3dfe04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 403 | `0x3dfe04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 404 | `0x3dfe04` | **CBRANCH** | `` | `(ram, 0x3dfe5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x3dfe0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd6, 8)` | Load value from memory address |
| 406 | `0x3dfe0c` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3dfe14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 408 | `0x3dfe14` | **CBRANCH** | `` | `(ram, 0x3dfe5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 409 | `0x3dfe34` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100008fe, 8), (const, 0x40, 8), (const...` | Direct function call |
| 410 | `0x3dfe34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3dfe34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3dfe34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3dfe34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3dfe34` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3dfe34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3dfe34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3dfe34` | **COPY** | `(unique, 0x100008fe, 8)` | `(const, 0x81f923, 8)` | Direct copy/assignment of a value |
| 418 | `0x3dfe38` | **BRANCH** | `` | `(ram, 0x3e02fc, 1)` | Unconditional jump to target address |
| 419 | `0x3dfe3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bde, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 420 | `0x3dfe3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3dfe3c` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3dfe40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3dfe40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3dfe40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3dfe40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3dfe40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3dfe40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3dfe40` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x10000e71, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3dfe44` | **LOAD** | `(unique, 0x10001107, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 430 | `0x3dfe44` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001107, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x3dfe48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000058b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 432 | `0x3dfe48` | **CBRANCH** | `` | `(ram, 0x3dfe5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x3dfe48` | **INT_RIGHT** | `(unique, 0x1000058a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 434 | `0x3dfe48` | **INT_AND** | `(unique, 0x1000058b, 1)` | `(unique, 0x1000058a, 1), (const, 0x1, 1)` | Bitwise AND |
| 435 | `0x3dfe50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be6, 8)` | Load value from memory address |
| 436 | `0x3dfe50` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x3dfe58` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 438 | `0x3dfe58` | **CBRANCH** | `` | `(ram, 0x3e02e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 439 | `0x3dfe5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 440 | `0x3dfe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3dfe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3dfe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3dfe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3dfe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3dfe5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3dfe5c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3dfe60` | **INT_NOTEQUAL** | `(unique, 0x10001088, 1)` | `(unique, 0x100010d2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 448 | `0x3dfe60` | **CBRANCH** | `` | `(ram, 0x3dfce0, 1), (unique, 0x10001088, 1)` | Conditional branch based on boolean condition |
| 449 | `0x3dfe60` | **INT_RIGHT** | `(unique, 0x100010d3, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 450 | `0x3dfe60` | **INT_AND** | `(unique, 0x100010d2, 1)` | `(unique, 0x100010d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 451 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x10001084, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x10001089, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x1000108d, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x10001091, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x10001099, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x1000109a, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x1000109b, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3dfe60` | **MULTIEQUAL** | `(unique, 0x100010a3, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3dfe68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 460 | `0x3dfe6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 461 | `0x3dfe70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 462 | `0x3dfe70` | **CBRANCH** | `` | `(ram, 0x3dfe88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 463 | `0x3dfe78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x64, 8)` | Direct function call |
| 464 | `0x3dfe78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001089, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3dfe78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000108d, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3dfe78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001091, 8), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3dfe78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10001099, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3dfe78` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x1000109a, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3dfe78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000109b, 8), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3dfe78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100010a3, 8), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3dfe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 472 | `0x3dfe80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3dfe84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x3dfe84` | **CBRANCH** | `` | `(ram, 0x3dfe94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 475 | `0x3dfe88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001084, 4)` | Sign-extend integer to a larger bit-width |
| 476 | `0x3dfe88` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x3dfe88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3dfe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001089, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3dfe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000108d, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3dfe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001091, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3dfe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10001099, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3dfe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x1000109a, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3dfe88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000109b, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3dfe88` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x100010a3, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3dfe90` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (con...` | Direct function call |
| 486 | `0x3dfe90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3dfe90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3dfe90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3dfe90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3dfe90` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3dfe90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3dfe90` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3dfe94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3dfe94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3dfe94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3dfe94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3dfe94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3dfe94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3dfe94` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3dfe98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001084, 4), (const, 0x64, 4)` | Integer addition |
| 501 | `0x3dfe9c` | **INT_NOTEQUAL** | `(unique, 0x10000e7d, 1)` | `(unique, 0x10000ef1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 502 | `0x3dfe9c` | **CBRANCH** | `` | `(ram, 0x3dfec0, 1), (unique, 0x10000e7d, 1)` | Conditional branch based on boolean condition |
| 503 | `0x3dfe9c` | **INT_RIGHT** | `(unique, 0x10000ef2, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x3dfe9c` | **INT_AND** | `(unique, 0x10000ef1, 1)` | `(unique, 0x10000ef2, 1), (const, 0x1, 1)` | Bitwise AND |
| 505 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e79, 4)` | `(unique, 0x22f00, 4), (unique, 0x10001084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e7e, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10001089, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e82, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000108d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e86, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x10001091, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e8e, 1)` | `(stack, 0xffffffffffffff80, 1), (unique, 0x10001099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e8f, 1)` | `(stack, 0xffffffffffffff81, 1), (unique, 0x1000109a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e90, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x1000109b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3dfe9c` | **MULTIEQUAL** | `(unique, 0x10000e98, 8)` | `(ram, 0xe3e340, 8), (unique, 0x100010a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3dfea4` | **LOAD** | `(unique, 0x1000110f, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 514 | `0x3dfea4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000110f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x3dfea8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000058d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 516 | `0x3dfea8` | **CBRANCH** | `` | `(ram, 0x3dfebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3dfea8` | **INT_RIGHT** | `(unique, 0x1000058c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 518 | `0x3dfea8` | **INT_AND** | `(unique, 0x1000058d, 1)` | `(unique, 0x1000058c, 1), (const, 0x1, 1)` | Bitwise AND |
| 519 | `0x3dfeb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bee, 8)` | Load value from memory address |
| 520 | `0x3dfeb0` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3dfeb8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 522 | `0x3dfeb8` | **CBRANCH** | `` | `(ram, 0x3e0248, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 523 | `0x3dfebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000e79, 4), (const, 0x4, 4)` | Integer addition |
| 524 | `0x3dfebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000e7e, 4), (unique, 0x10000e7e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3dfebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000e82, 4), (unique, 0x10000e82, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3dfebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000e86, 8), (unique, 0x10000e86, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3dfebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000e8e, 1), (unique, 0x10000e8e, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3dfebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000e8f, 1), (unique, 0x10000e8f, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3dfebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000e90, 8), (unique, 0x10000e90, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3dfebc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000e98, 8), (unique, 0x10000e98, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3dfec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 532 | `0x3dfec0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (unique, 0x10000e79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3dfec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000e7e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3dfec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000e82, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x3dfec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x10000e86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x3dfec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (unique, 0x10000e8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3dfec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (unique, 0x10000e8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x3dfec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10000e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3dfec0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10000e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x3dfec4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 541 | `0x3dfecc` | **PTRADD** | `(unique, 0x10001297, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x3dfecc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001297, 8)` | Type cast without changing bit representation |
| 543 | `0x3dfed0` | **LOAD** | `(unique, 0x10001117, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 544 | `0x3dfed0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001117, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x3dfed4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 546 | `0x3dfed4` | **CBRANCH** | `` | `(ram, 0x3e00f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 547 | `0x3dfed8` | **LOAD** | `(unique, 0x1000111f, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 548 | `0x3dfed8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x3dfed8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000111f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 550 | `0x3dfee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 551 | `0x3dfee4` | **COPY** | `(stack, 0xffffffffffffff81, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 552 | `0x3dfef0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 553 | `0x3dfef4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 554 | `0x3dfef4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 555 | `0x3dfef4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 556 | `0x3dfef4` | **CBRANCH** | `` | `(ram, 0x3dff08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 557 | `0x3dfef4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 558 | `0x3dfefc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfe, 8)` | Load value from memory address |
| 559 | `0x3dfefc` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x3dff04` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 561 | `0x3dff04` | **CBRANCH** | `` | `(ram, 0x3e0134, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 562 | `0x3dff08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3dff08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3dff08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3dff08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3dff08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3dff08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3dff08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3dff08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3dff08` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3dff0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x10000c06, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3dff0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 573 | `0x3dff0c` | **INT_ADD** | `(unique, 0x10000c06, 8)` | `(register, 0x40b8, 8), (const, 0x9, 8)` | Integer addition |
| 574 | `0x3dff10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 575 | `0x3dff10` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 576 | `0x3dff14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 577 | `0x3dff14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 578 | `0x3dff14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 579 | `0x3dff14` | **CBRANCH** | `` | `(ram, 0x3dff28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x3dff1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c0e, 8)` | Load value from memory address |
| 581 | `0x3dff1c` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3dff24` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 583 | `0x3dff24` | **CBRANCH** | `` | `(ram, 0x3e0164, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 584 | `0x3dff28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3dff28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3dff28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3dff28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3dff28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3dff28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3dff28` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3dff44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 592 | `0x3dff48` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 593 | `0x3dff4c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 594 | `0x3dff50` | **BRANCH** | `` | `(ram, 0x3dff58, 1)` | Unconditional jump to target address |
| 595 | `0x3dff54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 596 | `0x3dff58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3dff5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 4)` | Store value to memory address |
| 598 | `0x3dff5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3dff64` | **LOAD** | `(unique, 0x10001127, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 600 | `0x3dff64` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001127, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 601 | `0x3dff68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000058f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 602 | `0x3dff68` | **CBRANCH** | `` | `(ram, 0x3dff7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 603 | `0x3dff68` | **INT_RIGHT** | `(unique, 0x1000058e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 604 | `0x3dff68` | **INT_AND** | `(unique, 0x1000058f, 1)` | `(unique, 0x1000058e, 1), (const, 0x1, 1)` | Bitwise AND |
| 605 | `0x3dff70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c16, 8)` | Load value from memory address |
| 606 | `0x3dff70` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3dff78` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 608 | `0x3dff78` | **CBRANCH** | `` | `(ram, 0x3e01a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 609 | `0x3dff7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 610 | `0x3dff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3dff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3dff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3dff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3dff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3dff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3dff7c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3dff80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0xf, 8)` | Integer addition |
| 618 | `0x3dff84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x3dff84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 620 | `0x3dff88` | **INT_AND** | `(unique, 0x10000647, 1)` | `(unique, 0x4a300, 1), (const, 0x1c, 1)` | Bitwise AND |
| 621 | `0x3dff8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000647, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 622 | `0x3dff8c` | **CBRANCH** | `` | `(ram, 0x3dffcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 623 | `0x3dff90` | **INT_RIGHT** | `(unique, 0x1000033c, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 624 | `0x3dff98` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x1000033c, 1), (const, 0x1, 1)` | Integer subtraction |
| 625 | `0x3dffa0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100012a7, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 626 | `0x3dffa0` | **CBRANCH** | `` | `(ram, 0x3dffe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 627 | `0x3dffa0` | **CAST** | `(unique, 0x100012a7, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 628 | `0x3dffa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x10000c1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3dffa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 630 | `0x3dffa8` | **INT_ADD** | `(unique, 0x10000c1e, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 631 | `0x3dffb0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000345, 1)` | Zero-extend integer to a larger bit-width |
| 632 | `0x3dffb0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 633 | `0x3dffb0` | **INT_RIGHT** | `(unique, 0x10000345, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 634 | `0x3dffb8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 635 | `0x3dffb8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 636 | `0x3dffb8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000085e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x3dffb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012a8, 8)` | Load value from memory address |
| 638 | `0x3dffb8` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(const, 0x0, 8), (const, 0x81ce78, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x3dffb8` | **CAST** | `(unique, 0x100012a8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 640 | `0x3dffbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1f, 1)` | Bitwise AND |
| 641 | `0x3dffc0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100006f7, 4)` | P-code operation |
| 642 | `0x3dffc0` | **INT_ZEXT** | `(unique, 0x100006f7, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 643 | `0x3dffc4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 644 | `0x3dffc8` | **BRANCH** | `` | `(ram, 0x3dffd0, 1)` | Unconditional jump to target address |
| 645 | `0x3dffcc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 646 | `0x3dffd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x11, 8)` | Integer addition |
| 647 | `0x3dffd0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3dffd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x3dffd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 650 | `0x3dffd8` | **INT_AND** | `(unique, 0x10000648, 1)` | `(unique, 0x4a300, 1), (const, 0x1c, 1)` | Bitwise AND |
| 651 | `0x3dffdc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000648, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 652 | `0x3dffdc` | **CBRANCH** | `` | `(ram, 0x3dfff0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 653 | `0x3dffdc` | **COPY** | `(unique, 0x1000123f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 654 | `0x3dffe4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 655 | `0x3dffe4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 656 | `0x3dffe8` | **INT_AND** | `(unique, 0x10000649, 1)` | `(unique, 0x4a300, 1), (const, 0x1c, 1)` | Bitwise AND |
| 657 | `0x3dffec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000649, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 658 | `0x3dffec` | **CBRANCH** | `` | `(ram, 0x3e0028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 659 | `0x3dffec` | **COPY** | `(unique, 0x1000123b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 660 | `0x3dfff0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3dfff0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3dfff0` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3dfff0` | **INT_RIGHT** | `(unique, 0x10000590, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x3dfff0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x3dfff8` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x10000590, 1), (const, 0x1, 1)` | Integer subtraction |
| 666 | `0x3e0000` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100012b0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 667 | `0x3e0000` | **CBRANCH** | `` | `(ram, 0x3e002c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 668 | `0x3e0000` | **CAST** | `(unique, 0x100012b0, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 669 | `0x3e0004` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 670 | `0x3e0008` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x10000c26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x3e0008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 672 | `0x3e0008` | **INT_ADD** | `(unique, 0x10000c26, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 673 | `0x3e0010` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000591, 1)` | Zero-extend integer to a larger bit-width |
| 674 | `0x3e0010` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 675 | `0x3e0010` | **INT_RIGHT** | `(unique, 0x10000591, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 676 | `0x3e0018` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 677 | `0x3e0018` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 678 | `0x3e0018` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000866, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x3e0018` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b1, 8)` | Load value from memory address |
| 680 | `0x3e0018` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(const, 0x0, 8), (const, 0x81ce78, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x3e0018` | **CAST** | `(unique, 0x100012b1, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 682 | `0x3e001c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1f, 1)` | Bitwise AND |
| 683 | `0x3e0020` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100006fe, 4)` | P-code operation |
| 684 | `0x3e0020` | **INT_ZEXT** | `(unique, 0x100006fe, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 685 | `0x3e0024` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 686 | `0x3e0024` | **COPY** | `(unique, 0x10001237, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 687 | `0x3e0028` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 688 | `0x3e0028` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x3e0028` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x3e0028` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001237, 4), (unique, 0x1000123b, 4), (unique, 0x1000123f...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3e0028` | **COPY** | `(unique, 0x10001243, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 692 | `0x3e002c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001243, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x3e002c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x3e0030` | **LOAD** | `(unique, 0x1000112f, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 695 | `0x3e0030` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000112f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 696 | `0x3e0034` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000593, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 697 | `0x3e0034` | **CBRANCH** | `` | `(ram, 0x3e0048, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 698 | `0x3e0034` | **INT_RIGHT** | `(unique, 0x10000592, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 699 | `0x3e0034` | **INT_AND** | `(unique, 0x10000593, 1)` | `(unique, 0x10000592, 1), (const, 0x1, 1)` | Bitwise AND |
| 700 | `0x3e003c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2e, 8)` | Load value from memory address |
| 701 | `0x3e003c` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x3e0044` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 703 | `0x3e0044` | **CBRANCH** | `` | `(ram, 0x3e01c4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 704 | `0x3e0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x3e0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x3e0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x3e0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x3e0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x3e0048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x3e0048` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x3e004c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c36, 8)` | Load value from memory address |
| 712 | `0x3e004c` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x3e0054` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 714 | `0x3e0054` | **CBRANCH** | `` | `(ram, 0x3e0070, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 715 | `0x3e005c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 716 | `0x3e005c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x3e0064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5120, 4)` | Store value to memory address |
| 718 | `0x3e0064` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x3e006c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3e, 8), (const, 0x0, 4)` | Store value to memory address |
| 720 | `0x3e006c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x3e006c` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x3e0070` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3e0074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 724 | `0x3e007c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 725 | `0x3e007c` | **CBRANCH** | `` | `(ram, 0x3e0098, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 726 | `0x3e0084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 727 | `0x3e0084` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x3e008c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 729 | `0x3e008c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x3e0094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 731 | `0x3e0094` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3e0098` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x3e009c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 734 | `0x3e00a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 735 | `0x3e00a4` | **CBRANCH** | `` | `(ram, 0x3e00d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x3e00a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 737 | `0x3e00ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 738 | `0x3e00b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x10000c46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x3e00b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 740 | `0x3e00b0` | **INT_ADD** | `(unique, 0x10000c46, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 741 | `0x3e00b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 4)` | Store value to memory address |
| 742 | `0x3e00b8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 743 | `0x3e00b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3e00c0` | **LOAD** | `(unique, 0x10001137, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 745 | `0x3e00c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001137, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 746 | `0x3e00c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 747 | `0x3e00c4` | **CBRANCH** | `` | `(ram, 0x3e00d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 748 | `0x3e00c4` | **INT_RIGHT** | `(unique, 0x10000594, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 749 | `0x3e00c4` | **INT_AND** | `(unique, 0x10000595, 1)` | `(unique, 0x10000594, 1), (const, 0x1, 1)` | Bitwise AND |
| 750 | `0x3e00cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4e, 8)` | Load value from memory address |
| 751 | `0x3e00cc` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x3e00d4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 753 | `0x3e00d4` | **CBRANCH** | `` | `(ram, 0x3e0290, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 754 | `0x3e00d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3e00d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3e00d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3e00d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3e00d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3e00d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3e00d8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3e00dc` | **LOAD** | `(unique, 0x1000113f, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 762 | `0x3e00dc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000113f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x3e00e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000597, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 764 | `0x3e00e0` | **CBRANCH** | `` | `(ram, 0x3e00f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 765 | `0x3e00e0` | **INT_RIGHT** | `(unique, 0x10000596, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 766 | `0x3e00e0` | **INT_AND** | `(unique, 0x10000597, 1)` | `(unique, 0x10000596, 1), (const, 0x1, 1)` | Bitwise AND |
| 767 | `0x3e00e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c56, 8)` | Load value from memory address |
| 768 | `0x3e00e8` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x3e00f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 770 | `0x3e00f0` | **CBRANCH** | `` | `(ram, 0x3e0200, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 771 | `0x3e00f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 772 | `0x3e00f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 773 | `0x3e00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3e00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3e00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x3e00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x3e00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x3e00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3e00f4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3e00fc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x4cd00, 4)` | Bitwise NOT (one's complement) |
| 781 | `0x3e0108` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x3e0108` | **PTRADD** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000c6e, 8), (register, 0x4040, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x3e0108` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x3e0108` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f6d, 8), (const, 0x200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x3e010c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 786 | `0x3e0110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 787 | `0x3e0110` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3e0114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 789 | `0x3e0114` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3e0118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 791 | `0x3e011c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 792 | `0x3e011c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x3e0120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 794 | `0x3e0120` | **CBRANCH** | `` | `(ram, 0x3e012c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 795 | `0x3e0128` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 796 | `0x3e0128` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3e0128` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3e0128` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3e0128` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3e0128` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3e0128` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3e0128` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3e012c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 804 | `0x3e012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x3e012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x3e012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x3e012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x3e012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x3e012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x3e012c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3e012c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3e0130` | **BRANCH** | `` | `(ram, 0x3e0480, 1)` | Unconditional jump to target address |
| 813 | `0x3e0140` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x3e014c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000926, 8), (uni...` | Direct function call |
| 815 | `0x3e014c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3e014c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3e014c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x3e014c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x4a100, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3e014c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3e014c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3e014c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3e014c` | **COPY** | `(unique, 0x10000926, 8)` | `(const, 0x81fa49, 8)` | Direct copy/assignment of a value |
| 823 | `0x3e014c` | **CAST** | `(unique, 0x1000129f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 824 | `0x3e0158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 825 | `0x3e015c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 826 | `0x3e015c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 827 | `0x3e0160` | **BRANCH** | `` | `(ram, 0x3dff08, 1)` | Unconditional jump to target address |
| 828 | `0x3e0170` | **INT_RIGHT** | `(unique, 0x1000039e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 829 | `0x3e0180` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000092e, 8), (reg...` | Direct function call |
| 830 | `0x3e0180` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x1000039e, 1)` | Zero-extend integer to a larger bit-width |
| 831 | `0x3e0180` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3e0180` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3e0180` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3e0180` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3e0180` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3e0180` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3e0180` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3e0180` | **COPY** | `(unique, 0x1000092e, 8)` | `(const, 0x81fa62, 8)` | Direct copy/assignment of a value |
| 839 | `0x3e0194` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000936, 8), (uni...` | Direct function call |
| 840 | `0x3e0194` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3e0194` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3e0194` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3e0194` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x3e0194` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3e0194` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3e0194` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3e0194` | **COPY** | `(unique, 0x10000936, 8)` | `(const, 0x81fa76, 8)` | Direct copy/assignment of a value |
| 848 | `0x3e019c` | **BRANCH** | `` | `(ram, 0x3dff28, 1)` | Unconditional jump to target address |
| 849 | `0x3e01b8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000093e, 8), (con...` | Direct function call |
| 850 | `0x3e01b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3e01b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3e01b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3e01b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3e01b8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3e01b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3e01b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3e01b8` | **COPY** | `(unique, 0x1000093e, 8)` | `(const, 0x81fa8f, 8)` | Direct copy/assignment of a value |
| 858 | `0x3e01c0` | **BRANCH** | `` | `(ram, 0x3dff7c, 1)` | Unconditional jump to target address |
| 859 | `0x3e01d0` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5120, 4)` | P-code operation |
| 860 | `0x3e01e0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000946, 8), (reg...` | Direct function call |
| 861 | `0x3e01e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3e01e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3e01e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3e01e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3e01e0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3e01e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3e01e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3e01e0` | **COPY** | `(unique, 0x10000946, 8)` | `(const, 0x81fab9, 8)` | Direct copy/assignment of a value |
| 869 | `0x3e01f4` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000094e, 8), (con...` | Direct function call |
| 870 | `0x3e01f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3e01f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3e01f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3e01f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3e01f4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3e01f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3e01f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3e01f4` | **COPY** | `(unique, 0x1000094e, 8)` | `(const, 0x81fadc, 8)` | Direct copy/assignment of a value |
| 878 | `0x3e01fc` | **BRANCH** | `` | `(ram, 0x3e0048, 1)` | Unconditional jump to target address |
| 879 | `0x3e0200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 880 | `0x3e0204` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 881 | `0x3e0204` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 882 | `0x3e0204` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 883 | `0x3e0208` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 884 | `0x3e0214` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x10000c8e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x3e0214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 886 | `0x3e0214` | **INT_ADD** | `(unique, 0x10000c8e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 887 | `0x3e0218` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x10000c96, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x3e0218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 889 | `0x3e0218` | **INT_ADD** | `(unique, 0x10000c96, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 890 | `0x3e0220` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x3e0220` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 892 | `0x3e0228` | **INT_RIGHT** | `(unique, 0x10000598, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 893 | `0x3e022c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x1000064e, 4), (const, 0x8, 4)` | Left bit shift |
| 894 | `0x3e022c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4018, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 895 | `0x3e022c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 896 | `0x3e022c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 897 | `0x3e022c` | **INT_AND** | `(unique, 0x1000064e, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 898 | `0x3e0230` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Left bit shift |
| 899 | `0x3e0230` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x100003af, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 900 | `0x3e0230` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 901 | `0x3e0230` | **INT_ZEXT** | `(unique, 0x100003af, 4)` | `(unique, 0x10000598, 1)` | Zero-extend integer to a larger bit-width |
| 902 | `0x3e023c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000095e, 8), (uni...` | Direct function call |
| 903 | `0x3e023c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3e023c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3e023c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3e023c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x3e023c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x3e023c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3e023c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x3e023c` | **COPY** | `(unique, 0x1000095e, 8)` | `(const, 0x81fb1f, 8)` | Direct copy/assignment of a value |
| 911 | `0x3e0244` | **BRANCH** | `` | `(ram, 0x3e00f4, 1)` | Unconditional jump to target address |
| 912 | `0x3e0248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 913 | `0x3e0258` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000e79, 4)` | Sign-extend integer to a larger bit-width |
| 914 | `0x3e0258` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x3e025c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 916 | `0x3e025c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 917 | `0x3e0260` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x3e0260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 919 | `0x3e0260` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 920 | `0x3e0264` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x3e0264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 922 | `0x3e0264` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 923 | `0x3e0268` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x3e0268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 925 | `0x3e0268` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 926 | `0x3e0270` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Left bit shift |
| 927 | `0x3e0274` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Left bit shift |
| 928 | `0x3e0274` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 929 | `0x3e0278` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Left bit shift |
| 930 | `0x3e0278` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 931 | `0x3e0280` | **INT_OR** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Bitwise OR |
| 932 | `0x3e0284` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x10000e98, 8), (unique, 0x1000091e, 8),...` | Direct function call |
| 933 | `0x3e0284` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000e7e, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3e0284` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000e82, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3e0284` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000e86, 8), (const, 0xd05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3e0284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000e8e, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3e0284` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000e8f, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x3e0284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000e90, 8), (const, 0xd05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x3e0284` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000e98, 8), (const, 0xd05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x3e0284` | **COPY** | `(unique, 0x1000091e, 8)` | `(const, 0x81fa2e, 8)` | Direct copy/assignment of a value |
| 941 | `0x3e028c` | **BRANCH** | `` | `(ram, 0x3dfebc, 1)` | Unconditional jump to target address |
| 942 | `0x3e02a4` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000956, 8), (reg...` | Direct function call |
| 943 | `0x3e02a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x3e02a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x3e02a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x3e02a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x3e02a4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x3e02a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x3e02a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x3e02a4` | **COPY** | `(unique, 0x10000956, 8)` | `(const, 0x81fb04, 8)` | Direct copy/assignment of a value |
| 951 | `0x3e02ac` | **BRANCH** | `` | `(ram, 0x3e00d8, 1)` | Unconditional jump to target address |
| 952 | `0x3e02cc` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100008ee, 8), (const, 0x41, 8), (const...` | Direct function call |
| 953 | `0x3e02cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x3e02cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x3e02cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x3e02cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x3e02cc` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3e02cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x3e02cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3e02cc` | **COPY** | `(unique, 0x100008ee, 8)` | `(const, 0x81f8c9, 8)` | Direct copy/assignment of a value |
| 961 | `0x3e02f8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000916, 8), (reg...` | Direct function call |
| 962 | `0x3e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x3e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3e02f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3e02f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3e02f8` | **COPY** | `(unique, 0x10000916, 8)` | `(const, 0x81fa17, 8)` | Direct copy/assignment of a value |
| 970 | `0x3e02fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3e02fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x3e02fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x3e02fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x3e02fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x3e02fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x3e02fc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x3e0300` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 978 | `0x3e032c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000906, 8), (reg...` | Direct function call |
| 979 | `0x3e032c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3e032c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x3e032c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x3e032c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x3e032c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x3e032c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x3e032c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3e032c` | **COPY** | `(unique, 0x10000906, 8)` | `(const, 0x81f964, 8)` | Direct copy/assignment of a value |
| 987 | `0x3e033c` | **FLOAT_LESS** | `(unique, 0x10000e56, 1)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 988 | `0x3e033c` | **CBRANCH** | `` | `(ram, 0x3dfe40, 1), (unique, 0x10000e56, 1)` | Conditional branch based on boolean condition |
| 989 | `0x3e033c` | **MULTIEQUAL** | `(unique, 0x10000e57, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x3e033c` | **MULTIEQUAL** | `(unique, 0x10000e5b, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x3e033c` | **MULTIEQUAL** | `(unique, 0x10000e5f, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x3e033c` | **MULTIEQUAL** | `(unique, 0x10000e67, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x3e033c` | **MULTIEQUAL** | `(unique, 0x10000e68, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x3e033c` | **MULTIEQUAL** | `(unique, 0x10000e69, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x3e033c` | **MULTIEQUAL** | `(unique, 0x10000e71, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x3e034c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d2c6c, 8), (register, 0x4000, 8), (unique, 0x100006a6, 8)` | Direct function call |
| 997 | `0x3e034c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x3e034c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x3e034c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x3e034c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x3e034c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3e034c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x3e034c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000fce, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3e0354` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1005 | `0x3e0354` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x3e0358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1007 | `0x3e0358` | **CBRANCH** | `` | `(ram, 0x3e036c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x3e0360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1009 | `0x3e0364` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise OR |
| 1010 | `0x3e0368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1011 | `0x3e0368` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3e036c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1013 | `0x3e036c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3e036c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3e0370` | **BRANCH** | `` | `(ram, 0x3e0480, 1)` | Unconditional jump to target address |
| 1016 | `0x3e0378` | **LOAD** | `(unique, 0x10001147, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1017 | `0x3e0378` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001147, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1018 | `0x3e037c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000059e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1019 | `0x3e037c` | **CBRANCH** | `` | `(ram, 0x3e0398, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x3e037c` | **INT_RIGHT** | `(unique, 0x1000059d, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1021 | `0x3e037c` | **INT_AND** | `(unique, 0x1000059e, 1)` | `(unique, 0x1000059d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1022 | `0x3e0384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9e, 8)` | Load value from memory address |
| 1023 | `0x3e0384` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x3e038c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1025 | `0x3e038c` | **CBRANCH** | `` | `(ram, 0x3e0398, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x3e0390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1027 | `0x3e0394` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1028 | `0x3e0394` | **CBRANCH** | `` | `(ram, 0x3e0420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x3e0398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1030 | `0x3e0398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3e0398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3e0398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3e0398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3e0398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x3e0398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x3e0398` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3e039c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1038 | `0x3e039c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x3e03a0` | **BRANCH** | `` | `(ram, 0x3e03a8, 1)` | Unconditional jump to target address |
| 1040 | `0x3e03a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1041 | `0x3e03a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x3e03a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x3e03a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x3e03a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x3e03a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x3e03a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x3e03a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x3e03a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x3e03a8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x3e03a8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x3e03b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10001257, 8)` | Indirect (virtual/computed) function call |
| 1052 | `0x3e03b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x3e03b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x3e03b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x3e03b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x3e03b0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x3e03b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x3e03b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x3e03b0` | **CAST** | `(unique, 0x10001257, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1060 | `0x3e03bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1061 | `0x3e03bc` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x3e03c0` | **PIECE** | `(unique, 0x10000686, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1063 | `0x3e03c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1064 | `0x3e03d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000686, 8), (const, 0x64617461, 8)` | Integer equality comparison (==) |
| 1065 | `0x3e03d4` | **CBRANCH** | `` | `(ram, 0x3e03a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x3e03d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1067 | `0x3e03d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x3e03dc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x3e03e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000125f, 8)` | Indirect (virtual/computed) function call |
| 1070 | `0x3e03e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x117c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x3e03e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x117c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x3e03e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x117c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x3e03e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x117c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x3e03e4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x117c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x3e03e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x117c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x3e03e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x117c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x3e03e4` | **CAST** | `(unique, 0x1000125f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1078 | `0x3e03f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1079 | `0x3e03f0` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x3e03f8` | **LOAD** | `(unique, 0x1000114f, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1081 | `0x3e03f8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000114f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1082 | `0x3e03fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1083 | `0x3e03fc` | **CBRANCH** | `` | `(ram, 0x3e0418, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x3e03fc` | **INT_RIGHT** | `(unique, 0x1000059f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1085 | `0x3e03fc` | **INT_AND** | `(unique, 0x100005a0, 1)` | `(unique, 0x1000059f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1086 | `0x3e0404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cce, 8)` | Load value from memory address |
| 1087 | `0x3e0404` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x3e040c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1089 | `0x3e040c` | **CBRANCH** | `` | `(ram, 0x3e0418, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x3e0410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1091 | `0x3e0414` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1092 | `0x3e0414` | **CBRANCH** | `` | `(ram, 0x3e0444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x3e0418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1094 | `0x3e0418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x3e0418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x3e0418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x3e0418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x3e0418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x3e0418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x3e0418` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x3e0418` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x3e041c` | **BRANCH** | `` | `(ram, 0x3e0480, 1)` | Unconditional jump to target address |
| 1103 | `0x3e043c` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000876, 8), (const, 0x20, 8), (const...` | Direct function call |
| 1104 | `0x3e043c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x3e043c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x3e043c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x3e043c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x3e043c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x3e043c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x3e043c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x3e043c` | **COPY** | `(unique, 0x10000876, 8)` | `(const, 0x81e10a, 8)` | Direct copy/assignment of a value |
| 1112 | `0x3e0440` | **BRANCH** | `` | `(ram, 0x3e0398, 1)` | Unconditional jump to target address |
| 1113 | `0x3e0460` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000087e, 8), (const, 0x1b, 8), (const...` | Direct function call |
| 1114 | `0x3e0460` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3e0460` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3e0460` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x3e0460` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x3e0460` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x3e0460` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x3e0460` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x3e0460` | **COPY** | `(unique, 0x1000087e, 8)` | `(const, 0x81e12b, 8)` | Direct copy/assignment of a value |
| 1122 | `0x3e0464` | **BRANCH** | `` | `(ram, 0x3e0418, 1)` | Unconditional jump to target address |
| 1123 | `0x3e0470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d2c6c, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 1124 | `0x3e0470` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x3e0470` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3e0470` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3e0470` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x3e0470` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x3e0470` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x3e0470` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3e0478` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1132 | `0x3e0478` | **CBRANCH** | `` | `(ram, 0x3dfbd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x3e0480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1134 | `0x3e0480` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x3e0480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x3e0480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x3e0480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x3e0480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x3e0480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x3e0480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x3e0480` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x3e0484` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1143 | `0x3e0484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x3e0488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1145 | `0x3e0488` | **CBRANCH** | `` | `(ram, 0x3e0498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x3e0490` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1147 | `0x3e0490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3e0490` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3e0490` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3e0490` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3e0490` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3e0490` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3e0490` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3e0494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1155 | `0x3e0498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1156 | `0x3e0498` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x3e0498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x3e0498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x3e0498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x3e0498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x3e0498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x3e0498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x3e0498` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x3e0498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x3e04a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x3e04ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000124f, 8)` | Indirect (virtual/computed) function call |
| 1167 | `0x3e04ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3e04ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3e04ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3e04ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3e04ac` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3e04ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3e04ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x3e04ac` | **CAST** | `(unique, 0x1000124f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1175 | `0x3e04b8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1176 | `0x3e04b8` | **CBRANCH** | `` | `(ram, 0x3e0510, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x3e04c0` | **COPY** | `(unique, 0x10000719, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1178 | `0x3e04c4` | **BRANCH** | `` | `(ram, 0x3e04cc, 1)` | Unconditional jump to target address |
| 1179 | `0x3e04c8` | **COPY** | `(unique, 0x10000718, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1180 | `0x3e04cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x3e04cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x3e04cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x3e04cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x3e04cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x3e04cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x3e04cc` | **MULTIEQUAL** | `(unique, 0x10000716, 1)` | `(unique, 0x10000719, 1), (unique, 0x10000718, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x3e04cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x3e04d0` | **LOAD** | `(unique, 0x10001157, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1189 | `0x3e04d0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001157, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1190 | `0x3e04d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1191 | `0x3e04d4` | **CBRANCH** | `` | `(ram, 0x3e04e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x3e04d4` | **INT_RIGHT** | `(unique, 0x100005a5, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1193 | `0x3e04d4` | **INT_AND** | `(unique, 0x100005a6, 1)` | `(unique, 0x100005a5, 1), (const, 0x1, 1)` | Bitwise AND |
| 1194 | `0x3e04d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1195 | `0x3e04dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1196 | `0x3e04dc` | **CBRANCH** | `` | `(ram, 0x3e04e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x3e04e0` | **CBRANCH** | `` | `(ram, 0x3e0508, 1), (unique, 0x10000716, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x3e04e0` | **MULTIEQUAL** | `(unique, 0x10000ec7, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x3e04e0` | **MULTIEQUAL** | `(unique, 0x10000ecb, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x3e04e0` | **MULTIEQUAL** | `(unique, 0x10000ecf, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x3e04e0` | **MULTIEQUAL** | `(unique, 0x10000ed7, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x3e04e0` | **MULTIEQUAL** | `(unique, 0x10000ed8, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x3e04e0` | **MULTIEQUAL** | `(unique, 0x10000ed9, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x3e04e0` | **MULTIEQUAL** | `(unique, 0x10000ee1, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x3e0500` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008ce, 8), (reg...` | Direct function call |
| 1206 | `0x3e0500` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3e0500` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3e0500` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3e0500` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3e0500` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x3e0500` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3e0500` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3e0500` | **COPY** | `(unique, 0x100008ce, 8)` | `(const, 0x81e374, 8)` | Direct copy/assignment of a value |
| 1214 | `0x3e050c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1215 | `0x3e050c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ee1, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x3e0510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1217 | `0x3e0510` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x3e0510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000ec7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x3e0510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000ecb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x3e0510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x10000ecf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x3e0510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (unique, 0x10000ed7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x3e0510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (unique, 0x10000ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x3e0510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10000ed9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x3e0510` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x3e0514` | **BRANCH** | `` | `(ram, 0x3e0744, 1)` | Unconditional jump to target address |
| 1226 | `0x3e051c` | **LOAD** | `(unique, 0x1000115f, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1227 | `0x3e0520` | **INT_AND** | `(unique, 0x1000067a, 1)` | `(unique, 0x1000115f, 4), (const, 0xc, 4)` | Bitwise AND |
| 1228 | `0x3e0524` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000067a, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1229 | `0x3e0524` | **CBRANCH** | `` | `(ram, 0x3e08bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x3e0528` | **PIECE** | `(unique, 0x1000068e, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1231 | `0x3e052c` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc00, 4)` | Bitwise AND |
| 1232 | `0x3e0530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc00, 4)` | Integer inequality comparison (!=) |
| 1233 | `0x3e0534` | **CBRANCH** | `` | `(ram, 0x3e08bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x3e0538` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf000, 4)` | Bitwise AND |
| 1235 | `0x3e053c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xf000, 4)` | Integer inequality comparison (!=) |
| 1236 | `0x3e0540` | **CBRANCH** | `` | `(ram, 0x3e08bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x3e0544` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffe00000, 4)` | Bitwise AND |
| 1238 | `0x3e0548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffe00000, 4)` | Integer equality comparison (==) |
| 1239 | `0x3e054c` | **CBRANCH** | `` | `(ram, 0x3e08bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x3e0550` | **INT_AND** | `(unique, 0x10000765, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60000, 4)` | Bitwise AND |
| 1241 | `0x3e0554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000765, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1242 | `0x3e0554` | **CBRANCH** | `` | `(ram, 0x3e08bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x3e055c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e1cc0, 8), (register, 0x4000, 8), (unique, 0x1000068e, 8)` | Direct function call |
| 1244 | `0x3e055c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3e055c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3e055c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3e055c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3e055c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3e055c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3e055c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3e0564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1252 | `0x3e0564` | **CBRANCH** | `` | `(ram, 0x3e08bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x3e0568` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1254 | `0x3e056c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1255 | `0x3e0574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1256 | `0x3e0574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x3e0578` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1258 | `0x3e0578` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x3e0578` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x3e0578` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x3e0578` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xfe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x3e0578` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xfe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3e0578` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x3e0578` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xfe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x3e0580` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1266 | `0x3e0580` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x3e0584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1268 | `0x3e0590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1269 | `0x3e0590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x3e0594` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1271 | `0x3e0594` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1272 | `0x3e0598` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1273 | `0x3e0598` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x3e0598` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x3e0598` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x3e0598` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3e0598` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3e0598` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3e0598` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3e0598` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1281 | `0x3e05a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1282 | `0x3e05a0` | **CBRANCH** | `` | `(ram, 0x3e0e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x3e05a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1284 | `0x3e05ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x3e05b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1286 | `0x3e05b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x3e05b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1288 | `0x3e05b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x3e05b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x3e05b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x3e05b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x3e05b8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3e05b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x3e05b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x3e05c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffff6, 4)` | Integer equality comparison (==) |
| 1296 | `0x3e05c4` | **CBRANCH** | `` | `(ram, 0x3e0e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x3e05c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1298 | `0x3e05d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1299 | `0x3e05d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x3e05d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1301 | `0x3e05d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x3e05d8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1303 | `0x3e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x3e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x3e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3e05d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3e05d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x3e05dc` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 1311 | `0x3e05e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1312 | `0x3e05e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x3e05e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x3e05e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x3e05e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x3e05e4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x3e05e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x3e05e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x3e05ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1320 | `0x3e05ec` | **CBRANCH** | `` | `(ram, 0x3e0ea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1321 | `0x3e05f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1322 | `0x3e05f0` | **CBRANCH** | `` | `(ram, 0x3e06e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x3e05fc` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc00, 8)` | Bitwise AND |
| 1324 | `0x3e0600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xc00, 8)` | Integer equality comparison (==) |
| 1325 | `0x3e0604` | **CBRANCH** | `` | `(ram, 0x3dfba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x3e0608` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf000, 8)` | Bitwise AND |
| 1327 | `0x3e060c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xf000, 8)` | Integer equality comparison (==) |
| 1328 | `0x3e0610` | **CBRANCH** | `` | `(ram, 0x3dfba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x3e0614` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xffe00000, 8)` | Bitwise AND |
| 1330 | `0x3e0618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffe00000, 8)` | Integer inequality comparison (!=) |
| 1331 | `0x3e061c` | **CBRANCH** | `` | `(ram, 0x3dfba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x3e0620` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x60000, 8)` | Bitwise AND |
| 1333 | `0x3e0624` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1334 | `0x3e0624` | **CBRANCH** | `` | `(ram, 0x3dfba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1335 | `0x3e062c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x4040, 4)` | Bitwise exclusive OR |
| 1336 | `0x3e062c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1337 | `0x3e0638` | **INT_AND** | `(unique, 0x1000046f, 4)` | `(unique, 0x3fe00, 4), (const, 0xfffe0c00, 4)` | Bitwise AND |
| 1338 | `0x3e063c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000046f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1339 | `0x3e063c` | **CBRANCH** | `` | `(ram, 0x3e06f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x3e0644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1341 | `0x3e0654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1342 | `0x3e0654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x3e065c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1344 | `0x3e065c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3e065c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3e065c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3e065c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3e065c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3e065c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3e065c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3e0664` | **INT_ADD** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 1352 | `0x3e0674` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x100011d3, 8), (unique, 0x100008ae, 8),...` | Direct function call |
| 1353 | `0x3e0674` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x3e0674` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x3e0674` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x3e0674` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x3e0674` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x3e0674` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x3e0674` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x3e0674` | **COPY** | `(unique, 0x100008ae, 8)` | `(const, 0x81e2ce, 8)` | Direct copy/assignment of a value |
| 1361 | `0x3e067c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1362 | `0x3e0680` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1363 | `0x3e06a4` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100008b6, 8), (const, 0x20, 8), (const...` | Direct function call |
| 1364 | `0x3e06a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100010b0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3e06a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100010b4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3e06a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100010b8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3e06a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x100010c0, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x3e06a4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x100010c1, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x3e06a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100010c2, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x3e06a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100010ca, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3e06a4` | **COPY** | `(unique, 0x100008b6, 8)` | `(const, 0x81e306, 8)` | Direct copy/assignment of a value |
| 1372 | `0x3e06ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1373 | `0x3e06b0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1374 | `0x3e06d4` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100008be, 8), (const, 0x1a, 8), (const...` | Direct function call |
| 1375 | `0x3e06d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000ea5, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3e06d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000ea9, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x3e06d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000ead, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x3e06d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000eb5, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x3e06d4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000eb6, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x3e06d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000eb7, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x3e06d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x3e06d4` | **COPY** | `(unique, 0x100008be, 8)` | `(const, 0x81e327, 8)` | Direct copy/assignment of a value |
| 1383 | `0x3e06d8` | **BRANCH** | `` | `(ram, 0x3e097c, 1)` | Unconditional jump to target address |
| 1384 | `0x3e06dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1385 | `0x3e06dc` | **CBRANCH** | `` | `(ram, 0x3e08b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1386 | `0x3e06dc` | **COPY** | `(unique, 0x10001233, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1387 | `0x3e06ec` | **LOAD** | `(unique, 0x10001163, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1388 | `0x3e06ec` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001163, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1389 | `0x3e06f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1390 | `0x3e06f0` | **CBRANCH** | `` | `(ram, 0x3e0720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x3e06f0` | **INT_RIGHT** | `(unique, 0x100005b7, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1392 | `0x3e06f0` | **INT_AND** | `(unique, 0x100005b8, 1)` | `(unique, 0x100005b7, 1), (const, 0x1, 1)` | Bitwise AND |
| 1393 | `0x3e0714` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x10000fce, 8), (unique, 0x1000086e, 8),...` | Direct function call |
| 1394 | `0x3e0714` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3e0714` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x3e0714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x3e0714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x3e0714` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x3e0714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x3e0714` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000fce, 8), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x3e0714` | **COPY** | `(unique, 0x1000086e, 8)` | `(const, 0x81e0e3, 8)` | Direct copy/assignment of a value |
| 1402 | `0x3e0718` | **PIECE** | `(unique, 0x10000696, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1403 | `0x3e071c` | **BRANCH** | `` | `(ram, 0x3e0824, 1)` | Unconditional jump to target address |
| 1404 | `0x3e0738` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000089e, 8), (con...` | Direct function call |
| 1405 | `0x3e0738` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3e0738` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3e0738` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x3e0738` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x3e0738` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x3e0738` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x3e0738` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x3e0738` | **COPY** | `(unique, 0x1000089e, 8)` | `(const, 0x81e230, 8)` | Direct copy/assignment of a value |
| 1413 | `0x3e073c` | **BRANCH** | `` | `(ram, 0x3e06f4, 1)` | Unconditional jump to target address |
| 1414 | `0x3e0744` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000830, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x3e0744` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x3e0744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x3e0744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x3e0744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x3e0744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x3e0744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x3e0744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x3e0744` | **COPY** | `(unique, 0x10000830, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1423 | `0x3e0744` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x3e074c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x2, 4)` | Store value to memory address |
| 1425 | `0x3e074c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x3e0750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1427 | `0x3e0750` | **CBRANCH** | `` | `(ram, 0x3e07b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1428 | `0x3e0754` | **PIECE** | `(unique, 0x1000069e, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1429 | `0x3e0758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000069e, 8)` | Integer inequality comparison (!=) |
| 1430 | `0x3e075c` | **CBRANCH** | `` | `(ram, 0x3e0774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1431 | `0x3e0764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 1432 | `0x3e0764` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x3e0768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1434 | `0x3e0778` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x4040, 4)` | Bitwise exclusive OR |
| 1435 | `0x3e0778` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1436 | `0x3e0780` | **INT_AND** | `(unique, 0x10000483, 4)` | `(unique, 0x3fe00, 4), (const, 0x180c00, 4)` | Bitwise AND |
| 1437 | `0x3e0784` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000483, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1438 | `0x3e0784` | **CBRANCH** | `` | `(ram, 0x3e07b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x3e0788` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 1440 | `0x3e078c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(stack, 0xffffffffffffff70, 4)` | Bitwise NOT (one's complement) |
| 1441 | `0x3e0790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000487, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1442 | `0x3e0790` | **INT_AND** | `(unique, 0x10000487, 4)` | `(unique, 0x56300, 4), (const, 0xc0, 4)` | Bitwise AND |
| 1443 | `0x3e0798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000048b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1444 | `0x3e0798` | **INT_AND** | `(unique, 0x1000048b, 4)` | `(unique, 0x56300, 4), (const, 0xc0, 4)` | Bitwise AND |
| 1445 | `0x3e07a0` | **INT_EQUAL** | `(unique, 0x100005b9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer equality comparison (==) |
| 1446 | `0x3e07a4` | **CBRANCH** | `` | `(ram, 0x3e07b4, 1), (unique, 0x100005b9, 1)` | Conditional branch based on boolean condition |
| 1447 | `0x3e07b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4)` | Store value to memory address |
| 1448 | `0x3e07b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x3e07b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1450 | `0x3e07b4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x3e07b8` | **INT_EQUAL** | `(unique, 0x10000fcd, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1452 | `0x3e07b8` | **CBRANCH** | `` | `(ram, 0x3e08bc, 1), (unique, 0x10000fcd, 1)` | Conditional branch based on boolean condition |
| 1453 | `0x3e07b8` | **MULTIEQUAL** | `(unique, 0x10000fce, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x3e07b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x3e07bc` | **PIECE** | `(unique, 0x100006a6, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1456 | `0x3e07c0` | **INT_AND** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc00, 4)` | Bitwise AND |
| 1457 | `0x3e07c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xc00, 4)` | Integer equality comparison (==) |
| 1458 | `0x3e07c8` | **CBRANCH** | `` | `(ram, 0x3e07ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1459 | `0x3e07cc` | **INT_AND** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf000, 4)` | Bitwise AND |
| 1460 | `0x3e07d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xf000, 4)` | Integer equality comparison (==) |
| 1461 | `0x3e07d4` | **CBRANCH** | `` | `(ram, 0x3e07ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1462 | `0x3e07d8` | **INT_AND** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffe00000, 4)` | Bitwise AND |
| 1463 | `0x3e07dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffe00000, 4)` | Integer inequality comparison (!=) |
| 1464 | `0x3e07e0` | **CBRANCH** | `` | `(ram, 0x3e07ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x3e07e4` | **INT_AND** | `(unique, 0x10000789, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60000, 4)` | Bitwise AND |
| 1466 | `0x3e07e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000789, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1467 | `0x3e07e8` | **CBRANCH** | `` | `(ram, 0x3e08b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1468 | `0x3e07e8` | **COPY** | `(unique, 0x1000122b, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1469 | `0x3e07f0` | **INT_AND** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 1470 | `0x3e07f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x49443300, 4)` | Integer equality comparison (==) |
| 1471 | `0x3e07fc` | **CBRANCH** | `` | `(ram, 0x3e0344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1472 | `0x3e0804` | **LOAD** | `(unique, 0x1000116b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1473 | `0x3e0804` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000116b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1474 | `0x3e0808` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1475 | `0x3e0808` | **CBRANCH** | `` | `(ram, 0x3e0824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1476 | `0x3e0808` | **INT_RIGHT** | `(unique, 0x100005bb, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1477 | `0x3e0808` | **INT_AND** | `(unique, 0x100005bc, 1)` | `(unique, 0x100005bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 1478 | `0x3e0810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d26, 8)` | Load value from memory address |
| 1479 | `0x3e0810` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x3e0818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1481 | `0x3e0818` | **CBRANCH** | `` | `(ram, 0x3e0824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1482 | `0x3e081c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1483 | `0x3e0820` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1484 | `0x3e0820` | **CBRANCH** | `` | `(ram, 0x3e06fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1485 | `0x3e0824` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100006a6, 8), (unique, 0x100006a6, 8), (unique, 0x100006a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x3e0824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x3e0824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x3e0824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x3e0824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x3e0824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x3e0824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x3e0824` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000fce, 8), (unique, 0x10000fce, 8), (unique, 0x10000fce...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x3e082c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x52494646, 8)` | Integer equality comparison (==) |
| 1494 | `0x3e0830` | **CBRANCH** | `` | `(ram, 0x3e0374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x3e0838` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40e0, 4), (const, 0x10000, 4)` | Signed integer less-than (<) |
| 1496 | `0x3e0838` | **CBRANCH** | `` | `(ram, 0x3e08ac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x3e0838` | **COPY** | `(unique, 0x10001223, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1498 | `0x3e083c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1499 | `0x3e083c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10001223, 4), (unique, 0x10001227, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x3e083c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x3e083c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x3e083c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x3e083c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x3e083c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x3e083c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x3e083c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x3e0840` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x3e0848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1509 | `0x3e0848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x3e084c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10001267, 8)` | Indirect (virtual/computed) function call |
| 1511 | `0x3e084c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3e084c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3e084c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x3e084c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x3e084c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3e084c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3e084c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x3e084c` | **CAST** | `(unique, 0x10001267, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1519 | `0x3e0858` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1520 | `0x3e0858` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1521 | `0x3e085c` | **PIECE** | `(unique, 0x100006ae, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1522 | `0x3e0860` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc00, 4)` | Bitwise AND |
| 1523 | `0x3e0864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc00, 4)` | Integer inequality comparison (!=) |
| 1524 | `0x3e0868` | **CBRANCH** | `` | `(ram, 0x3e089c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1525 | `0x3e086c` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf000, 4)` | Bitwise AND |
| 1526 | `0x3e0870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xf000, 4)` | Integer inequality comparison (!=) |
| 1527 | `0x3e0874` | **CBRANCH** | `` | `(ram, 0x3e089c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1528 | `0x3e0878` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffe00000, 4)` | Bitwise AND |
| 1529 | `0x3e087c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffe00000, 4)` | Integer equality comparison (==) |
| 1530 | `0x3e0880` | **CBRANCH** | `` | `(ram, 0x3e089c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1531 | `0x3e0884` | **INT_AND** | `(unique, 0x100007b5, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60000, 4)` | Bitwise AND |
| 1532 | `0x3e0888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100007b5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1533 | `0x3e0888` | **CBRANCH** | `` | `(ram, 0x3e089c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1534 | `0x3e0890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e1cc0, 8), (register, 0x4000, 8), (unique, 0x100006ae, 8)` | Direct function call |
| 1535 | `0x3e0890` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x3e0890` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x3e0890` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x3e0890` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3e0890` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3e0890` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x3e0890` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3e0898` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1543 | `0x3e0898` | **CBRANCH** | `` | `(ram, 0x3e06dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1544 | `0x3e089c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x3e089c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x3e089c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x3e089c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x3e089c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x3e089c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x3e089c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x3e08a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 1552 | `0x3e08a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40e0, 4), (const, 0xffff, 4)` | Signed integer less-than (<) |
| 1553 | `0x3e08a8` | **CBRANCH** | `` | `(ram, 0x3e083c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x3e08a8` | **COPY** | `(unique, 0x10001227, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1555 | `0x3e08ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x10000, 4)` | Integer equality comparison (==) |
| 1556 | `0x3e08ac` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x3e08ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x3e08ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x3e08ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x3e08ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x3e08ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x3e08ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x3e08ac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x3e08b0` | **CBRANCH** | `` | `(ram, 0x3e0cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x3e08b0` | **COPY** | `(unique, 0x1000122f, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1566 | `0x3e08b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1567 | `0x3e08b4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000122b, 4), (unique, 0x1000122f, 4), (unique, 0x10001233...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x3e08b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x3e08b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x3e08b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x3e08b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x3e08b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x3e08b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x3e08b4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000fce, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x3e08b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1576 | `0x3e08b8` | **CBRANCH** | `` | `(ram, 0x3e0518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x3e08bc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x3e08bc` | **PIECE** | `(unique, 0x100006b6, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1579 | `0x3e08bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x3e08bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x3e08bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x3e08bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x3e08bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x3e08bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x3e08bc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000fce, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x3e08c0` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc00, 4)` | Bitwise AND |
| 1587 | `0x3e08c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc00, 4)` | Integer inequality comparison (!=) |
| 1588 | `0x3e08c8` | **CBRANCH** | `` | `(ram, 0x3e0908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x3e08cc` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf000, 4)` | Bitwise AND |
| 1590 | `0x3e08d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xf000, 4)` | Integer inequality comparison (!=) |
| 1591 | `0x3e08d4` | **CBRANCH** | `` | `(ram, 0x3e0908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1592 | `0x3e08d8` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffe00000, 4)` | Bitwise AND |
| 1593 | `0x3e08dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffe00000, 4)` | Integer equality comparison (==) |
| 1594 | `0x3e08e0` | **CBRANCH** | `` | `(ram, 0x3e0908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x3e08e4` | **INT_AND** | `(unique, 0x100007d9, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60000, 4)` | Bitwise AND |
| 1596 | `0x3e08e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100007d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1597 | `0x3e08e8` | **CBRANCH** | `` | `(ram, 0x3e0908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1598 | `0x3e08f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e1cc0, 8), (register, 0x4000, 8), (unique, 0x100006b6, 8)` | Direct function call |
| 1599 | `0x3e08f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x3e08f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x3e08f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x3e08f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x3e08f4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x3e08f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x3e08f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x3e08fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1607 | `0x3e08fc` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x3e0900` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1609 | `0x3e0900` | **CBRANCH** | `` | `(ram, 0x3e0a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x3e0904` | **PIECE** | `(unique, 0x100006be, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1611 | `0x3e0908` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100006b6, 8), (unique, 0x100006b6, 8), (unique, 0x100006b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x3e0908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x3e0908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x3e0908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x3e0908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x3e0908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x3e0908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x3e0908` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x3e0908` | **COPY** | `(unique, 0x100011d3, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 1620 | `0x3e090c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 1621 | `0x3e090c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1622 | `0x3e0914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x49443300, 4)` | Integer equality comparison (==) |
| 1623 | `0x3e0918` | **CBRANCH** | `` | `(ram, 0x3e0468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x3e0924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x54414700, 4)` | Integer equality comparison (==) |
| 1625 | `0x3e0928` | **CBRANCH** | `` | `(ram, 0x3e09f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1626 | `0x3e0930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1627 | `0x3e0934` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1628 | `0x3e0934` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1629 | `0x3e0934` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1630 | `0x3e0934` | **CBRANCH** | `` | `(ram, 0x3e0940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1631 | `0x3e0934` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1632 | `0x3e0938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1633 | `0x3e093c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1634 | `0x3e093c` | **CBRANCH** | `` | `(ram, 0x3e0644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x3e0940` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100010ab, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1636 | `0x3e0940` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1637 | `0x3e0940` | **INT_EQUAL** | `(unique, 0x100010af, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1638 | `0x3e0940` | **CBRANCH** | `` | `(ram, 0x3e095c, 1), (unique, 0x100010af, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010ab, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010b0, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010b4, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010b8, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010c0, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010c1, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010c2, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x3e0940` | **MULTIEQUAL** | `(unique, 0x100010ca, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x3e0950` | **INT_AND** | `(register, 0x4048, 4)` | `(unique, 0x100010b0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 1648 | `0x3e0954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x626d7000, 4)` | Integer equality comparison (==) |
| 1649 | `0x3e0958` | **CBRANCH** | `` | `(ram, 0x3e0688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1650 | `0x3e095c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000ea1, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1651 | `0x3e095c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1652 | `0x3e095c` | **INT_NOTEQUAL** | `(unique, 0x10000ea0, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1653 | `0x3e095c` | **CBRANCH** | `` | `(ram, 0x3e0c64, 1), (unique, 0x10000ea0, 1)` | Conditional branch based on boolean condition |
| 1654 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000ea1, 4)` | `(register, 0x4040, 4), (unique, 0x100010ab, 4), (unique, 0x100010ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000ea5, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100010b0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000ea9, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100010b4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000ead, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x100010b8, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000eb5, 1)` | `(stack, 0xffffffffffffff80, 1), (unique, 0x100010c0, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000eb6, 1)` | `(stack, 0xffffffffffffff81, 1), (unique, 0x100010c1, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000eb7, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x100010c2, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x3e095c` | **MULTIEQUAL** | `(unique, 0x10000ebf, 8)` | `(ram, 0xe3e340, 8), (unique, 0x100010ca, 8), (unique, 0x100010ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x3e0964` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1663 | `0x3e096c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 1664 | `0x3e096c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ebf, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x3e0970` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000ea1, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1666 | `0x3e0970` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1667 | `0x3e0970` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1668 | `0x3e0970` | **CBRANCH** | `` | `(ram, 0x3e097c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1669 | `0x3e0974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1670 | `0x3e0978` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1671 | `0x3e0978` | **CBRANCH** | `` | `(ram, 0x3e06b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x3e097c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1673 | `0x3e097c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000ea5, 4), (unique, 0x10000ea5, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x3e097c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000ea9, 4), (unique, 0x10000ea9, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x3e097c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000ead, 8), (unique, 0x10000ead, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x3e097c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000eb5, 1), (unique, 0x10000eb5, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x3e097c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000eb6, 1), (unique, 0x10000eb6, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x3e097c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000eb7, 8), (unique, 0x10000eb7, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x3e097c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x3e097c` | **COPY** | `(unique, 0x100011f3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1681 | `0x3e0980` | **MULTIEQUAL** | `(unique, 0x1000121b, 8)` | `(unique, 0x100011f3, 8), (unique, 0x100011fb, 8), (unique, 0x10001203...` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x3e0980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x3e0980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x3e0980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x3e0980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x3e0980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x3e0980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x3e0980` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x3e0980` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000121b, 8)` | Direct copy/assignment of a value |
| 1690 | `0x3e0984` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 1691 | `0x3e0984` | **CBRANCH** | `` | `(ram, 0x3e0990, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x3e098c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 1693 | `0x3e098c` | **CBRANCH** | `` | `(ram, 0x3e04c8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x3e0990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1695 | `0x3e0994` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x3e099c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1697 | `0x3e099c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x3e09a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100012b9, 8)` | Indirect (virtual/computed) function call |
| 1699 | `0x3e09a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x3e09a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x3e09a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x3e09a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3e09a0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3e09a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3e09a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3e09a0` | **CAST** | `(unique, 0x100012b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1707 | `0x3e09ac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1708 | `0x3e09ac` | **CBRANCH** | `` | `(ram, 0x3e0bd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1709 | `0x3e09b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1710 | `0x3e09b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1711 | `0x3e09b4` | **CBRANCH** | `` | `(ram, 0x3e0740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1712 | `0x3e09bc` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc00, 4)` | Bitwise AND |
| 1713 | `0x3e09c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc00, 4)` | Integer inequality comparison (!=) |
| 1714 | `0x3e09c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1715 | `0x3e09c8` | **CBRANCH** | `` | `(ram, 0x3e0980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1716 | `0x3e09c8` | **COPY** | `(unique, 0x100011fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1717 | `0x3e09cc` | **INT_AND** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf000, 4)` | Bitwise AND |
| 1718 | `0x3e09d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xf000, 4)` | Integer inequality comparison (!=) |
| 1719 | `0x3e09d4` | **CBRANCH** | `` | `(ram, 0x3e0980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1720 | `0x3e09d4` | **COPY** | `(unique, 0x10001203, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1721 | `0x3e09d8` | **INT_AND** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffe00000, 4)` | Bitwise AND |
| 1722 | `0x3e09dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffe00000, 4)` | Integer equality comparison (==) |
| 1723 | `0x3e09e0` | **CBRANCH** | `` | `(ram, 0x3e0980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1724 | `0x3e09e0` | **COPY** | `(unique, 0x1000120b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1725 | `0x3e09e4` | **INT_AND** | `(unique, 0x10000805, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60000, 4)` | Bitwise AND |
| 1726 | `0x3e09e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000805, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1727 | `0x3e09e8` | **CBRANCH** | `` | `(ram, 0x3e0980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x3e09e8` | **COPY** | `(unique, 0x10001213, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1729 | `0x3e0a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1730 | `0x3e0a00` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10001173, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1731 | `0x3e0a00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3e0a00` | **INT_RIGHT** | `(unique, 0x10001173, 8)` | `(register, 0x40a8, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1733 | `0x3e0a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1734 | `0x3e0a10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000117b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1735 | `0x3e0a10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3e0a10` | **INT_RIGHT** | `(unique, 0x1000117b, 8)` | `(register, 0x40a8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1737 | `0x3e0a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1738 | `0x3e0a18` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10001183, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1739 | `0x3e0a18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3e0a18` | **INT_RIGHT** | `(unique, 0x10001183, 8)` | `(register, 0x40a8, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1741 | `0x3e0a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1742 | `0x3e0a20` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1743 | `0x3e0a20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3e0a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1745 | `0x3e0a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1746 | `0x3e0a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x3e0a30` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 1748 | `0x3e0a30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3e0a30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3e0a30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3e0a30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3e0a30` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x3e0a30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x3e0a30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3e0a30` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1756 | `0x3e0a38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1757 | `0x3e0a38` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x3e0a40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1759 | `0x3e0a44` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise OR |
| 1760 | `0x3e0a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1761 | `0x3e0a48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x3e0a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1763 | `0x3e0a54` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 1764 | `0x3e0a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1765 | `0x3e0a58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x3e0a60` | **LOAD** | `(unique, 0x1000118b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1767 | `0x3e0a60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000118b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1768 | `0x3e0a64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1769 | `0x3e0a64` | **CBRANCH** | `` | `(ram, 0x3e0480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1770 | `0x3e0a64` | **INT_RIGHT** | `(unique, 0x100005cd, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1771 | `0x3e0a64` | **INT_AND** | `(unique, 0x100005ce, 1)` | `(unique, 0x100005cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 1772 | `0x3e0a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d56, 8)` | Load value from memory address |
| 1773 | `0x3e0a6c` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x3e0a74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1775 | `0x3e0a74` | **CBRANCH** | `` | `(ram, 0x3e0480, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1776 | `0x3e0a94` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100008a6, 8), (const, 0x19, 8), (const...` | Direct function call |
| 1777 | `0x3e0a94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x3e0a94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x3e0a94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x3e0a94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x3e0a94` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x3e0a94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x3e0a94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x3e0a94` | **COPY** | `(unique, 0x100008a6, 8)` | `(const, 0x81e2b4, 8)` | Direct copy/assignment of a value |
| 1785 | `0x3e0a98` | **BRANCH** | `` | `(ram, 0x3e0480, 1)` | Unconditional jump to target address |
| 1786 | `0x3e0aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1787 | `0x3e0aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1788 | `0x3e0aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x3e0aac` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1790 | `0x3e0aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3e0aac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x3e0aac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3e0aac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3e0aac` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x3e0aac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x3e0aac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x3e0ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1798 | `0x3e0ac0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1799 | `0x3e0ac0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1800 | `0x3e0ac0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1801 | `0x3e0ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1802 | `0x3e0ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x3e0ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1804 | `0x3e0ae0` | **PTRSUB** | `(unique, 0x10000d7e, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x3e0ae0` | **PTRADD** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000d7e, 8), (register, 0x4050, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 1806 | `0x3e0ae0` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x3e0ae0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f85, 8), (const, 0x200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x3e0aec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 1809 | `0x3e0aec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3e0aec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3e0aec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3e0aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3e0aec` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3e0aec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3e0aec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3e0af4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1817 | `0x3e0af4` | **CBRANCH** | `` | `(ram, 0x3e0ee8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x3e0b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1819 | `0x3e0b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1820 | `0x3e0b0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x3e0b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1822 | `0x3e0b10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x3e0b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1824 | `0x3e0b18` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 1825 | `0x3e0b1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 1826 | `0x3e0b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1827 | `0x3e0b20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x3e0b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1829 | `0x3e0b28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1830 | `0x3e0b28` | **CBRANCH** | `` | `(ram, 0x3e0d08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1831 | `0x3e0b2c` | **PIECE** | `(unique, 0x100006d6, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1832 | `0x3e0b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100006d6, 8)` | Store value to memory address |
| 1833 | `0x3e0b30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3e0b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1835 | `0x3e0b3c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1836 | `0x3e0b3c` | **CBRANCH** | `` | `(ram, 0x3e0d08, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x3e0b44` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 1838 | `0x3e0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1839 | `0x3e0b48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3e0b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1841 | `0x3e0b58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1842 | `0x3e0b5c` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1843 | `0x3e0b68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1844 | `0x3e0b70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1845 | `0x3e0b74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1846 | `0x3e0b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1847 | `0x3e0b84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1848 | `0x3e0b84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x3e0b84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 1850 | `0x3e0b84` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 1851 | `0x3e0b88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1852 | `0x3e0b88` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 1853 | `0x3e0b88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x3e0b88` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 1855 | `0x3e0b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1856 | `0x3e0b90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1857 | `0x3e0b90` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1858 | `0x3e0b90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100011db, 4), (unique, 0x100011df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x3e0b90` | **COPY** | `(unique, 0x100011db, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1860 | `0x3e0b90` | **COPY** | `(unique, 0x100011df, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1861 | `0x3e0b94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer addition |
| 1862 | `0x3e0b9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x1000126f, 4)` | Signed integer less-than (<) |
| 1863 | `0x3e0b9c` | **CBRANCH** | `` | `(ram, 0x3e0cd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1864 | `0x3e0b9c` | **CAST** | `(unique, 0x1000126f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1865 | `0x3e0bac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1866 | `0x3e0bb0` | **COPY** | `(unique, 0x100011e3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1867 | `0x3e0bb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1868 | `0x3e0bb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100011e3, 8), (unique, 0x100011eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x3e0bb4` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x3e0bb4` | **INT_ADD** | `(unique, 0x10000f95, 8)` | `(register, 0x4040, 8), (const, 0x202, 8)` | Integer addition |
| 1871 | `0x3e0bb4` | **PTRADD** | `(unique, 0x10000f9d, 8)` | `(unique, 0x10000d9e, 8), (register, 0x4050, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 1872 | `0x3e0bb4` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x10000f9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x3e0bb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fa5, 8), (unique, 0x10000f95, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1874 | `0x3e0bb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1875 | `0x3e0bb8` | **CBRANCH** | `` | `(ram, 0x3dfbe4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x3e0bbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1877 | `0x3e0bc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 1878 | `0x3e0bcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10001273, 8)` | Signed integer less-than (<) |
| 1879 | `0x3e0bcc` | **CBRANCH** | `` | `(ram, 0x3e0bb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1880 | `0x3e0bcc` | **COPY** | `(unique, 0x100011eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1881 | `0x3e0bcc` | **CAST** | `(unique, 0x10001273, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1882 | `0x3e0bd8` | **LOAD** | `(unique, 0x10001193, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1883 | `0x3e0bd8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001193, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1884 | `0x3e0bdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005dc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1885 | `0x3e0bdc` | **CBRANCH** | `` | `(ram, 0x3e0c98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1886 | `0x3e0bdc` | **INT_RIGHT** | `(unique, 0x100005db, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1887 | `0x3e0bdc` | **INT_AND** | `(unique, 0x100005dc, 1)` | `(unique, 0x100005db, 1), (const, 0x1, 1)` | Bitwise AND |
| 1888 | `0x3e0be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1889 | `0x3e0be0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x3e0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x3e0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x3e0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x3e0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x3e0be0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x3e0be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1896 | `0x3e0be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x3e0be8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1898 | `0x3e0be8` | **CBRANCH** | `` | `(ram, 0x3e0bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1899 | `0x3e0bf0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1900 | `0x3e0bf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x3e0bf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x3e0bf0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x3e0bf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x3e0bf0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x3e0bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x3e0bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x3e0bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x3e0bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x3e0bf4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x3e0bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 1911 | `0x3e0bf8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x3e0bfc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x3e0c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1914 | `0x3e0c08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1915 | `0x3e0c08` | **CBRANCH** | `` | `(ram, 0x3e0c14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x3e0c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x12, 4)` | Store value to memory address |
| 1917 | `0x3e0c10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3e0c14` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x3e0c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1920 | `0x3e0c1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x3e0c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1922 | `0x3e0c28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x3e0c2c` | **INT_ADD** | `(unique, 0x100012c1, 8)` | `(unique, 0x10000225, 8), (const, 0x28, 8)` | Integer addition |
| 1924 | `0x3e0c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1925 | `0x3e0c2c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x3e0c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x3e0c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x3e0c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x3e0c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x3e0c2c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x3e0c2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012c1, 8)` | Type cast without changing bit representation |
| 1932 | `0x3e0c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer inequality comparison (!=) |
| 1933 | `0x3e0c38` | **CBRANCH** | `` | `(ram, 0x3e0f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x3e0c3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1935 | `0x3e0c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1936 | `0x3e0c60` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 1937 | `0x3e0c64` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000ea1, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1938 | `0x3e0c64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1939 | `0x3e0c64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1940 | `0x3e0c64` | **CBRANCH** | `` | `(ram, 0x3e0ce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x3e0c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000ead, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x3e0c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000eb5, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x3e0c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000eb6, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x3e0c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000eb7, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x3e0c68` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ebf, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x3e0c6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 1947 | `0x3e0c70` | **BRANCH** | `` | `(ram, 0x3e0c88, 1)` | Unconditional jump to target address |
| 1948 | `0x3e0c78` | **LOAD** | `(unique, 0x1000119b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1949 | `0x3e0c78` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000119b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1950 | `0x3e0c7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005de, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1951 | `0x3e0c7c` | **CBRANCH** | `` | `(ram, 0x3e0e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1952 | `0x3e0c7c` | **INT_RIGHT** | `(unique, 0x100005dd, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1953 | `0x3e0c7c` | **INT_AND** | `(unique, 0x100005de, 1)` | `(unique, 0x100005dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 1954 | `0x3e0c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000ecf, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x3e0c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000ed7, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x3e0c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000ed8, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x3e0c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000ed9, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x3e0c80` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ee1, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x3e0c84` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 1960 | `0x3e0c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1961 | `0x3e0c88` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x3e0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x3e0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x3e0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x3e0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x3e0c88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x3e0c88` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x3e0c88` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x3e0c90` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1970 | `0x3e0c94` | **BRANCH** | `` | `(ram, 0x3e0c2c, 1)` | Unconditional jump to target address |
| 1971 | `0x3e0cb4` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100008c6, 8), (const, 0x31, 8), (const...` | Direct function call |
| 1972 | `0x3e0cb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x3e0cb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x3e0cb4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x3e0cb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x3e0cb4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x3e0cb4` | **COPY** | `(unique, 0x100008c6, 8)` | `(const, 0x81e342, 8)` | Direct copy/assignment of a value |
| 1978 | `0x3e0cb8` | **BRANCH** | `` | `(ram, 0x3e0be0, 1)` | Unconditional jump to target address |
| 1979 | `0x3e0cc0` | **LOAD** | `(unique, 0x100011a3, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1980 | `0x3e0cc0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100011a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1981 | `0x3e0cc4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1982 | `0x3e0cc4` | **CBRANCH** | `` | `(ram, 0x3e0ebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1983 | `0x3e0cc4` | **INT_RIGHT** | `(unique, 0x100005df, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1984 | `0x3e0cc4` | **INT_AND** | `(unique, 0x100005e0, 1)` | `(unique, 0x100005df, 1), (const, 0x1, 1)` | Bitwise AND |
| 1985 | `0x3e0cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x3e0cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x3e0cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x3e0cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x3e0cc8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x3e0ccc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1991 | `0x3e0cd0` | **BRANCH** | `` | `(ram, 0x3e0c2c, 1)` | Unconditional jump to target address |
| 1992 | `0x3e0cdc` | **CALL** | `` | `(ram, 0x3d2490, 8), (register, 0x4000, 8)` | Direct function call |
| 1993 | `0x3e0cdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x3e0cdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x3e0cdc` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x3e0cdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x3e0cdc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x3e0ce0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1999 | `0x3e0ce4` | **BRANCH** | `` | `(ram, 0x3e0d0c, 1)` | Unconditional jump to target address |
| 2000 | `0x3e0d00` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x10000ebf, 8), (unique, 0x100008de, 8),...` | Direct function call |
| 2001 | `0x3e0d00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000ead, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x3e0d00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000eb5, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x3e0d00` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000eb6, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x3e0d00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000eb7, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x3e0d00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ebf, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x3e0d00` | **COPY** | `(unique, 0x100008de, 8)` | `(const, 0x81e44f, 8)` | Direct copy/assignment of a value |
| 2007 | `0x3e0d04` | **BRANCH** | `` | `(ram, 0x3e0c68, 1)` | Unconditional jump to target address |
| 2008 | `0x3e0d0c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x3e0d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x3e0d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x3e0d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x3e0d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x3e0d0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x3e0d14` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x3e0d18` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x3e0d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 2017 | `0x3e0d1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x3e0d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2019 | `0x3e0d20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x3e0d28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2021 | `0x3e0d28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9510, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x3e0d2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 2023 | `0x3e0d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2024 | `0x3e0d30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x3e0d30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9510, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x3e0d3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2027 | `0x3e0d3c` | **CBRANCH** | `` | `(ram, 0x3e0dd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2028 | `0x3e0d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2029 | `0x3e0d48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9508, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x3e0d4c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2031 | `0x3e0d50` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 2032 | `0x3e0d54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 2033 | `0x3e0d5c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 2034 | `0x3e0d60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 2035 | `0x3e0d60` | **CBRANCH** | `` | `(ram, 0x3e0dc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2036 | `0x3e0d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2037 | `0x3e0d74` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2038 | `0x3e0d7c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2039 | `0x3e0d7c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2040 | `0x3e0d7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x3e0d80` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2042 | `0x3e0d84` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000127b, 4)` | Sign-extend integer to a larger bit-width |
| 2043 | `0x3e0d84` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x3e0d84` | **CAST** | `(unique, 0x1000127b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2045 | `0x3e0d8c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2046 | `0x3e0d8c` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2047 | `0x3e0d8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x3e0d9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 2049 | `0x3e0d9c` | **PTRADD** | `(unique, 0x10000e16, 8)` | `(unique, 0x10000846, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 2050 | `0x3e0d9c` | **PTRSUB** | `(unique, 0x10000e1e, 8)` | `(unique, 0x10000e16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x3e0d9c` | **PTRADD** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000e1e, 8), (register, 0x4058, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2052 | `0x3e0d9c` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000fb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x3e0d9c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000fbd, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2054 | `0x3e0da4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2055 | `0x3e0da4` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x3e0da4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000084e, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x3e0dac` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x1000127f, 4)` | Sign-extend integer to a larger bit-width |
| 2058 | `0x3e0dac` | **INT_MULT** | `(unique, 0x1a5e00, 8)` | `(unique, 0x1a3900, 8), (const, 0x8, 8)` | Integer multiplication |
| 2059 | `0x3e0dac` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x10000856, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2060 | `0x3e0dac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001283, 8)` | Load value from memory address |
| 2061 | `0x3e0dac` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(const, 0x0, 8), (const, 0x81cde0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x3e0dac` | **CAST** | `(unique, 0x1000127f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2063 | `0x3e0dac` | **CAST** | `(unique, 0x10001283, 8)` | `(unique, 0x1a6000, 8)` | Type cast without changing bit representation |
| 2064 | `0x3e0db0` | **INT_SEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Sign-extend integer to a larger bit-width |
| 2065 | `0x3e0db4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 2066 | `0x3e0db4` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4070, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 2067 | `0x3e0db8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 2068 | `0x3e0dbc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 2069 | `0x3e0dc0` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 2070 | `0x3e0dc4` | **FLOAT_DIV** | `(register, 0x5100, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point division |
| 2071 | `0x3e0dc8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5100, 8)` | Floating-point addition |
| 2072 | `0x3e0dc8` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x3e0dcc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x23700, 8)` | P-code operation |
| 2074 | `0x3e0dd0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 2075 | `0x3e0dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 2076 | `0x3e0dd4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x3e0dd8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x3e0ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2079 | `0x3e0de0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2080 | `0x3e0de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2081 | `0x3e0de4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x3e0dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2083 | `0x3e0df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2084 | `0x3e0df0` | **CBRANCH** | `` | `(ram, 0x3e0e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x3e0df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2086 | `0x3e0df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2087 | `0x3e0dfc` | **CBRANCH** | `` | `(ram, 0x3e0e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2088 | `0x3e0e04` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2089 | `0x3e0e04` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2090 | `0x3e0e04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x3e0e0c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x3e0e10` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 2093 | `0x3e0e10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x3e0e10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x3e0e10` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x3e0e10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x3e0e10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x3e0e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2099 | `0x3e0e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x3e0e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x3e0e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x3e0e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x3e0e14` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x3e0e18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2105 | `0x3e0e18` | **CBRANCH** | `` | `(ram, 0x3e0e24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2106 | `0x3e0e1c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 2107 | `0x3e0e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2108 | `0x3e0e20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x3e0e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2110 | `0x3e0e24` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x3e0e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2112 | `0x3e0e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x3e0e2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2114 | `0x3e0e2c` | **CBRANCH** | `` | `(ram, 0x3e0e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2115 | `0x3e0e34` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2116 | `0x3e0e34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x3e0e34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x3e0e34` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x3e0e34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x3e0e34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x3e0e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x3e0e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x3e0e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x3e0e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x3e0e38` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x3e0e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011ab, 8), (const, 0x1, 4)` | Store value to memory address |
| 2127 | `0x3e0e40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x3e0e40` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 2129 | `0x3e0e40` | **PTRSUB** | `(unique, 0x100011b3, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x3e0e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b3, 8), (const, 0x1, 4)` | Store value to memory address |
| 2131 | `0x3e0e44` | **BRANCH** | `` | `(ram, 0x3df974, 1)` | Unconditional jump to target address |
| 2132 | `0x3e0e64` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x10000ee1, 8), (unique, 0x100008d6, 8),...` | Direct function call |
| 2133 | `0x3e0e64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000ecf, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x3e0e64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(unique, 0x10000ed7, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x3e0e64` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(unique, 0x10000ed8, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x3e0e64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000ed9, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x3e0e64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ee1, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x3e0e64` | **COPY** | `(unique, 0x100008d6, 8)` | `(const, 0x81e397, 8)` | Direct copy/assignment of a value |
| 2139 | `0x3e0e68` | **BRANCH** | `` | `(ram, 0x3e0c80, 1)` | Unconditional jump to target address |
| 2140 | `0x3e0e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2141 | `0x3e0e70` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x3e0e78` | **LOAD** | `(unique, 0x100011bb, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2143 | `0x3e0e78` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100011bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2144 | `0x3e0e7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2145 | `0x3e0e7c` | **CBRANCH** | `` | `(ram, 0x3e0eb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2146 | `0x3e0e7c` | **INT_RIGHT** | `(unique, 0x100005e1, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2147 | `0x3e0e7c` | **INT_AND** | `(unique, 0x100005e2, 1)` | `(unique, 0x100005e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 2148 | `0x3e0e90` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x231, 4)` | Direct copy/assignment of a value |
| 2149 | `0x3e0e94` | **BRANCH** | `` | `(ram, 0x3e0f04, 1)` | Unconditional jump to target address |
| 2150 | `0x3e0e98` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| 2151 | `0x3e0e9c` | **BRANCH** | `` | `(ram, 0x3e0be0, 1)` | Unconditional jump to target address |
| 2152 | `0x3e0ea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2153 | `0x3e0ea4` | **CBRANCH** | `` | `(ram, 0x3e0be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2154 | `0x3e0eac` | **LOAD** | `(unique, 0x100011c3, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2155 | `0x3e0eac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100011c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2156 | `0x3e0eb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2157 | `0x3e0eb0` | **CBRANCH** | `` | `(ram, 0x3e0ef0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2158 | `0x3e0eb0` | **INT_RIGHT** | `(unique, 0x100005e3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2159 | `0x3e0eb0` | **INT_AND** | `(unique, 0x100005e4, 1)` | `(unique, 0x100005e3, 1), (const, 0x1, 1)` | Bitwise AND |
| 2160 | `0x3e0eb4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2161 | `0x3e0eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x3e0eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x3e0eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x3e0eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x3e0eb4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x3e0eb8` | **BRANCH** | `` | `(ram, 0x3e0be0, 1)` | Unconditional jump to target address |
| 2167 | `0x3e0ed4` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000886, 8), (con...` | Direct function call |
| 2168 | `0x3e0ed4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x3e0ed4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x3e0ed4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x3e0ed4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x3e0ed4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x3e0ed4` | **COPY** | `(unique, 0x10000886, 8)` | `(const, 0x81e147, 8)` | Direct copy/assignment of a value |
| 2174 | `0x3e0ed8` | **BRANCH** | `` | `(ram, 0x3e0cc8, 1)` | Unconditional jump to target address |
| 2175 | `0x3e0ee0` | **LOAD** | `(unique, 0x100011cb, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2176 | `0x3e0ee0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100011cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2177 | `0x3e0ee4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2178 | `0x3e0ee4` | **CBRANCH** | `` | `(ram, 0x3e0f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2179 | `0x3e0ee4` | **INT_RIGHT** | `(unique, 0x100005e5, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2180 | `0x3e0ee4` | **INT_AND** | `(unique, 0x100005e6, 1)` | `(unique, 0x100005e5, 1), (const, 0x1, 1)` | Bitwise AND |
| 2181 | `0x3e0f00` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x238, 4)` | Direct copy/assignment of a value |
| 2182 | `0x3e0f04` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x3e0f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x3e0f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x3e0f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x3e0f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x3e0f04` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x3e0f08` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000088e, 8), (reg...` | Direct function call |
| 2189 | `0x3e0f08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x3e0f08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x3e0f08` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x3e0f08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x3e0f08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x3e0f08` | **COPY** | `(unique, 0x1000088e, 8)` | `(const, 0x81e1d5, 8)` | Direct copy/assignment of a value |
| 2195 | `0x3e0f0c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2196 | `0x3e0f10` | **BRANCH** | `` | `(ram, 0x3e0be0, 1)` | Unconditional jump to target address |
| 2197 | `0x3e0f2c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000896, 8), (con...` | Direct function call |
| 2198 | `0x3e0f2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1094, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x3e0f2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1094, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x3e0f2c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1094, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x3e0f2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1094, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x3e0f2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1094, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x3e0f2c` | **COPY** | `(unique, 0x10000896, 8)` | `(const, 0x81e1d5, 8)` | Direct copy/assignment of a value |
| 2204 | `0x3e0f30` | **BRANCH** | `` | `(ram, 0x3e0ee8, 1)` | Unconditional jump to target address |
| 2205 | `0x3e0f34` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2206 | `0x3e0f34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2207 | `0x3e0f34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x3e0f34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x3e0f34` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x3e0f34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x3e0f34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x3e0f34` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar22 | (unique, 0x4a100, 1) | ? | — | 195 | 14171 | 13976 |
| uVar23 | (unique, 0x4a100, 1) | ? | — | 198 | 14171 | 13973 |
| puVar20 | (unique, 0x24100, 8) | ? | — | 2413 | 22480 | 20067 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 77 | 828 | 751 |
| piVar18 | (unique, 0x24100, 8) | ? | — | 1780 | 22061 | 20281 |
| pmVar19 | (unique, 0x24100, 8) | ? | — | 2536 | 22062 | 19526 |
| poVar16 | (unique, 0x24100, 8) | ? | — | 1764 | 22054 | 20290 |
| pprVar17 | (unique, 0x24100, 8) | ? | — | 747 | 22060 | 21313 |
| piVar14 | (unique, 0x24100, 8) | ? | — | 1699 | 22050 | 20351 |
| ppuVar15 | (unique, 0x24100, 8) | ? | — | 1739 | 22051 | 20312 |
| piVar12 | (unique, 0x24100, 8) | ? | — | 1600 | 22033 | 20433 |
| piVar13 | (unique, 0x24100, 8) | ? | — | 2738 | 22273 | 19535 |
| pcVar10 | (unique, 0x24100, 8) | ? | — | 797 | 22026 | 21229 |
| piVar11 | (unique, 0x24100, 8) | ? | — | 1609 | 22227 | 20618 |
| plVar8 | (unique, 0x24100, 8) | ? | — | 922 | 22226 | 21304 |
| pmVar9 | (unique, 0x24100, 8) | ? | — | 22025 | 22130 | 105 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 830 | 22021 | 21191 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 858 | 22022 | 21164 |
| plVar4 | (unique, 0x24100, 8) | ? | — | 93 | 22225 | 22132 |
| piVar5 | (unique, 0x24100, 8) | ? | — | 836 | 22020 | 21184 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 64 | 22004 | 21940 |
| piVar3 | (unique, 0x24100, 8) | ? | — | 77 | 22005 | 21928 |
| pbVar1 | (unique, 0x22800, 8) | ? | — | 3408 | 3421 | 13 |
| pbVar1 | (unique, 0x22800, 8) | ? | — | 3278 | 3291 | 13 |
| uStack_8c | (unique, 0x10000e5b, 4) | ? | — | 19306 | 22164 | 2858 |
| uStack_8c | (unique, 0x10000e82, 4) | ? | — | 19310 | 22173 | 2863 |
| uStack_8c | (unique, 0x10000ea9, 4) | ? | — | 19330 | 22182 | 2852 |
| uStack_8c | (unique, 0x10000ecb, 4) | ? | — | 19378 | 22189 | 2811 |
| uStack_8c | (unique, 0x10001028, 4) | ? | — | 19355 | 22297 | 2942 |
| uStack_8c | (unique, 0x1000108d, 4) | ? | — | 19308 | 22367 | 3059 |
| uStack_8c | (unique, 0x100010b4, 4) | ? | — | 19328 | 22376 | 3048 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19350 | 19350 | 0 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19296 | 19350 | 54 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19301 | 19360 | 59 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19302 | 22297 | 2995 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19355 | 22367 | 3012 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19303 | 22297 | 2994 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19304 | 22164 | 2860 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19306 | 19342 | 36 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19304 | 19345 | 41 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19307 | 19348 | 41 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19348 | 22367 | 3019 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19308 | 19359 | 51 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19309 | 19359 | 50 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19309 | 19357 | 48 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19357 | 22173 | 2816 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19351 | 19352 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19311 | 19352 | 41 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19312 | 19346 | 34 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19314 | 19344 | 30 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19315 | 19341 | 26 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19317 | 19340 | 23 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19318 | 19339 | 21 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19319 | 19349 | 30 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19319 | 19349 | 30 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19349 | 19350 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19311 | 19346 | 35 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19312 | 19313 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19313 | 19344 | 31 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19314 | 19341 | 27 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19315 | 19316 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19316 | 19340 | 24 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19318 | 19338 | 20 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19310 | 19351 | 41 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19317 | 19339 | 22 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19302 | 22297 | 2995 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19307 | 19345 | 38 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19345 | 22367 | 3022 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19305 | 22164 | 2859 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19279 | 19350 | 71 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19386 | 19388 | 2 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19282 | 19388 | 106 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19145 | 19388 | 243 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19283 | 19366 | 83 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19350 | 19366 | 16 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19281 | 19386 | 105 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19284 | 19366 | 82 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19323 | 19350 | 27 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19277 | 19397 | 120 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19277 | 19397 | 120 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19278 | 19397 | 119 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19278 | 19378 | 100 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19333 | 22189 | 2856 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19333 | 22189 | 2856 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19378 | 19381 | 3 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19288 | 19363 | 75 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19289 | 19290 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19290 | 19291 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19291 | 19292 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19292 | 19293 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19293 | 19363 | 70 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19326 | 19327 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19327 | 22376 | 3049 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19328 | 22182 | 2854 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19330 | 19387 | 57 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19147 | 19394 | 247 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19295 | 19363 | 68 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19148 | 19394 | 246 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19281 | 19394 | 113 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19285 | 19379 | 94 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19150 | 19372 | 222 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19286 | 19373 | 87 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19372 | 19380 | 8 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19373 | 19380 | 7 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19146 | 19373 | 227 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19151 | 19395 | 244 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19152 | 19395 | 243 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19323 | 22376 | 3053 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19382 | 19387 | 5 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19331 | 19383 | 52 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19331 | 19383 | 52 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19324 | 19350 | 26 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19325 | 19350 | 25 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19299 | 19300 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 19155 | 19360 | 205 |
| fr | (register, 0x4000, 8) | ? | — | 755 | 22443 | 21688 |
| fVar50 | (unique, 0x10001237, 4) | ? | — | 13853 | 22464 | 8611 |
| fVar50 | (unique, 0x1000123b, 4) | ? | — | 13853 | 22465 | 8612 |
| fVar50 | (unique, 0x1000123f, 4) | ? | — | 13853 | 22466 | 8613 |
| fVar50 | (register, 0x5120, 4) | ? | — | 13853 | 22467 | 8614 |
| dVar48 | (register, 0x5100, 8) | ? | — | 2118 | 12933 | 10815 |
| dVar48 | (register, 0x5100, 8) | ? | — | 684 | 12933 | 12249 |
| dVar48 | (register, 0x5100, 8) | ? | — | 2114 | 12933 | 10819 |
| local_90 | (unique, 0x10000e57, 4) | ? | — | 19185 | 22163 | 2978 |
| local_90 | (unique, 0x10000e7e, 4) | ? | — | 19189 | 22172 | 2983 |
| local_90 | (unique, 0x10000ea5, 4) | ? | — | 19209 | 22181 | 2972 |
| local_90 | (unique, 0x10000ec7, 4) | ? | — | 19257 | 22188 | 2931 |
| local_90 | (unique, 0x10001024, 4) | ? | — | 19234 | 22296 | 3062 |
| local_90 | (unique, 0x10001089, 4) | ? | — | 19187 | 22366 | 3179 |
| local_90 | (unique, 0x100010b0, 4) | ? | — | 19207 | 22375 | 3168 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19229 | 19229 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19175 | 19229 | 54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19180 | 19239 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19181 | 22296 | 3115 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19234 | 22366 | 3132 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19182 | 22296 | 3114 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19183 | 22163 | 2980 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19185 | 19221 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19183 | 19224 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19186 | 19227 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19227 | 22366 | 3139 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19187 | 19238 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19188 | 19238 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19188 | 19236 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19236 | 22172 | 2936 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19230 | 19231 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19190 | 19231 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19191 | 19225 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19193 | 19223 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19194 | 19220 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19196 | 19219 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19197 | 19218 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19198 | 19228 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19198 | 19228 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19228 | 19229 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19190 | 19225 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19191 | 19192 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19192 | 19223 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19193 | 19220 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19194 | 19195 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19195 | 19219 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19197 | 19217 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19189 | 19230 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19196 | 19218 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19181 | 22296 | 3115 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19186 | 19224 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19224 | 22366 | 3142 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19184 | 22163 | 2979 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19158 | 19229 | 71 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19265 | 19267 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19161 | 19267 | 106 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19145 | 19267 | 122 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19162 | 19245 | 83 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19229 | 19245 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19160 | 19265 | 105 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19163 | 19245 | 82 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19202 | 19229 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19156 | 19276 | 120 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19156 | 19276 | 120 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19157 | 19276 | 119 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19157 | 19257 | 100 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19212 | 22188 | 2976 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19212 | 22188 | 2976 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19257 | 19260 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19167 | 19242 | 75 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19168 | 19169 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19169 | 19170 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19170 | 19171 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19171 | 19172 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4186 | 19242 | 15056 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19205 | 19206 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19206 | 22375 | 3169 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19207 | 22181 | 2974 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19209 | 19266 | 57 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19147 | 19273 | 126 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19174 | 19242 | 68 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4609 | 21933 | 17324 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19160 | 19273 | 113 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19164 | 19258 | 94 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19150 | 21939 | 2789 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19165 | 19252 | 87 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19251 | 19259 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19252 | 19259 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19146 | 21925 | 2779 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19151 | 21945 | 2794 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19152 | 19274 | 122 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19202 | 22375 | 3173 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19261 | 19266 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19210 | 19262 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19210 | 21953 | 2743 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19203 | 19229 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19204 | 19229 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19178 | 19179 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 19155 | 19239 | 84 |
| fVar49 | (unique, 0x10001243, 4) | ? | — | 13854 | 22467 | 8613 |
| fVar49 | (register, 0x5120, 4) | ? | — | 2729 | 13854 | 11125 |
| fVar49 | (register, 0x5120, 4) | ? | — | 13852 | 13854 | 2 |
| fVar49 | (register, 0x5120, 4) | ? | — | 13852 | 22466 | 8614 |
| fVar49 | (register, 0x5120, 4) | ? | — | 13313 | 13852 | 539 |
| fVar49 | (register, 0x5120, 4) | ? | — | 2644 | 13860 | 11216 |
| fVar49 | (register, 0x5120, 4) | ? | — | 13311 | 13860 | 549 |
| local_88 | (unique, 0x10000e5f, 8) | ? | — | 19427 | 22165 | 2738 |
| local_88 | (unique, 0x10000e86, 8) | ? | — | 19431 | 22174 | 2743 |
| local_88 | (unique, 0x10000ead, 8) | ? | — | 19450 | 22183 | 2733 |
| local_88 | (unique, 0x10000ecf, 8) | ? | — | 19455 | 22190 | 2735 |
| local_88 | (unique, 0x1000102c, 8) | ? | — | 19476 | 22298 | 2822 |
| local_88 | (unique, 0x10001091, 8) | ? | — | 19429 | 22368 | 2939 |
| local_88 | (unique, 0x100010b8, 8) | ? | — | 19449 | 22377 | 2928 |
| local_88 | (register, 0x4048, 8) | ? | — | 2424 | 19467 | 17043 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19457 | 19486 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19457 | 19486 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19486 | 19506 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19417 | 19489 | 72 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19422 | 19481 | 59 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19423 | 22298 | 2875 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19476 | 22368 | 2892 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19424 | 22298 | 2874 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19425 | 22165 | 2740 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19427 | 19463 | 36 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19425 | 19466 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19428 | 19469 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19469 | 22368 | 2899 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19429 | 19480 | 51 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19430 | 19480 | 50 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19430 | 19478 | 48 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19478 | 22174 | 2696 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19472 | 19473 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19459 | 19473 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19433 | 19467 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19435 | 19465 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19436 | 19462 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19438 | 19461 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19439 | 19460 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19440 | 19470 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19440 | 19470 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19470 | 19471 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19432 | 19467 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19433 | 19434 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19434 | 19465 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19435 | 19462 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19436 | 19437 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19437 | 19461 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19439 | 19459 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19431 | 19472 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19438 | 19460 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19423 | 22298 | 2875 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19428 | 19466 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19466 | 22368 | 2902 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19426 | 22165 | 2739 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19400 | 19489 | 89 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19507 | 19509 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19403 | 19509 | 106 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19403 | 19509 | 106 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19404 | 19489 | 85 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19471 | 19487 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19402 | 19507 | 105 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19405 | 19487 | 82 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19444 | 19489 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19398 | 19518 | 120 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19398 | 19518 | 120 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19399 | 19518 | 119 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19399 | 19499 | 100 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19454 | 22190 | 2736 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19454 | 22190 | 2736 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19499 | 19502 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19409 | 19484 | 75 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4059 | 19410 | 15351 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19410 | 19489 | 79 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19411 | 19491 | 80 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19412 | 19489 | 77 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19413 | 19414 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4143 | 19491 | 15348 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19447 | 19448 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19448 | 22377 | 2929 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19449 | 22183 | 2734 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19451 | 19508 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19401 | 19515 | 114 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19416 | 19484 | 68 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19400 | 19515 | 115 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19402 | 19515 | 113 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19406 | 19500 | 94 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19406 | 19493 | 87 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19407 | 19494 | 87 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19493 | 19501 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19408 | 19505 | 97 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19409 | 19494 | 85 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19419 | 19516 | 97 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19419 | 19516 | 97 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19444 | 22377 | 2933 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19503 | 19508 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19452 | 19504 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19452 | 19504 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19445 | 19489 | 44 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19446 | 19471 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19420 | 19421 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19421 | 19492 | 71 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19456 | 19517 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19456 | 19517 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19506 | 19517 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19458 | 19506 | 48 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19496 | 19510 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19495 | 19496 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19496 | 19506 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19453 | 19489 | 36 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19505 | 19506 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19441 | 19492 | 51 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19450 | 19510 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19442 | 19492 | 50 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19442 | 19488 | 46 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19443 | 19488 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19443 | 19485 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19485 | 19486 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19455 | 19495 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19489 | 19491 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19408 | 19505 | 97 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19415 | 19490 | 75 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19415 | 19489 | 74 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19418 | 19489 | 71 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 19458 | 19458 | 0 |
| iVar47 | (unique, 0x22f00, 4) | ? | — | 1063 | 22460 | 21397 |
| iVar47 | (unique, 0x1000122b, 4) | ? | — | 13732 | 22461 | 8729 |
| iVar47 | (unique, 0x1000122f, 4) | ? | — | 13732 | 22462 | 8730 |
| iVar47 | (unique, 0x10001233, 4) | ? | — | 13732 | 22463 | 8731 |
| iVar47 | (register, 0x4010, 4) | ? | — | 4317 | 14053 | 9736 |
| iVar47 | (register, 0x4010, 4) | ? | — | 14051 | 14053 | 2 |
| iVar47 | (register, 0x4010, 4) | ? | — | 14052 | 14053 | 1 |
| iVar47 | (register, 0x40e0, 4) | ? | — | 1075 | 22462 | 21387 |
| iVar47 | (register, 0x40e0, 4) | ? | — | 13727 | 13728 | 1 |
| iVar47 | (register, 0x40e0, 4) | ? | — | 13726 | 13727 | 1 |
| iVar47 | (register, 0x40e0, 4) | ? | — | 13725 | 13726 | 1 |
| iVar47 | (register, 0x40e0, 4) | ? | — | 13726 | 13733 | 7 |
| iVar47 | (register, 0x40e0, 4) | ? | — | 13726 | 13733 | 7 |
| iVar47 | (register, 0x40e0, 4) | ? | — | 976 | 22461 | 21485 |
| param3 | (register, 0x5000, 8) | ? | — | 3509 | 3683 | 174 |
| local_78 | (unique, 0x10000e69, 8) | ? | — | 19790 | 22168 | 2378 |
| local_78 | (unique, 0x10000e90, 8) | ? | — | 19794 | 22177 | 2383 |
| local_78 | (unique, 0x10000eb7, 8) | ? | — | 19813 | 22186 | 2373 |
| local_78 | (unique, 0x10000ed9, 8) | ? | — | 19818 | 22193 | 2375 |
| local_78 | (unique, 0x10001036, 8) | ? | — | 19839 | 22301 | 2462 |
| local_78 | (unique, 0x1000109b, 8) | ? | — | 19792 | 22371 | 2579 |
| local_78 | (unique, 0x100010c2, 8) | ? | — | 19812 | 22380 | 2568 |
| local_78 | (register, 0x4048, 8) | ? | — | 50 | 19849 | 19799 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19820 | 19849 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19849 | 19869 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19780 | 19852 | 72 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19785 | 19844 | 59 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19786 | 22301 | 2515 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19839 | 22371 | 2532 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19787 | 22301 | 2514 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19788 | 22168 | 2380 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19790 | 19826 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19788 | 19829 | 41 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19791 | 19832 | 41 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19832 | 22371 | 2539 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19792 | 19843 | 51 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19793 | 19843 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19793 | 19841 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19841 | 22177 | 2336 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19835 | 19836 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19795 | 19836 | 41 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19796 | 19830 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19798 | 19828 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19799 | 19825 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19801 | 19824 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19802 | 19823 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19803 | 19833 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19803 | 19833 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19833 | 19834 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19795 | 19830 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19796 | 19797 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19797 | 19828 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19798 | 19825 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19799 | 19800 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19800 | 19824 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19802 | 19822 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19794 | 19835 | 41 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19801 | 19823 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19786 | 22301 | 2515 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19791 | 19829 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19829 | 22371 | 2542 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19789 | 22168 | 2379 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19763 | 19852 | 89 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19870 | 19872 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19766 | 19872 | 106 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19766 | 19872 | 106 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19767 | 19852 | 85 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19834 | 19850 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19765 | 19870 | 105 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19768 | 19850 | 82 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19807 | 19852 | 45 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19761 | 19881 | 120 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19761 | 19881 | 120 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19762 | 19881 | 119 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19762 | 19862 | 100 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19817 | 22193 | 2376 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19817 | 22193 | 2376 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19862 | 19865 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19772 | 19847 | 75 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19773 | 19852 | 79 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19774 | 19854 | 80 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19775 | 19852 | 77 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19776 | 19777 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19777 | 19854 | 77 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19810 | 19811 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19811 | 22380 | 2569 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19812 | 22186 | 2374 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19814 | 19871 | 57 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19764 | 19878 | 114 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19779 | 19847 | 68 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19763 | 19878 | 115 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19765 | 19878 | 113 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19769 | 19863 | 94 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19769 | 19856 | 87 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19770 | 19857 | 87 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19856 | 19864 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19771 | 19868 | 97 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19772 | 19857 | 85 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19782 | 19879 | 97 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19782 | 19879 | 97 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19807 | 22380 | 2573 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19866 | 19871 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19815 | 19867 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19815 | 19867 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19808 | 19852 | 44 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19809 | 19834 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19783 | 19784 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19784 | 19855 | 71 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19819 | 19880 | 61 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19819 | 19880 | 61 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19869 | 19880 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 280 | 19869 | 19589 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19859 | 19873 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19858 | 19859 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19859 | 19869 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19816 | 19852 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19868 | 19869 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19804 | 19855 | 51 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19813 | 19873 | 60 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19805 | 19855 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19805 | 19851 | 46 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19806 | 19851 | 45 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19806 | 19848 | 42 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19848 | 19849 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19818 | 19858 | 40 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19852 | 19854 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19771 | 19868 | 97 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19778 | 19853 | 75 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19778 | 19852 | 74 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19781 | 19852 | 71 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 19821 | 19821 | 0 |
| puVar45 | (register, 0x40a0, 8) | ? | — | 3344 | 3364 | 20 |
| p_Var46 | (register, 0x40a0, 8) | ? | — | 4120 | 4130 | 10 |
| lVar43 | (unique, 0x23700, 8) | ? | — | 1883 | 22452 | 20569 |
| lVar43 | (unique, 0x23700, 8) | ? | — | 2653 | 11115 | 8462 |
| lVar43 | (unique, 0x23700, 8) | ? | — | 2569 | 11115 | 8546 |
| lVar43 | (unique, 0x23700, 8) | ? | — | 1292 | 22457 | 21165 |
| lVar43 | (unique, 0x100011f3, 8) | ? | — | 9613 | 22453 | 12840 |
| lVar43 | (unique, 0x100011fb, 8) | ? | — | 9613 | 22454 | 12841 |
| lVar43 | (unique, 0x10001203, 8) | ? | — | 9613 | 22455 | 12842 |
| lVar43 | (unique, 0x1000120b, 8) | ? | — | 9613 | 22456 | 12843 |
| lVar43 | (unique, 0x10001213, 8) | ? | — | 9613 | 22457 | 12844 |
| lVar43 | (unique, 0x1000121b, 8) | ? | — | 9613 | 22458 | 12845 |
| lVar43 | (register, 0x4050, 8) | ? | — | 1958 | 1994 | 36 |
| lVar43 | (register, 0x40a8, 8) | ? | — | 11072 | 11115 | 43 |
| lVar43 | (register, 0x40a8, 8) | ? | — | 11114 | 14075 | 2961 |
| local_80 | (unique, 0x4a100, 1) | ? | — | 19553 | 22420 | 2867 |
| local_80 | (unique, 0x10000e67, 1) | ? | — | 19548 | 22166 | 2618 |
| local_80 | (unique, 0x10000e8e, 1) | ? | — | 19552 | 22175 | 2623 |
| local_80 | (unique, 0x10000eb5, 1) | ? | — | 19571 | 22184 | 2613 |
| local_80 | (unique, 0x10000ed7, 1) | ? | — | 19576 | 22191 | 2615 |
| local_80 | (unique, 0x10001034, 1) | ? | — | 19597 | 22299 | 2702 |
| local_80 | (unique, 0x10001099, 1) | ? | — | 19550 | 22369 | 2819 |
| local_80 | (unique, 0x100010c0, 1) | ? | — | 19570 | 22378 | 2808 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 19578 | 19607 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 19578 | 19607 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 19607 | 19627 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 19538 | 19610 | 72 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 19543 | 19602 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 19544 | 22299 | 2755 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 19597 | 22369 | 2772 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar29 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |
| iVar28 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_8c | (unique, 0x10000e5b, 4) | 0x3e033c | INDIRECT@0x3dfdf8, MULTIEQUAL@0x3dfe40 |
| uStack_8c | (unique, 0x10000e82, 4) | 0x3dfe9c | INDIRECT@0x3e0284, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfec0 |
| uStack_8c | (unique, 0x10000ea9, 4) | 0x3e095c | INDIRECT@0x3e06d4, MULTIEQUAL@0x3e097c, MULTIEQUAL@0x3e097c |
| uStack_8c | (unique, 0x10000ecb, 4) | 0x3e04e0 | MULTIEQUAL@0x3e0510 |
| uStack_8c | (unique, 0x10001028, 4) | 0x3dfd68 | MULTIEQUAL@0x3dfcdc, MULTIEQUAL@0x3dfd6c |
| uStack_8c | (unique, 0x1000108d, 4) | 0x3dfe60 | INDIRECT@0x3dfe78, MULTIEQUAL@0x3dfe88, MULTIEQUAL@0x3dfe9c |
| uStack_8c | (unique, 0x100010b4, 4) | 0x3e0940 | INDIRECT@0x3e06a4, MULTIEQUAL@0x3e095c, MULTIEQUAL@0x3e095c |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfcc4 | INDIRECT@0x3e02cc, INDIRECT@0x3dfd48, MULTIEQUAL@0x3dfd68, MULTIEQUAL@0x3dfd68, MULTIEQ... |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfcdc | MULTIEQUAL@0x3dfe60 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfd6c | INDIRECT@0x3dfe34, INDIRECT@0x3e032c, MULTIEQUAL@0x3e033c, MULTIEQUAL@0x3dfe40, MULTIEQ... |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfe40 | MULTIEQUAL@0x3dfe5c, MULTIEQUAL@0x3dfe5c, INDIRECT@0x3e02f8 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfe5c | MULTIEQUAL@0x3dfe60 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfe88 | INDIRECT@0x3dfe90 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfe94 | MULTIEQUAL@0x3dfe9c |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfebc | MULTIEQUAL@0x3dfec0 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dfec0 | INDIRECT@0x3e014c, MULTIEQUAL@0x3dff08, MULTIEQUAL@0x3dff08, MULTIEQUAL@0x3e00f4 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dff08 | INDIRECT@0x3e0180, MULTIEQUAL@0x3dff28, MULTIEQUAL@0x3dff28 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dff28 | INDIRECT@0x3e01b8, MULTIEQUAL@0x3dff7c, MULTIEQUAL@0x3dff7c |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3dff7c | INDIRECT@0x3e01e0, MULTIEQUAL@0x3e0048, MULTIEQUAL@0x3e0048 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0048 | INDIRECT@0x3e02a4, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e00d8 | INDIRECT@0x3e023c, MULTIEQUAL@0x3e00f4, MULTIEQUAL@0x3e00f4 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e00f4 | INDIRECT@0x3e0128, MULTIEQUAL@0x3e012c |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e012c | MULTIEQUAL@0x3e0480 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e02fc | MULTIEQUAL@0x3dfe60 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0398 | MULTIEQUAL@0x3e03a8 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e03a8 | INDIRECT@0x3e03b0 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0418 | MULTIEQUAL@0x3e0480 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0480 | INDIRECT@0x3e0490, MULTIEQUAL@0x3e0498 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0498 | INDIRECT@0x3e04ac |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e04cc | INDIRECT@0x3e0500, MULTIEQUAL@0x3e04e0, MULTIEQUAL@0x3e04e0 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0510 | MULTIEQUAL@0x3e0744 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0744 | PIECE@0x3e0754, PIECE@0x3e07bc, INDIRECT@0x3e034c, INDIRECT@0x3e0714, MULTIEQUAL@0x3e08... |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0824 | INDIRECT@0x3e043c, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTI... |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e083c | INDIRECT@0x3e084c |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e089c | MULTIEQUAL@0x3e083c, MULTIEQUAL@0x3e08ac |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e08ac | MULTIEQUAL@0x3e08b4 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e08b4 | PIECE@0x3e0528, INDIRECT@0x3e055c, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTIEQUAL... |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e08bc | PIECE@0x3e08bc, INDIRECT@0x3e08f4, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTIEQUAL... |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0908 | INDIRECT@0x3e0470, INDIRECT@0x3e0a30, INDIRECT@0x3e065c, MULTIEQUAL@0x3e0940, MULTIEQUA... |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e097c | MULTIEQUAL@0x3e0980 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x3e0980 | INDIRECT@0x3e09a0, MULTIEQUAL@0x3e04cc |
| fVar50 | (register, 0x5120, 4) | 0x3e0028 | COPY@0x3e0028 |
| dVar48 | (register, 0x5100, 8) | 0x3e0dc8 | FLOAT_ADD@0x3e0dc8 |
| local_90 | (unique, 0x10000e57, 4) | 0x3e033c | INDIRECT@0x3dfdf8, MULTIEQUAL@0x3dfe40 |
| local_90 | (unique, 0x10000e7e, 4) | 0x3dfe9c | INDIRECT@0x3e0284, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfec0 |
| local_90 | (unique, 0x10000ea5, 4) | 0x3e095c | INDIRECT@0x3e06d4, MULTIEQUAL@0x3e097c, MULTIEQUAL@0x3e097c |
| local_90 | (unique, 0x10000ec7, 4) | 0x3e04e0 | MULTIEQUAL@0x3e0510 |
| local_90 | (unique, 0x10001024, 4) | 0x3dfd68 | MULTIEQUAL@0x3dfcdc, MULTIEQUAL@0x3dfd6c |
| local_90 | (unique, 0x10001089, 4) | 0x3dfe60 | INDIRECT@0x3dfe78, MULTIEQUAL@0x3dfe88, MULTIEQUAL@0x3dfe9c |
| local_90 | (unique, 0x100010b0, 4) | 0x3e0940 | INT_AND@0x3e0950, INDIRECT@0x3e06a4, MULTIEQUAL@0x3e095c, MULTIEQUAL@0x3e095c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfcc4 | INDIRECT@0x3e02cc, INDIRECT@0x3dfd48, MULTIEQUAL@0x3dfd68, MULTIEQUAL@0x3dfd68, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfcdc | MULTIEQUAL@0x3dfe60 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfd6c | INDIRECT@0x3dfe34, INDIRECT@0x3e032c, MULTIEQUAL@0x3e033c, MULTIEQUAL@0x3dfe40, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfe40 | MULTIEQUAL@0x3dfe5c, MULTIEQUAL@0x3dfe5c, INDIRECT@0x3e02f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfe5c | MULTIEQUAL@0x3dfe60 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfe88 | INDIRECT@0x3dfe90 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfe94 | MULTIEQUAL@0x3dfe9c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfebc | MULTIEQUAL@0x3dfec0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dfec0 | INDIRECT@0x3e014c, MULTIEQUAL@0x3dff08, MULTIEQUAL@0x3dff08, MULTIEQUAL@0x3e00f4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dff08 | INDIRECT@0x3e0180, MULTIEQUAL@0x3dff28, MULTIEQUAL@0x3dff28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dff28 | INDIRECT@0x3e01b8, MULTIEQUAL@0x3dff7c, MULTIEQUAL@0x3dff7c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3dff7c | INDIRECT@0x3e01e0, MULTIEQUAL@0x3e0048, MULTIEQUAL@0x3e0048 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0048 | INDIRECT@0x3e02a4, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e00d8 | INDIRECT@0x3e023c, MULTIEQUAL@0x3e00f4, MULTIEQUAL@0x3e00f4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e00f4 | INDIRECT@0x3e0128, MULTIEQUAL@0x3e012c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e012c | MULTIEQUAL@0x3e0480 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e02fc | MULTIEQUAL@0x3dfe60 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0398 | MULTIEQUAL@0x3e03a8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e03a8 | INDIRECT@0x3e03b0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0418 | MULTIEQUAL@0x3e0480 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0480 | INDIRECT@0x3e0490, MULTIEQUAL@0x3e0498 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0498 | INDIRECT@0x3e04ac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e04cc | INDIRECT@0x3e0500, MULTIEQUAL@0x3e04e0, MULTIEQUAL@0x3e04e0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0510 | MULTIEQUAL@0x3e0744 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0744 | PIECE@0x3e0754, INT_XOR@0x3e0778, INT_NEGATE@0x3e078c, PIECE@0x3e07bc, INT_AND@0x3e07c0... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0824 | INDIRECT@0x3e043c, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e083c | INDIRECT@0x3e084c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e089c | MULTIEQUAL@0x3e083c, MULTIEQUAL@0x3e08ac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e08ac | MULTIEQUAL@0x3e08b4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e08b4 | PIECE@0x3e0528, INT_AND@0x3e052c, INT_AND@0x3e0538, INT_AND@0x3e0544, INT_AND@0x3e0550,... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e08bc | PIECE@0x3e08bc, INT_AND@0x3e08c0, INT_AND@0x3e08cc, INT_AND@0x3e08d8, INT_AND@0x3e08e4,... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0908 | INDIRECT@0x3e0470, INDIRECT@0x3e0a30, INDIRECT@0x3e065c, MULTIEQUAL@0x3e0940, MULTIEQUA... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e097c | MULTIEQUAL@0x3e0980 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3e0980 | INDIRECT@0x3e09a0, MULTIEQUAL@0x3e04cc |
| fVar49 | (register, 0x5120, 4) | 0x3e002c | FLOAT2FLOAT@0x3e01d0, STORE@0x3e0064 |
| fVar49 | (register, 0x5120, 4) | 0x3dfff0 | MULTIEQUAL@0x3e002c |
| fVar49 | (register, 0x5120, 4) | 0x3dffd0 | COPY@0x3dffdc, MULTIEQUAL@0x3dfff0 |
| local_88 | (unique, 0x10000e5f, 8) | 0x3e033c | INDIRECT@0x3dfdf8, MULTIEQUAL@0x3dfe40 |
| local_88 | (unique, 0x10000e86, 8) | 0x3dfe9c | INDIRECT@0x3e0284, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfec0 |
| local_88 | (unique, 0x10000ead, 8) | 0x3e095c | INDIRECT@0x3e0d00, MULTIEQUAL@0x3e0c68, INDIRECT@0x3e06d4, MULTIEQUAL@0x3e097c, MULTIEQ... |
| local_88 | (unique, 0x10000ecf, 8) | 0x3e04e0 | MULTIEQUAL@0x3e0510, INDIRECT@0x3e0e64, MULTIEQUAL@0x3e0c80 |
| local_88 | (unique, 0x1000102c, 8) | 0x3dfd68 | MULTIEQUAL@0x3dfcdc, MULTIEQUAL@0x3dfd6c |
| local_88 | (unique, 0x10001091, 8) | 0x3dfe60 | INDIRECT@0x3dfe78, MULTIEQUAL@0x3dfe88, MULTIEQUAL@0x3dfe9c |
| local_88 | (unique, 0x100010b8, 8) | 0x3e0940 | INDIRECT@0x3e06a4, MULTIEQUAL@0x3e095c, MULTIEQUAL@0x3e095c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3df974 | MULTIEQUAL@0x3e0c2c, MULTIEQUAL@0x3e0c2c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfcc4 | INDIRECT@0x3e02cc, INDIRECT@0x3dfd48, MULTIEQUAL@0x3dfd68, MULTIEQUAL@0x3dfd68, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfcdc | MULTIEQUAL@0x3dfe60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfd6c | INDIRECT@0x3dfe34, INDIRECT@0x3e032c, MULTIEQUAL@0x3e033c, MULTIEQUAL@0x3dfe40, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfe40 | MULTIEQUAL@0x3dfe5c, MULTIEQUAL@0x3dfe5c, INDIRECT@0x3e02f8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfe5c | MULTIEQUAL@0x3dfe60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfe88 | INDIRECT@0x3dfe90 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfe94 | MULTIEQUAL@0x3dfe9c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfebc | MULTIEQUAL@0x3dfec0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dfec0 | MULTIEQUAL@0x3e00f4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dff08 | INDIRECT@0x3e0180, MULTIEQUAL@0x3dff28, MULTIEQUAL@0x3dff28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dff28 | INDIRECT@0x3e01b8, MULTIEQUAL@0x3dff7c, MULTIEQUAL@0x3dff7c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3dff7c | INDIRECT@0x3e01e0, MULTIEQUAL@0x3e0048, MULTIEQUAL@0x3e0048 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0048 | INDIRECT@0x3e02a4, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e00d8 | INDIRECT@0x3e023c, MULTIEQUAL@0x3e00f4, MULTIEQUAL@0x3e00f4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e00f4 | INDIRECT@0x3e0128, MULTIEQUAL@0x3e012c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e012c | MULTIEQUAL@0x3e0480 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e02fc | MULTIEQUAL@0x3dfe60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0398 | MULTIEQUAL@0x3e03a8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e03a8 | INDIRECT@0x3e03b0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0418 | MULTIEQUAL@0x3e0480 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0480 | INDIRECT@0x3e0490, MULTIEQUAL@0x3e0498 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0498 | INDIRECT@0x3e04ac |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e04cc | INDIRECT@0x3e0500, MULTIEQUAL@0x3e04e0, MULTIEQUAL@0x3e04e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0510 | MULTIEQUAL@0x3e0744 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0744 | INDIRECT@0x3e034c, INDIRECT@0x3e0714, MULTIEQUAL@0x3e0824, MULTIEQUAL@0x3e0824, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0824 | INDIRECT@0x3e043c, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e083c | INDIRECT@0x3e084c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e089c | MULTIEQUAL@0x3e083c, MULTIEQUAL@0x3e08ac |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e08ac | INDIRECT@0x3e0ed4, MULTIEQUAL@0x3e0cc8, MULTIEQUAL@0x3e08b4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e08b4 | INDIRECT@0x3e055c, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e08bc | INDIRECT@0x3e08f4, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0908 | INDIRECT@0x3e0470, INDIRECT@0x3e0a30, INDIRECT@0x3e065c, MULTIEQUAL@0x3e0940, MULTIEQUA... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e097c | MULTIEQUAL@0x3e0980 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0980 | INDIRECT@0x3e09a0, MULTIEQUAL@0x3e04cc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0be0 | INDIRECT@0x3e0bf0, MULTIEQUAL@0x3e0bf4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0bf4 | MULTIEQUAL@0x3e0c2c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0c2c | INDIRECT@0x3e0f34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0c68 | MULTIEQUAL@0x3e0c88 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0c80 | MULTIEQUAL@0x3e0c88 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0c88 | MULTIEQUAL@0x3e0c2c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0cc8 | MULTIEQUAL@0x3e0c2c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0d0c | INDIRECT@0x3e0e10, MULTIEQUAL@0x3e0e14, MULTIEQUAL@0x3e0e14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0e14 | INDIRECT@0x3e0e34, MULTIEQUAL@0x3e0e38 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0e38 | MULTIEQUAL@0x3df974 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0eb4 | MULTIEQUAL@0x3e0be0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3e0f04 | INDIRECT@0x3e0f08 |
| iVar47 | (register, 0x4010, 4) | 0x3e0f04 | CALL@0x3e0f08 |
| iVar47 | (register, 0x40e0, 4) | 0x3e08ac | INT_EQUAL@0x3e08ac, COPY@0x3e08b0 |
| iVar47 | (register, 0x40e0, 4) | 0x3e0510 | MULTIEQUAL@0x3e0744 |
| iVar47 | (register, 0x40e0, 4) | 0x3e0480 | MULTIEQUAL@0x3e0510 |
| iVar47 | (register, 0x40e0, 4) | 0x3e08bc | MULTIEQUAL@0x3e0480, MULTIEQUAL@0x3e0480, MULTIEQUAL@0x3e0480, MULTIEQUAL@0x3e0480, MUL... |
| iVar47 | (register, 0x40e0, 4) | 0x3e08b4 | MULTIEQUAL@0x3e0480, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MUL... |
| iVar47 | (register, 0x40e0, 4) | 0x3e0744 | MULTIEQUAL@0x3e0480, MULTIEQUAL@0x3e0480, COPY@0x3e07e8, INT_SLESS@0x3e0838, COPY@0x3e0... |
| local_78 | (unique, 0x10000e69, 8) | 0x3e033c | INDIRECT@0x3dfdf8, MULTIEQUAL@0x3dfe40 |
| local_78 | (unique, 0x10000e90, 8) | 0x3dfe9c | INDIRECT@0x3e0284, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfec0 |
| local_78 | (unique, 0x10000eb7, 8) | 0x3e095c | INDIRECT@0x3e0d00, MULTIEQUAL@0x3e0c68, INDIRECT@0x3e06d4, MULTIEQUAL@0x3e097c, MULTIEQ... |
| local_78 | (unique, 0x10000ed9, 8) | 0x3e04e0 | MULTIEQUAL@0x3e0510, INDIRECT@0x3e0e64, MULTIEQUAL@0x3e0c80 |
| local_78 | (unique, 0x10001036, 8) | 0x3dfd68 | MULTIEQUAL@0x3dfcdc, MULTIEQUAL@0x3dfd6c |
| local_78 | (unique, 0x1000109b, 8) | 0x3dfe60 | INDIRECT@0x3dfe78, MULTIEQUAL@0x3dfe88, MULTIEQUAL@0x3dfe9c |
| local_78 | (unique, 0x100010c2, 8) | 0x3e0940 | INDIRECT@0x3e06a4, MULTIEQUAL@0x3e095c, MULTIEQUAL@0x3e095c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3df974 | MULTIEQUAL@0x3e0c2c, MULTIEQUAL@0x3e0c2c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfcc4 | INDIRECT@0x3e02cc, INDIRECT@0x3dfd48, MULTIEQUAL@0x3dfd68, MULTIEQUAL@0x3dfd68, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfcdc | MULTIEQUAL@0x3dfe60 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfd6c | INDIRECT@0x3dfe34, INDIRECT@0x3e032c, MULTIEQUAL@0x3e033c, MULTIEQUAL@0x3dfe40, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfe40 | MULTIEQUAL@0x3dfe5c, MULTIEQUAL@0x3dfe5c, INDIRECT@0x3e02f8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfe5c | MULTIEQUAL@0x3dfe60 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfe88 | INDIRECT@0x3dfe90 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfe94 | MULTIEQUAL@0x3dfe9c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfebc | MULTIEQUAL@0x3dfec0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dfec0 | INDIRECT@0x3e014c, MULTIEQUAL@0x3dff08, MULTIEQUAL@0x3dff08, MULTIEQUAL@0x3e00f4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dff08 | INDIRECT@0x3e0180, MULTIEQUAL@0x3dff28, MULTIEQUAL@0x3dff28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dff28 | INDIRECT@0x3e01b8, MULTIEQUAL@0x3dff7c, MULTIEQUAL@0x3dff7c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3dff7c | INDIRECT@0x3e01e0, MULTIEQUAL@0x3e0048, MULTIEQUAL@0x3e0048 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0048 | INDIRECT@0x3e02a4, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e00d8 | INDIRECT@0x3e023c, MULTIEQUAL@0x3e00f4, MULTIEQUAL@0x3e00f4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e00f4 | INDIRECT@0x3e0128, MULTIEQUAL@0x3e012c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e012c | MULTIEQUAL@0x3e0480 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e02fc | MULTIEQUAL@0x3dfe60 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0398 | MULTIEQUAL@0x3e03a8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e03a8 | INDIRECT@0x3e03b0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0418 | MULTIEQUAL@0x3e0480 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0480 | INDIRECT@0x3e0490, MULTIEQUAL@0x3e0498 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0498 | INDIRECT@0x3e04ac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e04cc | INDIRECT@0x3e0500, MULTIEQUAL@0x3e04e0, MULTIEQUAL@0x3e04e0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0510 | MULTIEQUAL@0x3e0744 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0744 | INDIRECT@0x3e034c, INDIRECT@0x3e0714, MULTIEQUAL@0x3e0824, MULTIEQUAL@0x3e0824, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0824 | INDIRECT@0x3e043c, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTI... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e083c | INDIRECT@0x3e084c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e089c | MULTIEQUAL@0x3e083c, MULTIEQUAL@0x3e08ac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e08ac | INDIRECT@0x3e0ed4, MULTIEQUAL@0x3e0cc8, MULTIEQUAL@0x3e08b4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e08b4 | INDIRECT@0x3e055c, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTI... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e08bc | INDIRECT@0x3e08f4, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTI... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0908 | INDIRECT@0x3e0470, INDIRECT@0x3e0a30, INDIRECT@0x3e065c, MULTIEQUAL@0x3e0940, MULTIEQUA... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e097c | MULTIEQUAL@0x3e0980 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0980 | INDIRECT@0x3e09a0, MULTIEQUAL@0x3e04cc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0be0 | INDIRECT@0x3e0bf0, MULTIEQUAL@0x3e0bf4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0bf4 | MULTIEQUAL@0x3e0c2c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0c2c | INT_NOTEQUAL@0x3e0c34, INDIRECT@0x3e0f34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0c68 | MULTIEQUAL@0x3e0c88 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0c80 | MULTIEQUAL@0x3e0c88 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0c88 | MULTIEQUAL@0x3e0c2c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0cc8 | MULTIEQUAL@0x3e0c2c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0d0c | INDIRECT@0x3e0e10, MULTIEQUAL@0x3e0e14, MULTIEQUAL@0x3e0e14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0e14 | INDIRECT@0x3e0e34, MULTIEQUAL@0x3e0e38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0e38 | MULTIEQUAL@0x3df974 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0eb4 | MULTIEQUAL@0x3e0be0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3e0f04 | INDIRECT@0x3e0f08 |
| lVar43 | (unique, 0x1000121b, 8) | 0x3e0980 | COPY@0x3e0980 |
| lVar43 | (register, 0x40a8, 8) | 0x3e0028 | SUBPIECE@0x3e0028 |
| lVar43 | (register, 0x40a8, 8) | 0x3dfff0 | SUBPIECE@0x3dfff0, MULTIEQUAL@0x3e0028 |
| local_80 | (unique, 0x10000e67, 1) | 0x3e033c | INDIRECT@0x3dfdf8, MULTIEQUAL@0x3dfe40 |
| local_80 | (unique, 0x10000e8e, 1) | 0x3dfe9c | INDIRECT@0x3e0284, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfec0 |
| local_80 | (unique, 0x10000eb5, 1) | 0x3e095c | INDIRECT@0x3e0d00, MULTIEQUAL@0x3e0c68, INDIRECT@0x3e06d4, MULTIEQUAL@0x3e097c, MULTIEQ... |
| local_80 | (unique, 0x10000ed7, 1) | 0x3e04e0 | MULTIEQUAL@0x3e0510, INDIRECT@0x3e0e64, MULTIEQUAL@0x3e0c80 |
| local_80 | (unique, 0x10001034, 1) | 0x3dfd68 | MULTIEQUAL@0x3dfcdc, MULTIEQUAL@0x3dfd6c |
| local_80 | (unique, 0x10001099, 1) | 0x3dfe60 | INDIRECT@0x3dfe78, MULTIEQUAL@0x3dfe88, MULTIEQUAL@0x3dfe9c |
| local_80 | (unique, 0x100010c0, 1) | 0x3e0940 | INDIRECT@0x3e06a4, MULTIEQUAL@0x3e095c, MULTIEQUAL@0x3e095c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3df974 | MULTIEQUAL@0x3e0c2c, MULTIEQUAL@0x3e0c2c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfcc4 | INDIRECT@0x3e02cc, INDIRECT@0x3dfd48, MULTIEQUAL@0x3dfd68, MULTIEQUAL@0x3dfd68, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfcdc | MULTIEQUAL@0x3dfe60 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfd6c | INDIRECT@0x3dfe34, INDIRECT@0x3e032c, MULTIEQUAL@0x3e033c, MULTIEQUAL@0x3dfe40, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfe40 | MULTIEQUAL@0x3dfe5c, MULTIEQUAL@0x3dfe5c, INDIRECT@0x3e02f8 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfe5c | MULTIEQUAL@0x3dfe60 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfe88 | INDIRECT@0x3dfe90 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfe94 | MULTIEQUAL@0x3dfe9c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfebc | MULTIEQUAL@0x3dfec0 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dfec0 | MULTIEQUAL@0x3e00f4 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dff08 | INDIRECT@0x3e0180, MULTIEQUAL@0x3dff28, MULTIEQUAL@0x3dff28 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dff28 | INDIRECT@0x3e01b8, MULTIEQUAL@0x3dff7c, MULTIEQUAL@0x3dff7c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3dff7c | INDIRECT@0x3e01e0, MULTIEQUAL@0x3e0048, MULTIEQUAL@0x3e0048 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0048 | INDIRECT@0x3e02a4, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e00d8 | INDIRECT@0x3e023c, MULTIEQUAL@0x3e00f4, MULTIEQUAL@0x3e00f4 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e00f4 | INDIRECT@0x3e0128, MULTIEQUAL@0x3e012c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e012c | MULTIEQUAL@0x3e0480 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e02fc | MULTIEQUAL@0x3dfe60 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0398 | MULTIEQUAL@0x3e03a8 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e03a8 | INDIRECT@0x3e03b0 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0418 | MULTIEQUAL@0x3e0480 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0480 | INDIRECT@0x3e0490, MULTIEQUAL@0x3e0498 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0498 | INDIRECT@0x3e04ac |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e04cc | INDIRECT@0x3e0500, MULTIEQUAL@0x3e04e0, MULTIEQUAL@0x3e04e0 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0510 | MULTIEQUAL@0x3e0744 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0744 | INDIRECT@0x3e034c, INDIRECT@0x3e0714, MULTIEQUAL@0x3e0824, MULTIEQUAL@0x3e0824, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0824 | INDIRECT@0x3e043c, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e083c | INDIRECT@0x3e084c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e089c | MULTIEQUAL@0x3e083c, MULTIEQUAL@0x3e08ac |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e08ac | INDIRECT@0x3e0ed4, MULTIEQUAL@0x3e0cc8, MULTIEQUAL@0x3e08b4 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e08b4 | INDIRECT@0x3e055c, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e08bc | INDIRECT@0x3e08f4, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0908 | INDIRECT@0x3e0470, INDIRECT@0x3e0a30, INDIRECT@0x3e065c, MULTIEQUAL@0x3e0940, MULTIEQUA... |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e097c | MULTIEQUAL@0x3e0980 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0980 | INDIRECT@0x3e09a0, MULTIEQUAL@0x3e04cc |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0be0 | INDIRECT@0x3e0bf0, MULTIEQUAL@0x3e0bf4 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0bf4 | MULTIEQUAL@0x3e0c2c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0c2c | INDIRECT@0x3e0f34 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0c68 | MULTIEQUAL@0x3e0c88 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0c80 | MULTIEQUAL@0x3e0c88 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0c88 | MULTIEQUAL@0x3e0c2c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0cc8 | MULTIEQUAL@0x3e0c2c |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0d0c | INDIRECT@0x3e0e10, MULTIEQUAL@0x3e0e14, MULTIEQUAL@0x3e0e14 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0e14 | INDIRECT@0x3e0e34, MULTIEQUAL@0x3e0e38 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0e38 | MULTIEQUAL@0x3df974 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0eb4 | MULTIEQUAL@0x3e0be0 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x3e0f04 | INDIRECT@0x3e0f08 |
| local_7f | (unique, 0x10000e68, 1) | 0x3e033c | INDIRECT@0x3dfdf8, MULTIEQUAL@0x3dfe40 |
| local_7f | (unique, 0x10000e8f, 1) | 0x3dfe9c | INDIRECT@0x3e0284, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfebc, MULTIEQUAL@0x3dfec0 |
| local_7f | (unique, 0x10000eb6, 1) | 0x3e095c | INDIRECT@0x3e0d00, MULTIEQUAL@0x3e0c68, INDIRECT@0x3e06d4, MULTIEQUAL@0x3e097c, MULTIEQ... |
| local_7f | (unique, 0x10000ed8, 1) | 0x3e04e0 | MULTIEQUAL@0x3e0510, INDIRECT@0x3e0e64, MULTIEQUAL@0x3e0c80 |
| local_7f | (unique, 0x10001035, 1) | 0x3dfd68 | MULTIEQUAL@0x3dfcdc, MULTIEQUAL@0x3dfd6c |
| local_7f | (unique, 0x1000109a, 1) | 0x3dfe60 | INDIRECT@0x3dfe78, MULTIEQUAL@0x3dfe88, MULTIEQUAL@0x3dfe9c |
| local_7f | (unique, 0x100010c1, 1) | 0x3e0940 | INDIRECT@0x3e06a4, MULTIEQUAL@0x3e095c, MULTIEQUAL@0x3e095c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3df974 | MULTIEQUAL@0x3e0c2c, MULTIEQUAL@0x3e0c2c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfcc4 | INDIRECT@0x3e02cc, INDIRECT@0x3dfd48, MULTIEQUAL@0x3dfd68, MULTIEQUAL@0x3dfd68, MULTIEQ... |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfcdc | MULTIEQUAL@0x3dfe60 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfd6c | INDIRECT@0x3dfe34, INDIRECT@0x3e032c, MULTIEQUAL@0x3e033c, MULTIEQUAL@0x3dfe40, MULTIEQ... |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfe40 | MULTIEQUAL@0x3dfe5c, MULTIEQUAL@0x3dfe5c, INDIRECT@0x3e02f8 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfe5c | MULTIEQUAL@0x3dfe60 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfe88 | INDIRECT@0x3dfe90 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfe94 | MULTIEQUAL@0x3dfe9c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfebc | MULTIEQUAL@0x3dfec0 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dfec0 | MULTIEQUAL@0x3e00f4 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dff08 | INDIRECT@0x3e0180, MULTIEQUAL@0x3dff28, MULTIEQUAL@0x3dff28 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dff28 | INDIRECT@0x3e01b8, MULTIEQUAL@0x3dff7c, MULTIEQUAL@0x3dff7c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3dff7c | INDIRECT@0x3e01e0, MULTIEQUAL@0x3e0048, MULTIEQUAL@0x3e0048 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0048 | INDIRECT@0x3e02a4, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8, MULTIEQUAL@0x3e00d8 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e00d8 | INDIRECT@0x3e023c, MULTIEQUAL@0x3e00f4, MULTIEQUAL@0x3e00f4 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e00f4 | INDIRECT@0x3e0128, MULTIEQUAL@0x3e012c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e012c | MULTIEQUAL@0x3e0480 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e02fc | MULTIEQUAL@0x3dfe60 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0398 | MULTIEQUAL@0x3e03a8 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e03a8 | INDIRECT@0x3e03b0 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0418 | MULTIEQUAL@0x3e0480 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0480 | INDIRECT@0x3e0490, MULTIEQUAL@0x3e0498 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0498 | INDIRECT@0x3e04ac |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e04cc | INDIRECT@0x3e0500, MULTIEQUAL@0x3e04e0, MULTIEQUAL@0x3e04e0 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0510 | MULTIEQUAL@0x3e0744 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0744 | INDIRECT@0x3e034c, INDIRECT@0x3e0714, MULTIEQUAL@0x3e0824, MULTIEQUAL@0x3e0824, MULTIEQ... |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0824 | INDIRECT@0x3e043c, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTIEQUAL@0x3e0398, MULTI... |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e083c | INDIRECT@0x3e084c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e089c | MULTIEQUAL@0x3e083c, MULTIEQUAL@0x3e08ac |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e08ac | INDIRECT@0x3e0ed4, MULTIEQUAL@0x3e0cc8, MULTIEQUAL@0x3e08b4 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e08b4 | INDIRECT@0x3e055c, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTIEQUAL@0x3e08bc, MULTI... |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e08bc | INDIRECT@0x3e08f4, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTIEQUAL@0x3e0908, MULTI... |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0908 | INDIRECT@0x3e0470, INDIRECT@0x3e0a30, INDIRECT@0x3e065c, MULTIEQUAL@0x3e0940, MULTIEQUA... |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e097c | MULTIEQUAL@0x3e0980 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0980 | INDIRECT@0x3e09a0, MULTIEQUAL@0x3e04cc |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0be0 | INDIRECT@0x3e0bf0, MULTIEQUAL@0x3e0bf4 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0bf4 | MULTIEQUAL@0x3e0c2c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0c2c | INDIRECT@0x3e0f34 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0c68 | MULTIEQUAL@0x3e0c88 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0c80 | MULTIEQUAL@0x3e0c88 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0c88 | MULTIEQUAL@0x3e0c2c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0cc8 | MULTIEQUAL@0x3e0c2c |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0d0c | INDIRECT@0x3e0e10, MULTIEQUAL@0x3e0e14, MULTIEQUAL@0x3e0e14 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0e14 | INDIRECT@0x3e0e34, MULTIEQUAL@0x3e0e38 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0e38 | MULTIEQUAL@0x3df974 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0eb4 | MULTIEQUAL@0x3e0be0 |
| local_7f | (stack, 0xffffffffffffff81, 1) | 0x3e0f04 | INDIRECT@0x3e0f08 |
| iVar42 | (register, 0x4048, 4) | 0x3e0c88 | STORE@0x3e0c88 |
| prVar39 | (register, 0x4040, 8) | 0x3e0498 | PTRSUB@0x3e0498 |
| uVar40 | (register, 0x4040, 8) | 0x3e0744 | INT_EQUAL@0x3e0750, INT_NOTEQUAL@0x3e0758, SUBPIECE@0x3e0778 |
| uVar40 | (register, 0x4040, 8) | 0x3e07b8 | INT_EQUAL@0x3e07b8 |
| uVar40 | (register, 0x4040, 8) | 0x3e0824 | INT_EQUAL@0x3e082c |
| uVar40 | (register, 0x40a8, 8) | 0x3e0908 | SUBPIECE@0x3e090c, CALL@0x3e0470, INT_RIGHT@0x3e0a00, INT_RIGHT@0x3e0a10, INT_RIGHT@0x3... |
| uVar40 | (register, 0x40a8, 8) | 0x3dfd6c | SUBPIECE@0x3dfd74 |
| uVar40 | (register, 0x40a8, 8) | 0x3dfcdc | SUBPIECE@0x3dfcdc |
| puVar37 | (register, 0x4000, 8) | 0x3dfe88 | CALL@0x3dfe90 |
| puVar37 | (register, 0x4008, 8) | 0x3e0d0c | STORE@0x3e0d20, CALL@0x3e0e10 |
| puVar37 | (register, 0x4008, 8) | 0x3dfcc4 | PTRADD@0x3dfccc, PTRADD@0x3dfcf8, PTRADD@0x3dfcfc, PTRADD@0x3dfd00, PTRADD@0x3dfd04 |
| puVar37 | (register, 0x4040, 8) | 0x3dff08 | PTRADD@0x3dff0c |
| p_Var38 | (register, 0x4040, 8) | 0x3e03a8 | CALLIND@0x3e03b0 |
| uVar35 | (unique, 0x3b200, 4) | 0x3e0b90 | INT_ZEXT@0x3e0b90, INT_ADD@0x3e0b94, INT_NOTEQUAL@0x3dfbe8, INT_OR@0x3dfc48, INT_OR@0x3... |
| uVar35 | (unique, 0x3b200, 4) | 0x3e0b84 | COPY@0x3e0b90 |
| uVar35 | (unique, 0x10000ea1, 4) | 0x3e095c | INT_RIGHT@0x3e095c, INT_RIGHT@0x3e0c64, INT_RIGHT@0x3e0970 |
| uVar35 | (unique, 0x100010ab, 4) | 0x3e0940 | INT_RIGHT@0x3e0940, MULTIEQUAL@0x3e095c, MULTIEQUAL@0x3e095c |
| uVar35 | (register, 0x4048, 4) | 0x3dff08 | INT_RIGHT@0x3dff14 |
| lVar36 | (register, 0x4040, 8) | 0x3e0bb4 | INT_ADD@0x3e0bb4, SUBPIECE@0x3dfbe4, INT_ADD@0x3e0bbc, INT_ADD@0x3e0bc0 |
| uVar33 | (unique, 0x3b200, 4) | 0x3e0b88 | COPY@0x3e0b90 |
| mVar34 | (register, 0x4040, 4) | 0x3dff58 | STORE@0x3dff5c |
| iVar29 | (register, 0x40e0, 4) | 0x3e083c | COPY@0x3e06dc, INT_ADD@0x3e08a4, INT_SLESS@0x3e08a8 |
| bVar27 | (unique, 0x10000716, 1) | 0x3e04cc | CBRANCH@0x3e04e0 |
| iVar28 | (unique, 0x10000e79, 4) | 0x3dfe9c | INT_SEXT@0x3e0258, INT_ADD@0x3dfebc, MULTIEQUAL@0x3dfec0 |
| iVar28 | (unique, 0x1000105a, 4) | 0x3dfbec | INT_ADD@0x3dfbe4 |
| iVar28 | (unique, 0x10001084, 4) | 0x3dfe60 | INT_SEXT@0x3dfe88, INT_ADD@0x3dfe98, MULTIEQUAL@0x3dfe9c |
| iVar28 | (register, 0x40a8, 4) | 0x3e0c2c | COPY@0x3e0c3c |
| iVar28 | (register, 0x40a8, 4) | 0x3e0be0 | MULTIEQUAL@0x3e0c2c |
| iVar28 | (register, 0x40a8, 4) | 0x3dfec0 | INT_SEXT@0x3dfec4 |
| iVar28 | (register, 0x40a8, 4) | 0x3e002c | INT_SEXT@0x3e00ac, INT_SEXT@0x3e0204, INT_SEXT@0x3e0204, INT_SEXT@0x3e0204 |
| bVar25 | (unique, 0x4a300, 1) | 0x3dfff0 | INT_RIGHT@0x3dfff0, INT_RIGHT@0x3e0010 |

### SSA Def-Use Graph

Nodes: 865 | Edges: 2900

## Decompiler AST

Nodes: 4698 | Edges: 4697

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3df8b4 | — |
| block_1 | BlockNode | B1 | 0x3df918 | — |
| block_2 | BlockNode | B2 | 0x3df91c | — |
| block_3 | BlockNode | B3 | 0x3df960 | — |
| block_4 | BlockNode | B4 | 0x3df9cc | — |
| block_5 | BlockNode | B5 | 0x3df9d4 | — |
| block_6 | BlockNode | B6 | 0x3e0480 | — |
| block_7 | BlockNode | B7 | 0x3e048c | — |
| block_8 | BlockNode | B8 | 0x3e0498 | — |
| block_9 | BlockNode | B9 | 0x3e0510 | — |
| block_10 | BlockNode | B10 | 0x3e0744 | — |
| block_11 | BlockNode | B11 | 0x3e0754 | — |
| block_12 | BlockNode | B12 | 0x3e0774 | — |
| block_13 | BlockNode | B13 | 0x3e0788 | — |
| block_14 | BlockNode | B14 | 0x3e07a8 | — |
| block_15 | BlockNode | B15 | 0x3e07b4 | — |
| block_16 | BlockNode | B16 | 0x3e0760 | — |
| block_17 | BlockNode | B17 | 0x3e07b8 | — |
| block_18 | BlockNode | B18 | 0x3e07bc | — |
| block_19 | BlockNode | B19 | 0x3e07cc | — |
| block_20 | BlockNode | B20 | 0x3e07d8 | — |
| block_21 | BlockNode | B21 | 0x3e07e4 | — |
| block_22 | BlockNode | B22 | 0x3e07ec | — |
| block_23 | BlockNode | B23 | 0x3e0344 | — |
| block_24 | BlockNode | B24 | 0x3e0358 | — |
| block_25 | BlockNode | B25 | 0x3e035c | — |
| block_26 | BlockNode | B26 | 0x3e036c | — |
| block_27 | BlockNode | B27 | 0x3e0800 | — |
| block_28 | BlockNode | B28 | 0x3e080c | — |
| block_29 | BlockNode | B29 | 0x3e081c | — |
| block_30 | BlockNode | B30 | 0x3e06fc | — |
| block_31 | BlockNode | B31 | 0x3e0824 | — |
| block_32 | BlockNode | B32 | 0x3e0374 | — |
| block_33 | BlockNode | B33 | 0x3e0380 | — |
| block_34 | BlockNode | B34 | 0x3e0390 | — |
| block_35 | BlockNode | B35 | 0x3e0420 | — |
| block_36 | BlockNode | B36 | 0x3e0398 | — |
| block_37 | BlockNode | B37 | 0x3e03a8 | — |
| block_38 | BlockNode | B38 | 0x3e03c0 | — |
| block_39 | BlockNode | B39 | 0x3e03d8 | — |
| block_40 | BlockNode | B40 | 0x3e03f4 | — |
| block_41 | BlockNode | B41 | 0x3e0400 | — |
| block_42 | BlockNode | B42 | 0x3e0410 | — |
| block_43 | BlockNode | B43 | 0x3e0444 | — |
| block_44 | BlockNode | B44 | 0x3e0418 | — |
| block_45 | BlockNode | B45 | 0x3e03a4 | — |
| block_46 | BlockNode | B46 | 0x3e0834 | — |
| block_47 | BlockNode | B47 | 0x3e083c | — |
| block_48 | BlockNode | B48 | 0x3e085c | — |
| block_49 | BlockNode | B49 | 0x3e086c | — |
| block_50 | BlockNode | B50 | 0x3e0878 | — |
| block_51 | BlockNode | B51 | 0x3e0884 | — |
| block_52 | BlockNode | B52 | 0x3e088c | — |
| block_53 | BlockNode | B53 | 0x3e06dc | — |
| block_54 | BlockNode | B54 | 0x3e089c | — |
| block_55 | BlockNode | B55 | 0x3e08ac | — |
| block_56 | BlockNode | B56 | 0x3e0cbc | — |
| block_57 | BlockNode | B57 | 0x3e0ebc | — |
| block_58 | BlockNode | B58 | 0x3e0cc8 | — |
| block_59 | BlockNode | B59 | 0x3e08b4 | — |
| block_60 | BlockNode | B60 | 0x3e0518 | — |
| block_61 | BlockNode | B61 | 0x3e0528 | — |
| block_62 | BlockNode | B62 | 0x3e0538 | — |
| block_63 | BlockNode | B63 | 0x3e0544 | — |
| block_64 | BlockNode | B64 | 0x3e0550 | — |
| block_65 | BlockNode | B65 | 0x3e0558 | — |
| block_66 | BlockNode | B66 | 0x3e0568 | — |
| block_67 | BlockNode | B67 | 0x3e0584 | — |
| block_68 | BlockNode | B68 | 0x3e0e6c | — |
| block_69 | BlockNode | B69 | 0x3e0e74 | — |
| block_70 | BlockNode | B70 | 0x3e0e80 | — |
| block_71 | BlockNode | B71 | 0x3e05a4 | — |
| block_72 | BlockNode | B72 | 0x3e0e98 | — |
| block_73 | BlockNode | B73 | 0x3e05c8 | — |
| block_74 | BlockNode | B74 | 0x3e05f0 | — |
| block_75 | BlockNode | B75 | 0x3e05f4 | — |
| block_76 | BlockNode | B76 | 0x3e0608 | — |
| block_77 | BlockNode | B77 | 0x3e0614 | — |
| block_78 | BlockNode | B78 | 0x3e0620 | — |
| block_79 | BlockNode | B79 | 0x3e0628 | — |
| block_80 | BlockNode | B80 | 0x3dfba8 | — |
| block_81 | BlockNode | B81 | 0x3dfbcc | — |
| block_82 | BlockNode | B82 | 0x3e0f14 | — |
| block_83 | BlockNode | B83 | 0x3e06e4 | — |
| block_84 | BlockNode | B84 | 0x3e0720 | — |
| block_85 | BlockNode | B85 | 0x3e0ea0 | — |
| block_86 | BlockNode | B86 | 0x3e0ea8 | — |
| block_87 | BlockNode | B87 | 0x3e0ef0 | — |
| block_88 | BlockNode | B88 | 0x3e0f04 | — |
| block_89 | BlockNode | B89 | 0x3e0eb4 | — |
| block_90 | BlockNode | B90 | 0x3e08bc | — |
| block_91 | BlockNode | B91 | 0x3e08cc | — |
| block_92 | BlockNode | B92 | 0x3e08d8 | — |
| block_93 | BlockNode | B93 | 0x3e08e4 | — |
| block_94 | BlockNode | B94 | 0x3e08ec | — |
| block_95 | BlockNode | B95 | 0x3e0900 | — |
| block_96 | BlockNode | B96 | 0x3e0a9c | — |
| block_97 | BlockNode | B97 | 0x3e0af8 | — |
| block_98 | BlockNode | B98 | 0x3e0b2c | — |
| block_99 | BlockNode | B99 | 0x3e0b40 | — |
| block_100 | BlockNode | B100 | 0x3e0b60 | — |
| block_101 | BlockNode | B101 | 0x3e0b84 | — |
| block_102 | BlockNode | B102 | 0x3e0b84 | — |
| block_103 | BlockNode | B103 | 0x3e0b88 | — |
| block_104 | BlockNode | B104 | 0x3e0b88 | — |
| block_105 | BlockNode | B105 | 0x3e0b90 | — |
| block_106 | BlockNode | B106 | 0x3e0b90 | — |
| block_107 | BlockNode | B107 | 0x3e0ba0 | — |
| block_108 | BlockNode | B108 | 0x3e0bb4 | — |
| block_109 | BlockNode | B109 | 0x3dfbe4 | — |
| block_110 | BlockNode | B110 | 0x3e0bbc | — |
| block_111 | BlockNode | B111 | 0x3dfb98 | — |
| block_112 | BlockNode | B112 | 0x3dfbec | — |
| block_113 | BlockNode | B113 | 0x3dfbf0 | — |
| block_114 | BlockNode | B114 | 0x3dfc38 | — |
| block_115 | BlockNode | B115 | 0x3dfc48 | — |
| block_116 | BlockNode | B116 | 0x3dfc58 | — |
| block_117 | BlockNode | B117 | 0x3dfc68 | — |
| block_118 | BlockNode | B118 | 0x3dfbfc | — |
| block_119 | BlockNode | B119 | 0x3dfc04 | — |
| block_120 | BlockNode | B120 | 0x3dfc14 | — |
| block_121 | BlockNode | B121 | 0x3dfc24 | — |
| block_122 | BlockNode | B122 | 0x3e0cd4 | — |
| block_123 | BlockNode | B123 | 0x3e0d0c | — |
| block_124 | BlockNode | B124 | 0x3e0d40 | — |
| block_125 | BlockNode | B125 | 0x3e0d64 | — |
| block_126 | BlockNode | B126 | 0x3e0dc8 | — |
| block_127 | BlockNode | B127 | 0x3e0dd8 | — |
| block_128 | BlockNode | B128 | 0x3e0df4 | — |
| block_129 | BlockNode | B129 | 0x3e0e00 | — |
| block_130 | BlockNode | B130 | 0x3e0e14 | — |
| block_131 | BlockNode | B131 | 0x3e0e1c | — |
| block_132 | BlockNode | B132 | 0x3e0e24 | — |
| block_133 | BlockNode | B133 | 0x3e0e30 | — |
| block_134 | BlockNode | B134 | 0x3e0e38 | — |
| block_135 | BlockNode | B135 | 0x3df974 | — |
| block_136 | BlockNode | B136 | 0x3dfb90 | — |
| block_137 | BlockNode | B137 | 0x3df980 | — |
| block_138 | BlockNode | B138 | 0x3dfc74 | — |
| block_139 | BlockNode | B139 | 0x3dfc80 | — |
| block_140 | BlockNode | B140 | 0x3dfc94 | — |
| block_141 | BlockNode | B141 | 0x3dfcc4 | — |
| block_142 | BlockNode | B142 | 0x3dfce8 | — |
| block_143 | BlockNode | B143 | 0x3dfd50 | — |
| block_144 | BlockNode | B144 | 0x3dfd54 | — |
| block_145 | BlockNode | B145 | 0x3e02b0 | — |
| block_146 | BlockNode | B146 | 0x3dfcf4 | — |
| block_147 | BlockNode | B147 | 0x3dfd24 | — |
| block_148 | BlockNode | B148 | 0x3dfd34 | — |
| block_149 | BlockNode | B149 | 0x3dfd68 | — |
| block_150 | BlockNode | B150 | 0x3dfcd8 | — |
| block_151 | BlockNode | B151 | 0x3dfcdc | — |
| block_152 | BlockNode | B152 | 0x3dfd6c | — |
| block_153 | BlockNode | B153 | 0x3dfe04 | — |
| block_154 | BlockNode | B154 | 0x3dfe08 | — |
| block_155 | BlockNode | B155 | 0x3dfe18 | — |
| block_156 | BlockNode | B156 | 0x3dfd78 | — |
| block_157 | BlockNode | B157 | 0x3dfe3c | — |
| block_158 | BlockNode | B158 | 0x3dfdac | — |
| block_159 | BlockNode | B159 | 0x3dfdb0 | — |
| block_160 | BlockNode | B160 | 0x3dfdb8 | — |
| block_161 | BlockNode | B161 | 0x3e030c | — |
| block_162 | BlockNode | B162 | 0x3e033c | — |
| block_163 | BlockNode | B163 | 0x3dfde4 | — |
| block_164 | BlockNode | B164 | 0x3dfe40 | — |
| block_165 | BlockNode | B165 | 0x3dfe4c | — |
| block_166 | BlockNode | B166 | 0x3dfe5c | — |
| block_167 | BlockNode | B167 | 0x3e02e0 | — |
| block_168 | BlockNode | B168 | 0x3e02fc | — |
| block_169 | BlockNode | B169 | 0x3dfe60 | — |
| block_170 | BlockNode | B170 | 0x3dfe64 | — |
| block_171 | BlockNode | B171 | 0x3dfe74 | — |
| block_172 | BlockNode | B172 | 0x3dfe88 | — |
| block_173 | BlockNode | B173 | 0x3dfe94 | — |
| block_174 | BlockNode | B174 | 0x3dfe9c | — |
| block_175 | BlockNode | B175 | 0x3dfea0 | — |
| block_176 | BlockNode | B176 | 0x3dfeac | — |
| block_177 | BlockNode | B177 | 0x3e0248 | — |
| block_178 | BlockNode | B178 | 0x3dfebc | — |
| block_179 | BlockNode | B179 | 0x3dfec0 | — |
| block_180 | BlockNode | B180 | 0x3dfed8 | — |
| block_181 | BlockNode | B181 | 0x3dfef8 | — |
| block_182 | BlockNode | B182 | 0x3e0134 | — |
| block_183 | BlockNode | B183 | 0x3dff08 | — |
| block_184 | BlockNode | B184 | 0x3dff18 | — |
| block_185 | BlockNode | B185 | 0x3e0164 | — |
| block_186 | BlockNode | B186 | 0x3dff28 | — |
| block_187 | BlockNode | B187 | 0x3dff54 | — |
| block_188 | BlockNode | B188 | 0x3dff4c | — |
| block_189 | BlockNode | B189 | 0x3dff58 | — |
| block_190 | BlockNode | B190 | 0x3dff6c | — |
| block_191 | BlockNode | B191 | 0x3e01a0 | — |
| block_192 | BlockNode | B192 | 0x3dff7c | — |
| block_193 | BlockNode | B193 | 0x3dffcc | — |
| block_194 | BlockNode | B194 | 0x3dff90 | — |
| block_195 | BlockNode | B195 | 0x3dffa4 | — |
| block_196 | BlockNode | B196 | 0x3dffd0 | — |
| block_197 | BlockNode | B197 | 0x3dffe4 | — |
| block_198 | BlockNode | B198 | 0x3dfff0 | — |
| block_199 | BlockNode | B199 | 0x3e0004 | — |
| block_200 | BlockNode | B200 | 0x3e0028 | — |
| block_201 | BlockNode | B201 | 0x3e002c | — |
| block_202 | BlockNode | B202 | 0x3e0038 | — |
| block_203 | BlockNode | B203 | 0x3e01c4 | — |
| block_204 | BlockNode | B204 | 0x3e0048 | — |
| block_205 | BlockNode | B205 | 0x3e0058 | — |
| block_206 | BlockNode | B206 | 0x3e0070 | — |
| block_207 | BlockNode | B207 | 0x3e0080 | — |
| block_208 | BlockNode | B208 | 0x3e0098 | — |
| block_209 | BlockNode | B209 | 0x3e00a8 | — |
| block_210 | BlockNode | B210 | 0x3e00c8 | — |
| block_211 | BlockNode | B211 | 0x3e0290 | — |
| block_212 | BlockNode | B212 | 0x3e00d8 | — |
| block_213 | BlockNode | B213 | 0x3e00e4 | — |
| block_214 | BlockNode | B214 | 0x3e0200 | — |
| block_215 | BlockNode | B215 | 0x3e00f4 | — |
| block_216 | BlockNode | B216 | 0x3e0124 | — |
| block_217 | BlockNode | B217 | 0x3e012c | — |
| block_218 | BlockNode | B218 | 0x3e0904 | — |
| block_219 | BlockNode | B219 | 0x3e0908 | — |
| block_220 | BlockNode | B220 | 0x3e0468 | — |
| block_221 | BlockNode | B221 | 0x3dfbd0 | — |
| block_222 | BlockNode | B222 | 0x3e091c | — |
| block_223 | BlockNode | B223 | 0x3e09f0 | — |
| block_224 | BlockNode | B224 | 0x3e0a3c | — |
| block_225 | BlockNode | B225 | 0x3e0a68 | — |
| block_226 | BlockNode | B226 | 0x3e0a78 | — |
| block_227 | BlockNode | B227 | 0x3e092c | — |
| block_228 | BlockNode | B228 | 0x3e0938 | — |
| block_229 | BlockNode | B229 | 0x3e0644 | — |
| block_230 | BlockNode | B230 | 0x3e0940 | — |
| block_231 | BlockNode | B231 | 0x3e0944 | — |
| block_232 | BlockNode | B232 | 0x3e0688 | — |
| block_233 | BlockNode | B233 | 0x3e095c | — |
| block_234 | BlockNode | B234 | 0x3e0c64 | — |
| block_235 | BlockNode | B235 | 0x3e0ce8 | — |
| block_236 | BlockNode | B236 | 0x3e0c68 | — |
| block_237 | BlockNode | B237 | 0x3e0960 | — |
| block_238 | BlockNode | B238 | 0x3e0974 | — |
| block_239 | BlockNode | B239 | 0x3e06b8 | — |
| block_240 | BlockNode | B240 | 0x3e097c | — |
| block_241 | BlockNode | B241 | 0x3e0980 | — |
| block_242 | BlockNode | B242 | 0x3e0988 | — |
| block_243 | BlockNode | B243 | 0x3e04c8 | — |
| block_244 | BlockNode | B244 | 0x3e0990 | — |
| block_245 | BlockNode | B245 | 0x3e0bd4 | — |
| block_246 | BlockNode | B246 | 0x3e0c98 | — |
| block_247 | BlockNode | B247 | 0x3e09b0 | — |
| block_248 | BlockNode | B248 | 0x3e09b8 | — |
| block_249 | BlockNode | B249 | 0x3e09cc | — |
| block_250 | BlockNode | B250 | 0x3e09d8 | — |
| block_251 | BlockNode | B251 | 0x3e09e4 | — |
| block_252 | BlockNode | B252 | 0x3e04c0 | — |
| block_253 | BlockNode | B253 | 0x3e04cc | — |
| block_254 | BlockNode | B254 | 0x3e04d8 | — |
| block_255 | BlockNode | B255 | 0x3e04e8 | — |
| block_256 | BlockNode | B256 | 0x3e04e0 | — |
| block_257 | BlockNode | B257 | 0x3e0508 | — |
| block_258 | BlockNode | B258 | 0x3e0c74 | — |
| block_259 | BlockNode | B259 | 0x3e0e48 | — |
| block_260 | BlockNode | B260 | 0x3e0c80 | — |
| block_261 | BlockNode | B261 | 0x3e0c88 | — |
| block_262 | BlockNode | B262 | 0x3e0740 | — |
| block_263 | BlockNode | B263 | 0x3e0be0 | — |
| block_264 | BlockNode | B264 | 0x3e0bec | — |
| block_265 | BlockNode | B265 | 0x3e0bf4 | — |
| block_266 | BlockNode | B266 | 0x3e0c0c | — |
| block_267 | BlockNode | B267 | 0x3e0c14 | — |
| block_268 | BlockNode | B268 | 0x3e0c2c | — |
| block_269 | BlockNode | B269 | 0x3e0c3c | — |
| block_270 | BlockNode | B270 | 0x3e0f34 | — |
| stmt_0 | StmtNode | call | 0x3df8d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000225, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3df8dc | 1 |
| expr_3 | ExprNode | (unique, 0x10001247, 8) (unique, 0x10000225, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3df8dc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3df8dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001247, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3df8e8 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9468, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3df8f0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3df900 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4aa4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3df904 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3df908 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3df908 | 9 |
| expr_19 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x54, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3df908 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9518, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3df90c | 11 |
| expr_23 | ExprNode | (unique, 0x1000097e, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3df90c | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000097e, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3df910 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3df914 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3df914 | 15 |
| expr_31 | ExprNode | None (ram, 0x3df9d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3df918 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3df918 | 17 |
| expr_35 | ExprNode | None (ram, 0x3df9cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | store | 0x3df924 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010ef, 8), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3df924 | 19 |
| expr_39 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x69, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3df924 | 20 |
| expr_41 | ExprNode | (unique, 0x100010ef, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3df924 | 21 |
| expr_43 | ExprNode | (unique, 0x100010f7, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3df924 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010f7, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3df92c | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3df930 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3df938 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3df938 | 26 |
| expr_53 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x76, 4) | — | — |
| stmt_54 | StmtNode | store | 0x3df93c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3df93c | 28 |
| expr_57 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x79, 4) | — | — |
| stmt_58 | StmtNode | load | 0x3df940 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3df940 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3df948 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3df950 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3df950 | 33 |
| expr_67 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x89, 4) | — | — |
| stmt_68 | StmtNode | load | 0x3df954 | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3df954 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3df958 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3df95c | 37 |
| expr_75 | ExprNode | None (ram, 0x3df974, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3df964 | 38 |
| expr_77 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3df964 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3df964 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x951c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3df96c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_84 | StmtNode | call | 0x3df970 | 42 |
| expr_85 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x3df970 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xac, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3df970 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0xac, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3df970 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0xac, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3df970 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (const, 0xac, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3df970 | 47 |
| expr_95 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xac, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3df974 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x3df974 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x3df974 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x3df974 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x3df974 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3df974 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3df974 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3df978 | 55 |
| expr_111 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3df978 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9440, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3df97c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3df97c | 58 |
| expr_117 | ExprNode | None (ram, 0x3dfb90, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3df980 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3df980 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | load | 0x3df984 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3df988 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | load | 0x3df98c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3df990 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3df990 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3df994 | 66 |
| expr_133 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000128b, 4), (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3df994 | 67 |
| expr_135 | ExprNode | (unique, 0x1000128b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3df998 | 68 |
| expr_137 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3df998 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3df99c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3df99c | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3df9a0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000067d, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3df9a4 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_148 | StmtNode | store | 0x3df9a8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x22800, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3df9a8 | 75 |
| expr_151 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xea, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3df9ac | 76 |
| expr_153 | ExprNode | (unique, 0x1000067f, 3) (unique, 0x1000067d, 2), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3df9b0 | 77 |
| expr_155 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3df9b0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x10000682, 4), (unique, 0x4f500, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3df9b4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24300, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3df9b4 | 80 |
| expr_161 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xfe, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3df9bc | 81 |
| expr_163 | ExprNode | (unique, 0x81900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3df9bc | 82 |
| expr_165 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3df9bc | 83 |
| expr_167 | ExprNode | (unique, 0x10000682, 4) (unique, 0x1000067f, 3) | — | — |
| stmt_168 | StmtNode | store | 0x3df9c0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3df9c0 | 85 |
| expr_171 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x10d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3df9c0 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3df9c4 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3df9c8 | 88 |
| expr_177 | ExprNode | None (ram, 0x3e0c2c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3df9cc | 89 |
| expr_179 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3df9cc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | store | 0x3df9d0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3df9d0 | 92 |
| expr_185 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x160, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3df9d4 | 93 |
| expr_187 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3df9e0 | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9430, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3df9ec | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb440, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3df9f4 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb448, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dfa04 | 97 |
| expr_195 | ExprNode | (unique, 0x100009fe, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3dfa04 | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (unique, 0x100009fe, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3dfa10 | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3dfa1c | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9491, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3dfa28 | 101 |
| expr_203 | ExprNode | (unique, 0x10000a1e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3dfa28 | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a1e, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3dfa34 | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3dfa40 | 104 |
| expr_209 | ExprNode | (unique, 0x10000a36, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3dfa40 | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a36, 8), (const, 0x138, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dfa4c | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dfa64 | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6e0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3dfa70 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6e4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dfa74 | 109 |
| expr_219 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3dfa78 | 110 |
| expr_221 | ExprNode | (unique, 0x10000a66, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dfa78 | 111 |
| expr_223 | ExprNode | (unique, 0x10000f25, 8) (unique, 0x10000a66, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3dfa78 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f25, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dfa84 | 113 |
| expr_227 | ExprNode | (unique, 0x10000a76, 8) (register, 0x4000, 8), (const, 0xb6e4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3df8d8 | (unique, 0x10000225, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000225, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3df8dc | (unique, 0x10001247, 8) = (unique, 0x10000225, 8) + (const, 0x28, 8) | (unique, 0x10001247, 8) | (unique, 0x10000225, 8), (const, 0x28, 8) | exact |
| 2 | 0x3df8dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3df8dc | (unique, 0xc200, 8) = cast((unique, 0x10001247, 8)) | (unique, 0xc200, 8) | (unique, 0x10001247, 8) | inferred |
| 4 | 0x3df8e8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9468, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9468, 8) | inferred |
| 5 | 0x3df8f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3df900 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4aa4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4aa4, 8) | inferred |
| 7 | 0x3df904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3df908 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x3df908 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x54, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x54, 4) | inferred |
| 10 | 0x3df908 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9518, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9518, 8) | inferred |
| 11 | 0x3df90c | (unique, 0x1000097e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000097e, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 12 | 0x3df90c | (unique, 0x24100, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000097e, 8), (const, 0x20, 8) | inferred |
| 13 | 0x3df910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 14 | 0x3df914 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3df914 | if ((unique, 0x31600, 1)) goto (ram, 0x3df9d4, 1) |  | (ram, 0x3df9d4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3df918 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3df918 | if ((unique, 0x31500, 1)) goto (ram, 0x3df9cc, 1) |  | (ram, 0x3df9cc, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3df924 | *((unique, 0x100010ef, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100010ef, 8), (const, 0x1, 4) | exact |
| 19 | 0x3df924 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x69, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x69, 4) | inferred |
| 20 | 0x3df924 | (unique, 0x100010ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x100010ef, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 21 | 0x3df924 | (unique, 0x100010f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0x100010f7, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 22 | 0x3df924 | *((unique, 0x100010f7, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100010f7, 8), (const, 0x1, 4) | exact |
| 23 | 0x3df92c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x3df930 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 25 | 0x3df938 | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 26 | 0x3df938 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x76, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x76, 4) | inferred |
| 27 | 0x3df93c | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 28 | 0x3df93c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x79, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x79, 4) | inferred |
| 29 | 0x3df940 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x3df940 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 31 | 0x3df948 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 32 | 0x3df950 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 33 | 0x3df950 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x89, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x89, 4) | inferred |
| 34 | 0x3df954 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x3df954 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 36 | 0x3df958 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 37 | 0x3df95c | if ((register, 0x108, 1)) goto (ram, 0x3df974, 1) |  | (ram, 0x3df974, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3df964 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x3df964 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 40 | 0x3df964 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x951c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x951c, 8) | inferred |
| 41 | 0x3df96c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 42 | 0x3df970 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 43 | 0x3df970 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xac, 4) | inferred |
| 44 | 0x3df970 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xac, 4) | inferred |
| 45 | 0x3df970 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xac, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xac, 4) | inferred |
| 46 | 0x3df970 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4048, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (const, 0xac, 4) | inferred |
| 47 | 0x3df970 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xac, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xac, 4) | inferred |
| 48 | 0x3df974 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 49 | 0x3df974 | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (st... | inferred |
| 50 | 0x3df974 | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (st... | inferred |
| 51 | 0x3df974 | (stack, 0xffffffffffffff88, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff... | inferred |
| 52 | 0x3df974 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 53 | 0x3df974 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 54 | 0x3df974 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 55 | 0x3df978 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x3df978 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9440, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9440, 8) | inferred |
| 57 | 0x3df97c | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x3df97c | if ((unique, 0x31500, 1)) goto (ram, 0x3dfb90, 1) |  | (ram, 0x3dfb90, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x3df980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 60 | 0x3df980 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x3df984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 62 | 0x3df988 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | exact |
| 63 | 0x3df98c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 64 | 0x3df990 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3df990 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x3df994 | (unique, 0x26500, 4) = int_sright((unique, 0x1000128b, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x1000128b, 4), (const, 0x3, 4) | inferred |
| 67 | 0x3df994 | (unique, 0x1000128b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000128b, 4) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x3df998 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 69 | 0x3df998 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3df99c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3df99c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x3df9a0 | (unique, 0x1000067d, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000067d, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x3df9a4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 74 | 0x3df9a8 | *((register, 0x40a8, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x22800, 8) | exact |
| 75 | 0x3df9a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xea, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xea, 4) | inferred |
| 76 | 0x3df9ac | (unique, 0x1000067f, 3) = piece((unique, 0x1000067d, 2), (unique, 0x4a100, 1)) | (unique, 0x1000067f, 3) | (unique, 0x1000067d, 2), (unique, 0x4a100, 1) | inferred |
| 77 | 0x3df9b0 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 78 | 0x3df9b0 | (register, 0x4040, 4) = int_left((unique, 0x10000682, 4), (unique, 0x4f500, 8)) | (register, 0x4040, 4) | (unique, 0x10000682, 4), (unique, 0x4f500, 8) | inferred |
| 79 | 0x3df9b4 | *((register, 0x40a0, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24300, 4) | exact |
| 80 | 0x3df9b4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xfe, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xfe, 4) | inferred |
| 81 | 0x3df9bc | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 82 | 0x3df9bc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xffff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xffff, 4) | inferred |
| 83 | 0x3df9bc | (unique, 0x10000682, 4) = int_zext((unique, 0x1000067f, 3)) | (unique, 0x10000682, 4) | (unique, 0x1000067f, 3) | inferred |
| 84 | 0x3df9c0 | *((unique, 0xe300, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | exact |
| 85 | 0x3df9c0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x10d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x10d, 4) | inferred |
| 86 | 0x3df9c0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c0, 8) | inferred |
| 87 | 0x3df9c4 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 88 | 0x3df9c8 | branch((ram, 0x3e0c2c, 1)) |  | (ram, 0x3e0c2c, 1) | inferred |
| 89 | 0x3df9cc | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 90 | 0x3df9cc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 91 | 0x3df9d0 | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 92 | 0x3df9d0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x160, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x160, 4) | inferred |
| 93 | 0x3df9d4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 94 | 0x3df9e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9430, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9430, 8) | inferred |
| 95 | 0x3df9ec | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb440, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb440, 8) | inferred |
| 96 | 0x3df9f4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb448, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb448, 8) | inferred |
| 97 | 0x3dfa04 | (unique, 0x100009fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100009fe, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 98 | 0x3dfa04 | (unique, 0x24100, 8) = ptrsub((unique, 0x100009fe, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100009fe, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3dfa10 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 100 | 0x3dfa1c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 101 | 0x3dfa28 | (unique, 0x10000a1e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000a1e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 102 | 0x3dfa28 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000a1e, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a1e, 8), (const, 0x20, 8) | inferred |
| 103 | 0x3dfa34 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 104 | 0x3dfa40 | (unique, 0x10000a36, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000a36, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 105 | 0x3dfa40 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000a36, 8), (const, 0x138, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a36, 8), (const, 0x138, 8) | inferred |
| 106 | 0x3dfa4c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 107 | 0x3dfa64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6e0, 8) | inferred |
| 108 | 0x3dfa70 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6e4, 8) | inferred |
| 109 | 0x3dfa74 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 110 | 0x3dfa78 | (unique, 0x10000a66, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000a66, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 111 | 0x3dfa78 | (unique, 0x10000f25, 8) = ptrsub((unique, 0x10000a66, 8), (const, 0x0, 8)) | (unique, 0x10000f25, 8) | (unique, 0x10000a66, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3dfa78 | (unique, 0x24100, 8) = ptradd((unique, 0x10000f25, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f25, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 113 | 0x3dfa84 | (unique, 0x10000a76, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e4, 8)) | (unique, 0x10000a76, 8) | (register, 0x4000, 8), (const, 0xb6e4, 8) | inferred |
| 114 | 0x3dfa84 | (unique, 0x24100, 8) = ptradd((unique, 0x10000a76, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a76, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3dfa98 | (unique, 0x10000a86, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e4, 8)) | (unique, 0x10000a86, 8) | (register, 0x4000, 8), (const, 0xb6e4, 8) | inferred |
| 116 | 0x3dfa98 | (unique, 0x24100, 8) = ptradd((unique, 0x10000a86, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a86, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3dfa9c | (unique, 0x10000a96, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000a96, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 118 | 0x3dfa9c | (unique, 0x10000f35, 8) = ptrsub((unique, 0x10000a96, 8), (const, 0x10, 8)) | (unique, 0x10000f35, 8) | (unique, 0x10000a96, 8), (const, 0x10, 8) | inferred |
| 119 | 0x3dfa9c | (unique, 0x24100, 8) = ptradd((unique, 0x10000f35, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f35, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 120 | 0x3dfaa8 | (unique, 0x10000aa6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e4, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4000, 8), (const, 0xb6e4, 8) | inferred |
| 121 | 0x3dfaa8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000aa6, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000aa6, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3dfabc | (unique, 0x10000ab6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e4, 8)) | (unique, 0x10000ab6, 8) | (register, 0x4000, 8), (const, 0xb6e4, 8) | inferred |
| 123 | 0x3dfabc | (unique, 0x24100, 8) = ptradd((unique, 0x10000ab6, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ab6, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3dfac0 | (unique, 0x10000ac6, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000ac6, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 125 | 0x3dfac0 | (unique, 0x10000f45, 8) = ptrsub((unique, 0x10000ac6, 8), (const, 0x8, 8)) | (unique, 0x10000f45, 8) | (unique, 0x10000ac6, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3dfac0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000f45, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f45, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x3dfacc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 128 | 0x3dfae0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 129 | 0x3dfae4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb450, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb450, 8) | inferred |
| 130 | 0x3dfaf0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 131 | 0x3dfb04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 132 | 0x3dfb08 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 133 | 0x3dfb14 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9488, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9488, 8) | inferred |
| 134 | 0x3dfb28 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9410, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9410, 8) | inferred |
| 135 | 0x3dfb2c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 136 | 0x3dfb4c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 137 | 0x3dfb58 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x3dfb5c | (register, 0x5100, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5100, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 139 | 0x3dfb60 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 140 | 0x3dfb64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 141 | 0x3dfb6c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9470, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9470, 8) | inferred |
| 142 | 0x3dfb70 | (unique, 0x10000b3e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000b3e, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 143 | 0x3dfb70 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b3e, 8), (const, 0x10, 8) | inferred |
| 144 | 0x3dfb74 | (unique, 0x10000b4e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000b4e, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 145 | 0x3dfb74 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b4e, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3dfb8c | branch((ram, 0x3e0480, 1)) |  | (ram, 0x3e0480, 1) | inferred |
| 147 | 0x3dfb90 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 148 | 0x3dfb94 | branch((ram, 0x3e0c2c, 1)) |  | (ram, 0x3e0c2c, 1) | inferred |
| 149 | 0x3dfb98 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 150 | 0x3dfba8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 151 | 0x3dfba8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1066, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1066, 4) | inferred |
| 152 | 0x3dfbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 153 | 0x3dfbb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x3dfbb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 155 | 0x3dfbbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 156 | 0x3dfbbc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1071, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1071, 4) | inferred |
| 157 | 0x3dfbbc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1071, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1071, 4) | inferred |
| 158 | 0x3dfbbc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1071, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1071, 4) | inferred |
| 159 | 0x3dfbbc | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x1071, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x1071, 4) | inferred |
| 160 | 0x3dfbbc | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x1071, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x1071, 4) | inferred |
| 161 | 0x3dfbbc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1071, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1071, 4) | inferred |
| 162 | 0x3dfbbc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1071, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1071, 4) | inferred |
| 163 | 0x3dfbc8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 164 | 0x3dfbc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e0480, 1) |  | (ram, 0x3e0480, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x3dfbd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 166 | 0x3dfbd8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 167 | 0x3dfbdc | *((unique, 0x24100, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | exact |
| 168 | 0x3dfbdc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x68f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x68f, 4) | inferred |
| 169 | 0x3dfbe0 | branch((ram, 0x3e0480, 1)) |  | (ram, 0x3e0480, 1) | inferred |
| 170 | 0x3dfbe4 | (unique, 0x22f00, 4) = (unique, 0x1000105a, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x1000105a, 4), (const, 0x2, 4) | exact |
| 171 | 0x3dfbe4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 172 | 0x3dfbe8 | (unique, 0x10001059, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x10001059, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 173 | 0x3dfbec | if ((unique, 0x10001059, 1)) goto (ram, 0x3e0cd4, 1) |  | (ram, 0x3e0cd4, 1), (unique, 0x10001059, 1) | inferred |
| 174 | 0x3dfbec | (unique, 0x1000105a, 4) = phi((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x1000105a, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 175 | 0x3dfbf0 | (unique, 0xe300, 8) = ptradd((unique, 0x24100, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x24100, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3dfbf0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x3dfbf4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x58, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x58, 1) | inferred |
| 178 | 0x3dfbf8 | if ((register, 0x108, 1)) goto (ram, 0x3dfc38, 1) |  | (ram, 0x3dfc38, 1), (register, 0x108, 1) | inferred |
| 179 | 0x3dfbfc | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x49, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x49, 1) | inferred |
| 180 | 0x3dfc00 | if ((register, 0x108, 1)) goto (ram, 0x3e0cd4, 1) |  | (ram, 0x3e0cd4, 1), (register, 0x108, 1) | inferred |
| 181 | 0x3dfc08 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000b6e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x10000b6e, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3dfc08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x3dfc08 | (unique, 0x10000b6e, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x10000b6e, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 184 | 0x3dfc0c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 185 | 0x3dfc10 | if ((register, 0x108, 1)) goto (ram, 0x3e0cd4, 1) |  | (ram, 0x3e0cd4, 1), (register, 0x108, 1) | inferred |
| 186 | 0x3dfc14 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 187 | 0x3dfc18 | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 188 | 0x3dfc18 | (unique, 0xe300, 8) = ptradd((unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 189 | 0x3dfc18 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x3dfc1c | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x66, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x66, 1) | inferred |
| 191 | 0x3dfc20 | if ((register, 0x108, 1)) goto (ram, 0x3e0cd4, 1) |  | (ram, 0x3e0cd4, 1), (register, 0x108, 1) | inferred |
| 192 | 0x3dfc28 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000b76, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x10000b76, 8), (const, 0x1, 8) | inferred |
| 193 | 0x3dfc28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x3dfc28 | (unique, 0x10000b76, 8) = (register, 0x40a0, 8) + (const, 0x3, 8) | (unique, 0x10000b76, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | exact |
| 195 | 0x3dfc2c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6f, 1) | inferred |
| 196 | 0x3dfc30 | if ((register, 0x108, 1)) goto (ram, 0x3dfc74, 1) |  | (ram, 0x3dfc74, 1), (register, 0x108, 1) | inferred |
| 197 | 0x3dfc3c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000b7e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x10000b7e, 8), (const, 0x1, 8) | inferred |
| 198 | 0x3dfc3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x3dfc3c | (unique, 0x10000b7e, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x10000b7e, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 200 | 0x3dfc40 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x69, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x69, 1) | inferred |
| 201 | 0x3dfc44 | if ((register, 0x108, 1)) goto (ram, 0x3e0cd4, 1) |  | (ram, 0x3e0cd4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x3dfc48 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 203 | 0x3dfc4c | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 204 | 0x3dfc4c | (unique, 0xe300, 8) = ptradd((unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x24100, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 205 | 0x3dfc4c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x3dfc50 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x6e, 1) | inferred |
| 207 | 0x3dfc54 | if ((register, 0x108, 1)) goto (ram, 0x3e0cd4, 1) |  | (ram, 0x3e0cd4, 1), (register, 0x108, 1) | inferred |
| 208 | 0x3dfc5c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000b86, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x10000b86, 8), (const, 0x1, 8) | inferred |
| 209 | 0x3dfc5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x3dfc5c | (unique, 0x10000b86, 8) = (register, 0x40a0, 8) + (const, 0x3, 8) | (unique, 0x10000b86, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | exact |
| 211 | 0x3dfc60 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x67, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x67, 1) | inferred |
| 212 | 0x3dfc64 | if ((register, 0x108, 1)) goto (ram, 0x3e0cd4, 1) |  | (ram, 0x3e0cd4, 1), (register, 0x108, 1) | inferred |
| 213 | 0x3dfc70 | *((unique, 0x24100, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | exact |
| 214 | 0x3dfc70 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf87, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf87, 4) | inferred |
| 215 | 0x3dfc74 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 216 | 0x3dfc78 | (unique, 0x100010ff, 8) = *((const, 0x1b1, 4)) | (unique, 0x100010ff, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 217 | 0x3dfc78 | (unique, 0x4a100, 1) = subpiece((unique, 0x100010ff, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100010ff, 8), (const, 0x0, 4) | inferred |
| 218 | 0x3dfc7c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000588, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000588, 1), (const, 0x0, 1) | inferred |
| 219 | 0x3dfc7c | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfcc0, 1) |  | (ram, 0x3dfcc0, 1), (unique, 0x30c00, 1) | inferred |
| 220 | 0x3dfc7c | (unique, 0x10000587, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000587, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 221 | 0x3dfc7c | (unique, 0x10000588, 1) = int_and((unique, 0x10000587, 1), (const, 0x1, 1)) | (unique, 0x10000588, 1) | (unique, 0x10000587, 1), (const, 0x1, 1) | inferred |
| 222 | 0x3dfc88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b8e, 8) | exact |
| 223 | 0x3dfc88 | (unique, 0x10000b8e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000b8e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3dfc90 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 225 | 0x3dfc90 | if ((unique, 0x2400, 1)) goto (ram, 0x3dfcc4, 1) |  | (ram, 0x3dfcc4, 1), (unique, 0x2400, 1) | inferred |
| 226 | 0x3dfcb0 | (ram, 0x32b650, 8)((unique, 0x100008e6, 8), (const, 0x25, 8), (const, 0x1, 8), (ram, 0xe3e340, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100008e6, 8), (const, 0x25, 8), (con... | inferred |
| 227 | 0x3dfcb0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x92e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x92e, 4) | inferred |
| 228 | 0x3dfcb0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x92e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x92e, 4) | inferred |
| 229 | 0x3dfcb0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x92e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x92e, 4) | inferred |
| 230 | 0x3dfcb0 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x92e, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x92e, 4) | inferred |
| 231 | 0x3dfcb0 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x92e, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x92e, 4) | inferred |
| 232 | 0x3dfcb0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x92e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x92e, 4) | inferred |
| 233 | 0x3dfcb0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x92e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x92e, 4) | inferred |
| 234 | 0x3dfcb0 | (unique, 0x100008e6, 8) = copy((const, 0x81f8a3, 8)) | (unique, 0x100008e6, 8) | (const, 0x81f8a3, 8) | inferred |
| 235 | 0x3dfcb8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 236 | 0x3dfcbc | branch((ram, 0x3dfcc4, 1)) |  | (ram, 0x3dfcc4, 1) | inferred |
| 237 | 0x3dfcc4 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 238 | 0x3dfcc4 | (register, 0x40a0, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x40a0, 8) | (unique, 0x59b00, 4) | inferred |
| 239 | 0x3dfcc4 | (register, 0x4008, 8) = phi((unique, 0x24100, 8), (register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 240 | 0x3dfcc4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 241 | 0x3dfcc4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 242 | 0x3dfcc4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 243 | 0x3dfcc4 | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (st... | inferred |
| 244 | 0x3dfcc4 | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (st... | inferred |
| 245 | 0x3dfcc4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 246 | 0x3dfcc4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 247 | 0x3dfccc | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000b96, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x10000b96, 8), (const, 0x1, 8) | inferred |
| 248 | 0x3dfccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 249 | 0x3dfccc | (unique, 0x10000b96, 8) = (register, 0x40a0, 8) + (const, 0x3, 8) | (unique, 0x10000b96, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | exact |
| 250 | 0x3dfcd0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 251 | 0x3dfcd4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000589, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000589, 1), (const, 0x0, 1) | inferred |
| 252 | 0x3dfcd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfce8, 1) |  | (ram, 0x3dfce8, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x3dfcd4 | (unique, 0x10000589, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000589, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 254 | 0x3dfcd8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000028b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000028b, 1), (const, 0x0, 1) | inferred |
| 255 | 0x3dfcd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfd6c, 1) |  | (ram, 0x3dfd6c, 1), (unique, 0x30c00, 1) | inferred |
| 256 | 0x3dfcd8 | (unique, 0x1000028a, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000028a, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 257 | 0x3dfcd8 | (unique, 0x1000028b, 1) = int_and((unique, 0x1000028a, 1), (const, 0x1, 1)) | (unique, 0x1000028b, 1) | (unique, 0x1000028a, 1), (const, 0x1, 1) | inferred |
| 258 | 0x3dfcdc | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x1000101b, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x1000101b, 8) | inferred |
| 259 | 0x3dfcdc | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 260 | 0x3dfcdc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (unique, 0x10001024, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x10001024, 4) | inferred |
| 261 | 0x3dfcdc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x10001028, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x10001028, 4) | inferred |
| 262 | 0x3dfcdc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (unique, 0x1000102c, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (unique, 0x1000102c, 8) | inferred |
| 263 | 0x3dfcdc | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (unique, 0x10001034, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (unique, 0x10001034, 1) | inferred |
| 264 | 0x3dfcdc | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (unique, 0x10001035, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (unique, 0x10001035, 1) | inferred |
| 265 | 0x3dfcdc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (unique, 0x10001036, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (unique, 0x10001036, 8) | inferred |
| 266 | 0x3dfcdc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (unique, 0x1000103e, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (unique, 0x1000103e, 8) | inferred |
| 267 | 0x3dfcec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 268 | 0x3dfcf0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 269 | 0x3dfcf0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 270 | 0x3dfcf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 271 | 0x3dfcf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfd50, 1) |  | (ram, 0x3dfd50, 1), (unique, 0x30c00, 1) | inferred |
| 272 | 0x3dfcf0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 273 | 0x3dfcf8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 274 | 0x3dfcf8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 275 | 0x3dfcf8 | (register, 0x4050, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 8) | (unique, 0x4a300, 1) | inferred |
| 276 | 0x3dfcfc | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000b9e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x10000b9e, 8), (const, 0x1, 8) | inferred |
| 277 | 0x3dfcfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x3dfcfc | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 279 | 0x3dfcfc | (unique, 0x10000b9e, 8) = (register, 0x40a0, 8) + (const, 0x5, 8) | (unique, 0x10000b9e, 8) | (register, 0x40a0, 8), (const, 0x5, 8) | exact |
| 280 | 0x3dfd00 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000ba6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x10000ba6, 8), (const, 0x1, 8) | inferred |
| 281 | 0x3dfd00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x3dfd00 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 283 | 0x3dfd00 | (unique, 0x10000ba6, 8) = (register, 0x40a0, 8) + (const, 0x6, 8) | (unique, 0x10000ba6, 8) | (register, 0x40a0, 8), (const, 0x6, 8) | exact |
| 284 | 0x3dfd04 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000bae, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x10000bae, 8), (const, 0x1, 8) | inferred |
| 285 | 0x3dfd04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x3dfd04 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 287 | 0x3dfd04 | (unique, 0x10000bae, 8) = (register, 0x40a0, 8) + (const, 0x7, 8) | (unique, 0x10000bae, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | exact |
| 288 | 0x3dfd08 | (register, 0x4050, 8) = int_left((register, 0x4050, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 289 | 0x3dfd0c | (unique, 0x29400, 8) = int_left((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x29400, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 290 | 0x3dfd0c | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (unique, 0x29400, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x29400, 8) | inferred |
| 291 | 0x3dfd10 | (unique, 0x29400, 8) = int_left((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x29400, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3dfd10 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (unique, 0x29400, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x29400, 8) | inferred |
| 293 | 0x3dfd14 | (register, 0x4010, 8) = int_or((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4010, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 294 | 0x3dfd1c | *((unique, 0x24100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | exact |
| 295 | 0x3dfd1c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xed4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xed4, 4) | inferred |
| 296 | 0x3dfd20 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 297 | 0x3dfd20 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 298 | 0x3dfd20 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 299 | 0x3dfd20 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfd64, 1) |  | (ram, 0x3dfd64, 1), (unique, 0x30c00, 1) | inferred |
| 300 | 0x3dfd28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bb6, 8) | exact |
| 301 | 0x3dfd28 | (unique, 0x10000bb6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 302 | 0x3dfd30 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 303 | 0x3dfd30 | if ((unique, 0x2400, 1)) goto (ram, 0x3dfd64, 1) |  | (ram, 0x3dfd64, 1), (unique, 0x2400, 1) | inferred |
| 304 | 0x3dfd48 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100008f6, 8), (register, 0x4010, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008f6, 8), (r... | inferred |
| 305 | 0x3dfd48 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xef9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xef9, 4) | inferred |
| 306 | 0x3dfd48 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xef9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xef9, 4) | inferred |
| 307 | 0x3dfd48 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xef9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xef9, 4) | inferred |
| 308 | 0x3dfd48 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xef9, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xef9, 4) | inferred |
| 309 | 0x3dfd48 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xef9, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xef9, 4) | inferred |
| 310 | 0x3dfd48 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xef9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xef9, 4) | inferred |
| 311 | 0x3dfd48 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xef9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xef9, 4) | inferred |
| 312 | 0x3dfd48 | (unique, 0x100008f6, 8) = copy((const, 0x81f90b, 8)) | (unique, 0x100008f6, 8) | (const, 0x81f90b, 8) | inferred |
| 313 | 0x3dfd4c | branch((ram, 0x3e02d0, 1)) |  | (ram, 0x3e02d0, 1) | inferred |
| 314 | 0x3dfd50 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 315 | 0x3dfd50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 316 | 0x3dfd50 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 317 | 0x3dfd50 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfd64, 1) |  | (ram, 0x3dfd64, 1), (unique, 0x30c00, 1) | inferred |
| 318 | 0x3dfd58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bbe, 8) | exact |
| 319 | 0x3dfd58 | (unique, 0x10000bbe, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000bbe, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3dfd60 | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 321 | 0x3dfd60 | if ((unique, 0x2200, 1)) goto (ram, 0x3e02b0, 1) |  | (ram, 0x3e02b0, 1), (unique, 0x2200, 1) | inferred |
| 322 | 0x3dfd64 | (unique, 0x22f00, 4) = (unique, 0x59b00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x59b00, 4), (const, 0x8, 4) | exact |
| 323 | 0x3dfd64 | (unique, 0x1000101b, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1000101b, 8) | (unique, 0x22f00, 4) | inferred |
| 324 | 0x3dfd68 | (unique, 0x10001023, 1) = int_equal((unique, 0x10001046, 1), (const, 0x0, 1)) | (unique, 0x10001023, 1) | (unique, 0x10001046, 1), (const, 0x0, 1) | inferred |
| 325 | 0x3dfd68 | if ((unique, 0x10001023, 1)) goto (ram, 0x3dfcdc, 1) |  | (ram, 0x3dfcdc, 1), (unique, 0x10001023, 1) | inferred |
| 326 | 0x3dfd68 | (unique, 0x10001047, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10001047, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 327 | 0x3dfd68 | (unique, 0x10001046, 1) = int_and((unique, 0x10001047, 1), (const, 0x1, 1)) | (unique, 0x10001046, 1) | (unique, 0x10001047, 1), (const, 0x1, 1) | inferred |
| 328 | 0x3dfd68 | (unique, 0x10001024, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10001024, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 329 | 0x3dfd68 | (unique, 0x10001028, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x10001028, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 330 | 0x3dfd68 | (unique, 0x1000102c, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x1000102c, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 331 | 0x3dfd68 | (unique, 0x10001034, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (unique, 0x10001034, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (st... | inferred |
| 332 | 0x3dfd68 | (unique, 0x10001035, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (unique, 0x10001035, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (st... | inferred |
| 333 | 0x3dfd68 | (unique, 0x10001036, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10001036, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 334 | 0x3dfd68 | (unique, 0x1000103e, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x1000103e, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 335 | 0x3dfd6c | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x1000101b, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x1000101b, 8) | inferred |
| 336 | 0x3dfd6c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (unique, 0x10001024, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x10001024, 4) | inferred |
| 337 | 0x3dfd6c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x10001028, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x10001028, 4) | inferred |
| 338 | 0x3dfd6c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (unique, 0x1000102c, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (unique, 0x1000102c, 8) | inferred |
| 339 | 0x3dfd6c | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (unique, 0x10001034, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (unique, 0x10001034, 1) | inferred |
| 340 | 0x3dfd6c | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (unique, 0x10001035, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (unique, 0x10001035, 1) | inferred |
| 341 | 0x3dfd6c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (unique, 0x10001036, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (unique, 0x10001036, 8) | inferred |
| 342 | 0x3dfd6c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (unique, 0x1000103e, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (unique, 0x1000103e, 8) | inferred |
| 343 | 0x3dfd70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 344 | 0x3dfd74 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 345 | 0x3dfd74 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 346 | 0x3dfd74 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 347 | 0x3dfd74 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfe04, 1) |  | (ram, 0x3dfe04, 1), (unique, 0x30c00, 1) | inferred |
| 348 | 0x3dfd74 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 349 | 0x3dfd74 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 350 | 0x3dfd78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 351 | 0x3dfd7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000bc6, 8) | exact |
| 352 | 0x3dfd7c | (unique, 0x10000bc6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000bc6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 353 | 0x3dfd80 | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 354 | 0x3dfd80 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 355 | 0x3dfd84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 356 | 0x3dfd84 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 357 | 0x3dfd88 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 358 | 0x3dfd88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 359 | 0x3dfd88 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 360 | 0x3dfd8c | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 361 | 0x3dfd8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x3dfd8c | (register, 0x4068, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 8) | (unique, 0x4a100, 1) | inferred |
| 363 | 0x3dfd90 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 364 | 0x3dfd90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x3dfd90 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 366 | 0x3dfd94 | (register, 0x4058, 8) = int_left((register, 0x4058, 8), (const, 0x18, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 367 | 0x3dfd98 | (unique, 0x29400, 8) = int_left((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x29400, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 368 | 0x3dfd98 | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (unique, 0x29400, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x29400, 8) | inferred |
| 369 | 0x3dfd9c | (unique, 0x29400, 8) = int_left((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0x29400, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 370 | 0x3dfd9c | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (unique, 0x29400, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x29400, 8) | inferred |
| 371 | 0x3dfda4 | (register, 0x40b8, 8) = int_or((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x40b8, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 372 | 0x3dfda8 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2b00, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 373 | 0x3dfda8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3dfe3c, 1) |  | (ram, 0x3dfe3c, 1), (unique, 0x2b00, 1) | inferred |
| 374 | 0x3dfdac | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 375 | 0x3dfdac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 376 | 0x3dfdac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 377 | 0x3dfdac | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfe40, 1) |  | (ram, 0x3dfe40, 1), (unique, 0x30c00, 1) | inferred |
| 378 | 0x3dfdb0 | (unique, 0x7ba00, 8) = (register, 0x4048, 8) - (register, 0x40b8, 8) | (unique, 0x7ba00, 8) | (register, 0x4048, 8), (register, 0x40b8, 8) | exact |
| 379 | 0x3dfdb0 | (register, 0x108, 1) = int_notequal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 380 | 0x3dfdb4 | if ((register, 0x108, 1)) goto (ram, 0x3dfe40, 1) |  | (ram, 0x3dfe40, 1), (register, 0x108, 1) | inferred |
| 381 | 0x3dfdb8 | (register, 0x5000, 8) = int2float((register, 0x4048, 8)) | (register, 0x5000, 8) | (register, 0x4048, 8) | inferred |
| 382 | 0x3dfdc0 | (register, 0x5000, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 383 | 0x3dfdc4 | (register, 0x5020, 8) = int2float((unique, 0x1000128f, 8)) | (register, 0x5020, 8) | (unique, 0x1000128f, 8) | inferred |
| 384 | 0x3dfdc4 | (unique, 0x1000128f, 8) = cast((unique, 0x7ba00, 8)) | (unique, 0x1000128f, 8) | (unique, 0x7ba00, 8) | inferred |
| 385 | 0x3dfdc8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 386 | 0x3dfdcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bce, 8) | exact |
| 387 | 0x3dfdcc | (unique, 0x10000bce, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000bce, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 388 | 0x3dfdd0 | (register, 0x5000, 8) = float_abs((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 389 | 0x3dfdd8 | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 390 | 0x3dfdd8 | if ((unique, 0x2200, 1)) goto (ram, 0x3e030c, 1) |  | (ram, 0x3e030c, 1), (unique, 0x2200, 1) | inferred |
| 391 | 0x3dfdf8 | (ram, 0x31d8a0, 8)((unique, 0x10000e71, 8), (unique, 0x1000090e, 8)) |  | (ram, 0x31d8a0, 8), (unique, 0x10000e71, 8), (unique, 0x1000090e, 8) | inferred |
| 392 | 0x3dfdf8 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000e57, 4), (const, 0xde2, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000e57, 4), (const, 0xde2, 4) | inferred |
| 393 | 0x3dfdf8 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000e5b, 4), (const, 0xde2, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000e5b, 4), (const, 0xde2, 4) | inferred |
| 394 | 0x3dfdf8 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000e5f, 8), (const, 0xde2, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000e5f, 8), (const, 0xde2, 4) | inferred |
| 395 | 0x3dfdf8 | (stack, 0xffffffffffffff80, 1) = indirect((unique, 0x10000e67, 1), (const, 0xde2, 4)) | (stack, 0xffffffffffffff80, 1) | (unique, 0x10000e67, 1), (const, 0xde2, 4) | inferred |
| 396 | 0x3dfdf8 | (stack, 0xffffffffffffff81, 1) = indirect((unique, 0x10000e68, 1), (const, 0xde2, 4)) | (stack, 0xffffffffffffff81, 1) | (unique, 0x10000e68, 1), (const, 0xde2, 4) | inferred |
| 397 | 0x3dfdf8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000e69, 8), (const, 0xde2, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000e69, 8), (const, 0xde2, 4) | inferred |
| 398 | 0x3dfdf8 | (ram, 0xe3e340, 8) = indirect((unique, 0x10000e71, 8), (const, 0xde2, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10000e71, 8), (const, 0xde2, 4) | inferred |
| 399 | 0x3dfdf8 | (unique, 0x1000090e, 8) = copy((const, 0x81f9b1, 8)) | (unique, 0x1000090e, 8) | (const, 0x81f9b1, 8) | inferred |
| 400 | 0x3dfe00 | branch((ram, 0x3dfe40, 1)) |  | (ram, 0x3dfe40, 1) | inferred |
| 401 | 0x3dfe04 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 402 | 0x3dfe04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 403 | 0x3dfe04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 404 | 0x3dfe04 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfe5c, 1) |  | (ram, 0x3dfe5c, 1), (unique, 0x30c00, 1) | inferred |
| 405 | 0x3dfe0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bd6, 8) | exact |
| 406 | 0x3dfe0c | (unique, 0x10000bd6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000bd6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 407 | 0x3dfe14 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 408 | 0x3dfe14 | if ((unique, 0x2400, 1)) goto (ram, 0x3dfe5c, 1) |  | (ram, 0x3dfe5c, 1), (unique, 0x2400, 1) | inferred |
| 409 | 0x3dfe34 | (ram, 0x32b650, 8)((unique, 0x100008fe, 8), (const, 0x40, 8), (const, 0x1, 8), (ram, 0xe3e340, 8)) |  | (ram, 0x32b650, 8), (unique, 0x100008fe, 8), (const, 0x40, 8), (con... | inferred |
| 410 | 0x3dfe34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe8e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe8e, 4) | inferred |
| 411 | 0x3dfe34 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe8e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe8e, 4) | inferred |
| 412 | 0x3dfe34 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe8e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe8e, 4) | inferred |
| 413 | 0x3dfe34 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xe8e, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xe8e, 4) | inferred |
| 414 | 0x3dfe34 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xe8e, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xe8e, 4) | inferred |
| 415 | 0x3dfe34 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe8e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe8e, 4) | inferred |
| 416 | 0x3dfe34 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe8e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe8e, 4) | inferred |
| 417 | 0x3dfe34 | (unique, 0x100008fe, 8) = copy((const, 0x81f923, 8)) | (unique, 0x100008fe, 8) | (const, 0x81f923, 8) | inferred |
| 418 | 0x3dfe38 | branch((ram, 0x3e02fc, 1)) |  | (ram, 0x3e02fc, 1) | inferred |
| 419 | 0x3dfe3c | *((unique, 0x10000bde, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bde, 8), (register, 0x40b8, 8) | exact |
| 420 | 0x3dfe3c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe67, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe67, 4) | inferred |
| 421 | 0x3dfe3c | (unique, 0x10000bde, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000bde, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3dfe40 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (unique, 0x10000e57, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (un... | inferred |
| 423 | 0x3dfe40 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (unique, 0x10000e5b, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (un... | inferred |
| 424 | 0x3dfe40 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (unique, 0x10000e5f, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (un... | inferred |
| 425 | 0x3dfe40 | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (unique, 0x10000e67, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (un... | inferred |
| 426 | 0x3dfe40 | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (unique, 0x10000e68, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (un... | inferred |
| 427 | 0x3dfe40 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (unique, 0x10000e69, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (un... | inferred |
| 428 | 0x3dfe40 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x10000e71, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x10000e71, 8), (r... | inferred |
| 429 | 0x3dfe44 | (unique, 0x10001107, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001107, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 430 | 0x3dfe44 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001107, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001107, 8), (const, 0x0, 4) | inferred |
| 431 | 0x3dfe48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000058b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000058b, 1), (const, 0x0, 1) | inferred |
| 432 | 0x3dfe48 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dfe5c, 1) |  | (ram, 0x3dfe5c, 1), (unique, 0x30c00, 1) | inferred |
| 433 | 0x3dfe48 | (unique, 0x1000058a, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000058a, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 434 | 0x3dfe48 | (unique, 0x1000058b, 1) = int_and((unique, 0x1000058a, 1), (const, 0x1, 1)) | (unique, 0x1000058b, 1) | (unique, 0x1000058a, 1), (const, 0x1, 1) | inferred |
| 435 | 0x3dfe50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000be6, 8) | exact |
| 436 | 0x3dfe50 | (unique, 0x10000be6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000be6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 437 | 0x3dfe58 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 438 | 0x3dfe58 | if ((unique, 0x2200, 1)) goto (ram, 0x3e02e0, 1) |  | (ram, 0x3e02e0, 1), (unique, 0x2200, 1) | inferred |
| 439 | 0x3dfe5c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x4, 4) | exact |
| 440 | 0x3dfe5c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 441 | 0x3dfe5c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 442 | 0x3dfe5c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 443 | 0x3dfe5c | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (st... | inferred |
| 444 | 0x3dfe5c | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (st... | inferred |
| 445 | 0x3dfe5c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 446 | 0x3dfe5c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 447 | 0x3dfe60 | (unique, 0x10001088, 1) = int_notequal((unique, 0x100010d2, 1), (const, 0x0, 1)) | (unique, 0x10001088, 1) | (unique, 0x100010d2, 1), (const, 0x0, 1) | inferred |
| 448 | 0x3dfe60 | if ((unique, 0x10001088, 1)) goto (ram, 0x3dfce0, 1) |  | (ram, 0x3dfce0, 1), (unique, 0x10001088, 1) | inferred |
| 449 | 0x3dfe60 | (unique, 0x100010d3, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100010d3, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 450 | 0x3dfe60 | (unique, 0x100010d2, 1) = int_and((unique, 0x100010d3, 1), (const, 0x1, 1)) | (unique, 0x100010d2, 1) | (unique, 0x100010d3, 1), (const, 0x1, 1) | inferred |
| 451 | 0x3dfe60 | (unique, 0x10001084, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40a8, 4)) | (unique, 0x10001084, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 452 | 0x3dfe60 | (unique, 0x10001089, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10001089, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 453 | 0x3dfe60 | (unique, 0x1000108d, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x1000108d, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 454 | 0x3dfe60 | (unique, 0x10001091, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x10001091, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 455 | 0x3dfe60 | (unique, 0x10001099, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (unique, 0x10001099, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (st... | inferred |
| 456 | 0x3dfe60 | (unique, 0x1000109a, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (unique, 0x1000109a, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (st... | inferred |
| 457 | 0x3dfe60 | (unique, 0x1000109b, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x1000109b, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 458 | 0x3dfe60 | (unique, 0x100010a3, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x100010a3, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 459 | 0x3dfe68 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 460 | 0x3dfe6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 461 | 0x3dfe70 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x3dfe70 | if ((unique, 0x31400, 1)) goto (ram, 0x3dfe88, 1) |  | (ram, 0x3dfe88, 1), (unique, 0x31400, 1) | inferred |
| 463 | 0x3dfe78 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x64, 8) | inferred |
| 464 | 0x3dfe78 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10001089, 4), (const, 0xd17, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10001089, 4), (const, 0xd17, 4) | inferred |
| 465 | 0x3dfe78 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000108d, 4), (const, 0xd17, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000108d, 4), (const, 0xd17, 4) | inferred |
| 466 | 0x3dfe78 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10001091, 8), (const, 0xd17, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10001091, 8), (const, 0xd17, 4) | inferred |
| 467 | 0x3dfe78 | (stack, 0xffffffffffffff80, 1) = indirect((unique, 0x10001099, 1), (const, 0xd17, 4)) | (stack, 0xffffffffffffff80, 1) | (unique, 0x10001099, 1), (const, 0xd17, 4) | inferred |
| 468 | 0x3dfe78 | (stack, 0xffffffffffffff81, 1) = indirect((unique, 0x1000109a, 1), (const, 0xd17, 4)) | (stack, 0xffffffffffffff81, 1) | (unique, 0x1000109a, 1), (const, 0xd17, 4) | inferred |
| 469 | 0x3dfe78 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x1000109b, 8), (const, 0xd17, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000109b, 8), (const, 0xd17, 4) | inferred |
| 470 | 0x3dfe78 | (ram, 0xe3e340, 8) = indirect((unique, 0x100010a3, 8), (const, 0xd17, 4)) | (ram, 0xe3e340, 8) | (unique, 0x100010a3, 8), (const, 0xd17, 4) | inferred |
| 471 | 0x3dfe80 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 472 | 0x3dfe80 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xd1b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xd1b, 4) | inferred |
| 473 | 0x3dfe84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x3dfe84 | if ((unique, 0x31600, 1)) goto (ram, 0x3dfe94, 1) |  | (ram, 0x3dfe94, 1), (unique, 0x31600, 1) | inferred |
| 475 | 0x3dfe88 | (unique, 0xb700, 8) = int_sext((unique, 0x10001084, 4)) | (unique, 0xb700, 8) | (unique, 0x10001084, 4) | inferred |
| 476 | 0x3dfe88 | (unique, 0x22800, 8) = ptradd((register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 477 | 0x3dfe88 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 478 | 0x3dfe88 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10001089, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10001089, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 479 | 0x3dfe88 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x1000108d, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000108d, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 480 | 0x3dfe88 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x10001091, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10001091, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 481 | 0x3dfe88 | (stack, 0xffffffffffffff80, 1) = phi((unique, 0x10001099, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (unique, 0x10001099, 1), (stack, 0xffffffffffffff80, 1) | inferred |
| 482 | 0x3dfe88 | (stack, 0xffffffffffffff81, 1) = phi((unique, 0x1000109a, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (unique, 0x1000109a, 1), (stack, 0xffffffffffffff81, 1) | inferred |
| 483 | 0x3dfe88 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x1000109b, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000109b, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 484 | 0x3dfe88 | (ram, 0xe3e340, 8) = phi((unique, 0x100010a3, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x100010a3, 8), (ram, 0xe3e340, 8) | inferred |
| 485 | 0x3dfe90 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x22800, 8), (const, 0x64, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (c... | inferred |
| 486 | 0x3dfe90 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd2a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd2a, 4) | inferred |
| 487 | 0x3dfe90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd2a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd2a, 4) | inferred |
| 488 | 0x3dfe90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd2a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd2a, 4) | inferred |
| 489 | 0x3dfe90 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xd2a, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xd2a, 4) | inferred |
| 490 | 0x3dfe90 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xd2a, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xd2a, 4) | inferred |
| 491 | 0x3dfe90 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd2a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd2a, 4) | inferred |
| 492 | 0x3dfe90 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xd2a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xd2a, 4) | inferred |
| 493 | 0x3dfe94 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 494 | 0x3dfe94 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 495 | 0x3dfe94 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 496 | 0x3dfe94 | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1) | inferred |
| 497 | 0x3dfe94 | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1) | inferred |
| 498 | 0x3dfe94 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 499 | 0x3dfe94 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -127 | local_7f | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 271 | **Edges:** 446

```mermaid
flowchart TD
    BB0["Block 0\n0x3df8b4\n0x3df914"]
    BB1["Block 1\n0x3df918\n0x3df918"]
    BB2["Block 2\n0x3df91c\n0x3df95c"]
    BB3["Block 3\n0x3df960\n0x3df970"]
    BB4["Block 4\n0x3df9cc\n0x3df9d0"]
    BB5["Block 5\n0x3df9d4\n0x3dfb8c"]
    BB6["Block 6\n0x3e0480\n0x3e0488"]
    BB7["Block 7\n0x3e048c\n0x3e0494"]
    BB8["Block 8\n0x3e0498\n0x3e04b8"]
    BB9["Block 9\n0x3e0510\n0x3e0514"]
    BB10["Block 10\n0x3e0744\n0x3e0750"]
    BB11["Block 11\n0x3e0754\n0x3e075c"]
    BB12["Block 12\n0x3e0774\n0x3e0784"]
    BB13["Block 13\n0x3e0788\n0x3e07a4"]
    BB14["Block 14\n0x3e07a8\n0x3e07b0"]
    BB15["Block 15\n0x3e07b4\n0x3e07b8"]
    BB16["Block 16\n0x3e0760\n0x3e076c"]
    BB17["Block 17\n0x3e07b8\n0x3e07b8"]
    BB18["Block 18\n0x3e07bc\n0x3e07c8"]
    BB19["Block 19\n0x3e07cc\n0x3e07d4"]
    BB20["Block 20\n0x3e07d8\n0x3e07e0"]
    BB21["Block 21\n0x3e07e4\n0x3e07e8"]
    BB22["Block 22\n0x3e07ec\n0x3e07fc"]
    BB23["Block 23\n0x3e0344\n0x3e0354"]
    BB24["Block 24\n0x3e0358\n0x3e0358"]
    BB25["Block 25\n0x3e035c\n0x3e0368"]
    BB26["Block 26\n0x3e036c\n0x3e0370"]
    BB27["Block 27\n0x3e0800\n0x3e0808"]
    BB28["Block 28\n0x3e080c\n0x3e0818"]
    BB29["Block 29\n0x3e081c\n0x3e0820"]
    BB30["Block 30\n0x3e06fc\n0x3e071c"]
    BB31["Block 31\n0x3e0824\n0x3e0830"]
    BB32["Block 32\n0x3e0374\n0x3e037c"]
    BB33["Block 33\n0x3e0380\n0x3e038c"]
    BB34["Block 34\n0x3e0390\n0x3e0394"]
    BB35["Block 35\n0x3e0420\n0x3e0440"]
    BB36["Block 36\n0x3e0398\n0x3e03a0"]
    BB37["Block 37\n0x3e03a8\n0x3e03bc"]
    BB38["Block 38\n0x3e03c0\n0x3e03d4"]
    BB39["Block 39\n0x3e03d8\n0x3e03f0"]
    BB40["Block 40\n0x3e03f4\n0x3e03fc"]
    BB41["Block 41\n0x3e0400\n0x3e040c"]
    BB42["Block 42\n0x3e0410\n0x3e0414"]
    BB43["Block 43\n0x3e0444\n0x3e0464"]
    BB44["Block 44\n0x3e0418\n0x3e041c"]
    BB45["Block 45\n0x3e03a4\n0x3e03a4"]
    BB46["Block 46\n0x3e0834\n0x3e0838"]
    BB47["Block 47\n0x3e083c\n0x3e0858"]
    BB48["Block 48\n0x3e085c\n0x3e0868"]
    BB49["Block 49\n0x3e086c\n0x3e0874"]
    BB50["Block 50\n0x3e0878\n0x3e0880"]
    BB51["Block 51\n0x3e0884\n0x3e0888"]
    BB52["Block 52\n0x3e088c\n0x3e0898"]
    BB53["Block 53\n0x3e06dc\n0x3e06dc"]
    BB54["Block 54\n0x3e089c\n0x3e08a8"]
    BB55["Block 55\n0x3e08ac\n0x3e08b0"]
    BB56["Block 56\n0x3e0cbc\n0x3e0cc4"]
    BB57["Block 57\n0x3e0ebc\n0x3e0ed8"]
    BB58["Block 58\n0x3e0cc8\n0x3e0cd0"]
    BB59["Block 59\n0x3e08b4\n0x3e08b8"]
    BB60["Block 60\n0x3e0518\n0x3e0524"]
    BB61["Block 61\n0x3e0528\n0x3e0534"]
    BB62["Block 62\n0x3e0538\n0x3e0540"]
    BB63["Block 63\n0x3e0544\n0x3e054c"]
    BB64["Block 64\n0x3e0550\n0x3e0554"]
    BB65["Block 65\n0x3e0558\n0x3e0564"]
    BB66["Block 66\n0x3e0568\n0x3e0580"]
    BB67["Block 67\n0x3e0584\n0x3e05a0"]
    BB68["Block 68\n0x3e0e6c\n0x3e0e70"]
    BB69["Block 69\n0x3e0e74\n0x3e0e7c"]
    BB70["Block 70\n0x3e0e80\n0x3e0e94"]
    BB71["Block 71\n0x3e05a4\n0x3e05c4"]
    BB72["Block 72\n0x3e0e98\n0x3e0e9c"]
    BB73["Block 73\n0x3e05c8\n0x3e05ec"]
    BB74["Block 74\n0x3e05f0\n0x3e05f0"]
    BB75["Block 75\n0x3e05f4\n0x3e0604"]
    BB76["Block 76\n0x3e0608\n0x3e0610"]
    BB77["Block 77\n0x3e0614\n0x3e061c"]
    BB78["Block 78\n0x3e0620\n0x3e0624"]
    BB79["Block 79\n0x3e0628\n0x3e063c"]
    BB80["Block 80\n0x3dfba8\n0x3dfbc8"]
    BB81["Block 81\n0x3dfbcc\n0x3e0ee4"]
    BB82["Block 82\n0x3e0f14\n0x3e0f30"]
    BB83["Block 83\n0x3e06e4\n0x3e06f0"]
    BB84["Block 84\n0x3e0720\n0x3e073c"]
    BB85["Block 85\n0x3e0ea0\n0x3e0ea4"]
    BB86["Block 86\n0x3e0ea8\n0x3e0eb0"]
    BB87["Block 87\n0x3e0ef0\n0x3e0f00"]
    BB88["Block 88\n0x3e0f04\n0x3e0f10"]
    BB89["Block 89\n0x3e0eb4\n0x3e0eb8"]
    BB90["Block 90\n0x3e08bc\n0x3e08c8"]
    BB91["Block 91\n0x3e08cc\n0x3e08d4"]
    BB92["Block 92\n0x3e08d8\n0x3e08e0"]
    BB93["Block 93\n0x3e08e4\n0x3e08e8"]
    BB94["Block 94\n0x3e08ec\n0x3e08fc"]
    BB95["Block 95\n0x3e0900\n0x3e0900"]
    BB96["Block 96\n0x3e0a9c\n0x3e0af4"]
    BB97["Block 97\n0x3e0af8\n0x3e0b28"]
    BB98["Block 98\n0x3e0b2c\n0x3e0b3c"]
    BB99["Block 99\n0x3e0b40\n0x3e0b5c"]
    BB100["Block 100\n0x3e0b60\n0x3e0b84"]
    BB101["Block 101\n0x3e0b84\n0x3e0b84"]
    BB102["Block 102\n0x3e0b84\n0x3e0b88"]
    BB103["Block 103\n0x3e0b88\n0x3e0b88"]
    BB104["Block 104\n0x3e0b88\n0x3e0b90"]
    BB105["Block 105\n0x3e0b90\n0x3e0b90"]
    BB106["Block 106\n0x3e0b90\n0x3e0b9c"]
    BB107["Block 107\n0x3e0ba0\n0x3e0bb0"]
    BB108["Block 108\n0x3e0bb4\n0x3e0bb8"]
    BB109["Block 109\n0x3dfbe4\n0x3dfbec"]
    BB110["Block 110\n0x3e0bbc\n0x3e0bcc"]
    BB111["Block 111\n0x3dfb98\n0x3e0bd0"]
    BB112["Block 112\n0x3dfbec\n0x3dfbec"]
    BB113["Block 113\n0x3dfbf0\n0x3dfbf8"]
    BB114["Block 114\n0x3dfc38\n0x3dfc44"]
    BB115["Block 115\n0x3dfc48\n0x3dfc54"]
    BB116["Block 116\n0x3dfc58\n0x3dfc64"]
    BB117["Block 117\n0x3dfc68\n0x3dfc70"]
    BB118["Block 118\n0x3dfbfc\n0x3dfc00"]
    BB119["Block 119\n0x3dfc04\n0x3dfc10"]
    BB120["Block 120\n0x3dfc14\n0x3dfc20"]
    BB121["Block 121\n0x3dfc24\n0x3dfc30"]
    BB122["Block 122\n0x3e0cd4\n0x3e0ce4"]
    BB123["Block 123\n0x3e0d0c\n0x3e0d3c"]
    BB124["Block 124\n0x3e0d40\n0x3e0d60"]
    BB125["Block 125\n0x3e0d64\n0x3e0dc4"]
    BB126["Block 126\n0x3e0dc8\n0x3e0dd4"]
    BB127["Block 127\n0x3e0dd8\n0x3e0df0"]
    BB128["Block 128\n0x3e0df4\n0x3e0dfc"]
    BB129["Block 129\n0x3e0e00\n0x3e0e10"]
    BB130["Block 130\n0x3e0e14\n0x3e0e18"]
    BB131["Block 131\n0x3e0e1c\n0x3e0e20"]
    BB132["Block 132\n0x3e0e24\n0x3e0e2c"]
    BB133["Block 133\n0x3e0e30\n0x3e0e34"]
    BB134["Block 134\n0x3e0e38\n0x3e0e44"]
    BB135["Block 135\n0x3df974\n0x3df97c"]
    BB136["Block 136\n0x3dfb90\n0x3dfb94"]
    BB137["Block 137\n0x3df980\n0x3df9c8"]
    BB138["Block 138\n0x3dfc74\n0x3dfc7c"]
    BB139["Block 139\n0x3dfc80\n0x3dfc90"]
    BB140["Block 140\n0x3dfc94\n0x3dfcbc"]
    BB141["Block 141\n0x3dfcc4\n0x3dfcd4"]
    BB142["Block 142\n0x3dfce8\n0x3dfcf0"]
    BB143["Block 143\n0x3dfd50\n0x3dfd50"]
    BB144["Block 144\n0x3dfd54\n0x3dfd60"]
    BB145["Block 145\n0x3e02b0\n0x3e02cc"]
    BB146["Block 146\n0x3dfcf4\n0x3dfd20"]
    BB147["Block 147\n0x3dfd24\n0x3dfd30"]
    BB148["Block 148\n0x3dfd34\n0x3dfd4c"]
    BB149["Block 149\n0x3dfd68\n0x3dfd68"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB135
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB135
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB90
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB59
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB6
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB46
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB6
    BB45 -->|"fallthrough"| BB37
    BB46 -->|"branch false"| BB55
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch true"| BB59
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB47
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB59 -->|"branch false"| BB90
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB90
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB90
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB90
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB90
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB90
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB90
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB69 -->|"branch false"| BB89
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB88
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB73 -->|"branch false"| BB85
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB83
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB80
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB80
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB80
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB90
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB6
    BB81 -->|"branch true"| BB82
    BB83 -->|"branch false"| BB90
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB90
    BB85 -->|"branch false"| BB86
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB95
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB123
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB123
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB122
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB122
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB112
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB108
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB122
    BB113 -->|"branch false"| BB118
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB122
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB122
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB122
    BB117 -->|"fallthrough"| BB138
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB122
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB122
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB122
    BB121 -->|"branch false"| BB138
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB127
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB138 -->|"branch false"| BB141
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB146
    BB143 -->|"branch false"| BB149
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB149
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB149
    BB146 -->|"branch false"| BB149
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    BB148 -->|"fallthrough"| BB149
    MORE["... 121 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3df8b4 | 0x3df914 | 0 | 2 |
| 1 | 0x3df918 | 0x3df918 | 1 | 2 |
| 2 | 0x3df91c | 0x3df95c | 1 | 2 |
| 3 | 0x3df960 | 0x3df970 | 1 | 1 |
| 4 | 0x3df9cc | 0x3df9d0 | 1 | 1 |
| 5 | 0x3df9d4 | 0x3dfb8c | 2 | 1 |
| 6 | 0x3e0480 | 0x3e0488 | 9 | 2 |
| 7 | 0x3e048c | 0x3e0494 | 1 | 1 |
| 8 | 0x3e0498 | 0x3e04b8 | 2 | 2 |
| 9 | 0x3e0510 | 0x3e0514 | 2 | 1 |
| 10 | 0x3e0744 | 0x3e0750 | 2 | 2 |
| 11 | 0x3e0754 | 0x3e075c | 1 | 2 |
| 12 | 0x3e0774 | 0x3e0784 | 1 | 2 |
| 13 | 0x3e0788 | 0x3e07a4 | 1 | 2 |
| 14 | 0x3e07a8 | 0x3e07b0 | 1 | 1 |
| 15 | 0x3e07b4 | 0x3e07b8 | 4 | 1 |
| 16 | 0x3e0760 | 0x3e076c | 1 | 1 |
| 17 | 0x3e07b8 | 0x3e07b8 | 2 | 2 |
| 18 | 0x3e07bc | 0x3e07c8 | 1 | 2 |
| 19 | 0x3e07cc | 0x3e07d4 | 1 | 2 |
| 20 | 0x3e07d8 | 0x3e07e0 | 1 | 2 |
| 21 | 0x3e07e4 | 0x3e07e8 | 1 | 2 |
| 22 | 0x3e07ec | 0x3e07fc | 4 | 2 |
| 23 | 0x3e0344 | 0x3e0354 | 1 | 2 |
| 24 | 0x3e0358 | 0x3e0358 | 1 | 2 |
| 25 | 0x3e035c | 0x3e0368 | 1 | 1 |
| 26 | 0x3e036c | 0x3e0370 | 2 | 1 |
| 27 | 0x3e0800 | 0x3e0808 | 1 | 2 |
| 28 | 0x3e080c | 0x3e0818 | 1 | 2 |
| 29 | 0x3e081c | 0x3e0820 | 1 | 2 |
| 30 | 0x3e06fc | 0x3e071c | 1 | 1 |
| 31 | 0x3e0824 | 0x3e0830 | 4 | 2 |
| 32 | 0x3e0374 | 0x3e037c | 1 | 2 |
| 33 | 0x3e0380 | 0x3e038c | 1 | 2 |
| 34 | 0x3e0390 | 0x3e0394 | 1 | 2 |
| 35 | 0x3e0420 | 0x3e0440 | 1 | 1 |
| 36 | 0x3e0398 | 0x3e03a0 | 4 | 1 |
| 37 | 0x3e03a8 | 0x3e03bc | 2 | 2 |
| 38 | 0x3e03c0 | 0x3e03d4 | 1 | 2 |
| 39 | 0x3e03d8 | 0x3e03f0 | 1 | 2 |
| 40 | 0x3e03f4 | 0x3e03fc | 1 | 2 |
| 41 | 0x3e0400 | 0x3e040c | 1 | 2 |
| 42 | 0x3e0410 | 0x3e0414 | 1 | 2 |
| 43 | 0x3e0444 | 0x3e0464 | 1 | 1 |
| 44 | 0x3e0418 | 0x3e041c | 4 | 1 |
| 45 | 0x3e03a4 | 0x3e03a4 | 1 | 1 |
| 46 | 0x3e0834 | 0x3e0838 | 1 | 2 |
| 47 | 0x3e083c | 0x3e0858 | 2 | 2 |
| 48 | 0x3e085c | 0x3e0868 | 1 | 2 |
| 49 | 0x3e086c | 0x3e0874 | 1 | 2 |
| 50 | 0x3e0878 | 0x3e0880 | 1 | 2 |
| 51 | 0x3e0884 | 0x3e0888 | 1 | 2 |
| 52 | 0x3e088c | 0x3e0898 | 1 | 2 |
| 53 | 0x3e06dc | 0x3e06dc | 1 | 2 |
| 54 | 0x3e089c | 0x3e08a8 | 5 | 2 |
| 55 | 0x3e08ac | 0x3e08b0 | 2 | 2 |
| 56 | 0x3e0cbc | 0x3e0cc4 | 1 | 2 |
| 57 | 0x3e0ebc | 0x3e0ed8 | 1 | 1 |
| 58 | 0x3e0cc8 | 0x3e0cd0 | 2 | 1 |
| 59 | 0x3e08b4 | 0x3e08b8 | 3 | 2 |
| 60 | 0x3e0518 | 0x3e0524 | 1 | 2 |
| 61 | 0x3e0528 | 0x3e0534 | 1 | 2 |
| 62 | 0x3e0538 | 0x3e0540 | 1 | 2 |
| 63 | 0x3e0544 | 0x3e054c | 1 | 2 |
| 64 | 0x3e0550 | 0x3e0554 | 1 | 2 |
| 65 | 0x3e0558 | 0x3e0564 | 1 | 2 |
| 66 | 0x3e0568 | 0x3e0580 | 1 | 2 |
| 67 | 0x3e0584 | 0x3e05a0 | 1 | 2 |
| 68 | 0x3e0e6c | 0x3e0e70 | 1 | 2 |
| 69 | 0x3e0e74 | 0x3e0e7c | 1 | 2 |
| 70 | 0x3e0e80 | 0x3e0e94 | 1 | 1 |
| 71 | 0x3e05a4 | 0x3e05c4 | 1 | 2 |
| 72 | 0x3e0e98 | 0x3e0e9c | 1 | 1 |
| 73 | 0x3e05c8 | 0x3e05ec | 1 | 2 |
| 74 | 0x3e05f0 | 0x3e05f0 | 1 | 2 |
| 75 | 0x3e05f4 | 0x3e0604 | 1 | 2 |
| 76 | 0x3e0608 | 0x3e0610 | 1 | 2 |
| 77 | 0x3e0614 | 0x3e061c | 1 | 2 |
| 78 | 0x3e0620 | 0x3e0624 | 1 | 2 |
| 79 | 0x3e0628 | 0x3e063c | 1 | 2 |
| 80 | 0x3dfba8 | 0x3dfbc8 | 5 | 2 |
| 81 | 0x3dfbcc | 0x3e0ee4 | 1 | 2 |
| 82 | 0x3e0f14 | 0x3e0f30 | 1 | 1 |
| 83 | 0x3e06e4 | 0x3e06f0 | 1 | 2 |
| 84 | 0x3e0720 | 0x3e073c | 1 | 1 |
| 85 | 0x3e0ea0 | 0x3e0ea4 | 1 | 2 |
| 86 | 0x3e0ea8 | 0x3e0eb0 | 1 | 2 |
| 87 | 0x3e0ef0 | 0x3e0f00 | 1 | 1 |
| 88 | 0x3e0f04 | 0x3e0f10 | 2 | 1 |
| 89 | 0x3e0eb4 | 0x3e0eb8 | 2 | 1 |
| 90 | 0x3e08bc | 0x3e08c8 | 11 | 2 |
| 91 | 0x3e08cc | 0x3e08d4 | 1 | 2 |
| 92 | 0x3e08d8 | 0x3e08e0 | 1 | 2 |
| 93 | 0x3e08e4 | 0x3e08e8 | 1 | 2 |
| 94 | 0x3e08ec | 0x3e08fc | 1 | 2 |
| 95 | 0x3e0900 | 0x3e0900 | 1 | 2 |
| 96 | 0x3e0a9c | 0x3e0af4 | 1 | 2 |
| 97 | 0x3e0af8 | 0x3e0b28 | 1 | 2 |
| 98 | 0x3e0b2c | 0x3e0b3c | 1 | 2 |
| 99 | 0x3e0b40 | 0x3e0b5c | 1 | 2 |
| 100 | 0x3e0b60 | 0x3e0b84 | 1 | 2 |
| 101 | 0x3e0b84 | 0x3e0b84 | 1 | 1 |
| 102 | 0x3e0b84 | 0x3e0b88 | 2 | 2 |
| 103 | 0x3e0b88 | 0x3e0b88 | 1 | 1 |
| 104 | 0x3e0b88 | 0x3e0b90 | 2 | 2 |
| 105 | 0x3e0b90 | 0x3e0b90 | 1 | 1 |
| 106 | 0x3e0b90 | 0x3e0b9c | 2 | 2 |
| 107 | 0x3e0ba0 | 0x3e0bb0 | 1 | 1 |
| 108 | 0x3e0bb4 | 0x3e0bb8 | 2 | 2 |
| 109 | 0x3dfbe4 | 0x3dfbec | 1 | 1 |
| 110 | 0x3e0bbc | 0x3e0bcc | 1 | 2 |
| 111 | 0x3dfb98 | 0x3e0bd0 | 1 | 1 |
| 112 | 0x3dfbec | 0x3dfbec | 2 | 2 |
| 113 | 0x3dfbf0 | 0x3dfbf8 | 1 | 2 |
| 114 | 0x3dfc38 | 0x3dfc44 | 1 | 2 |
| 115 | 0x3dfc48 | 0x3dfc54 | 1 | 2 |
| 116 | 0x3dfc58 | 0x3dfc64 | 1 | 2 |
| 117 | 0x3dfc68 | 0x3dfc70 | 1 | 1 |
| 118 | 0x3dfbfc | 0x3dfc00 | 1 | 2 |
| 119 | 0x3dfc04 | 0x3dfc10 | 1 | 2 |
| 120 | 0x3dfc14 | 0x3dfc20 | 1 | 2 |
| 121 | 0x3dfc24 | 0x3dfc30 | 1 | 2 |
| 122 | 0x3e0cd4 | 0x3e0ce4 | 10 | 1 |
| 123 | 0x3e0d0c | 0x3e0d3c | 3 | 2 |
| 124 | 0x3e0d40 | 0x3e0d60 | 1 | 2 |
| 125 | 0x3e0d64 | 0x3e0dc4 | 1 | 1 |
| 126 | 0x3e0dc8 | 0x3e0dd4 | 2 | 1 |
| 127 | 0x3e0dd8 | 0x3e0df0 | 2 | 2 |
| 128 | 0x3e0df4 | 0x3e0dfc | 1 | 2 |
| 129 | 0x3e0e00 | 0x3e0e10 | 1 | 1 |
| 130 | 0x3e0e14 | 0x3e0e18 | 3 | 2 |
| 131 | 0x3e0e1c | 0x3e0e20 | 1 | 1 |
| 132 | 0x3e0e24 | 0x3e0e2c | 2 | 2 |
| 133 | 0x3e0e30 | 0x3e0e34 | 1 | 1 |
| 134 | 0x3e0e38 | 0x3e0e44 | 2 | 1 |
| 135 | 0x3df974 | 0x3df97c | 3 | 2 |
| 136 | 0x3dfb90 | 0x3dfb94 | 1 | 1 |
| 137 | 0x3df980 | 0x3df9c8 | 1 | 1 |
| 138 | 0x3dfc74 | 0x3dfc7c | 2 | 2 |
| 139 | 0x3dfc80 | 0x3dfc90 | 1 | 2 |
| 140 | 0x3dfc94 | 0x3dfcbc | 1 | 1 |
| 141 | 0x3dfcc4 | 0x3dfcd4 | 3 | 2 |
| 142 | 0x3dfce8 | 0x3dfcf0 | 1 | 2 |
| 143 | 0x3dfd50 | 0x3dfd50 | 1 | 2 |
| 144 | 0x3dfd54 | 0x3dfd60 | 1 | 2 |
| 145 | 0x3e02b0 | 0x3e02cc | 1 | 1 |
| 146 | 0x3dfcf4 | 0x3dfd20 | 1 | 2 |
| 147 | 0x3dfd24 | 0x3dfd30 | 1 | 2 |
| 148 | 0x3dfd34 | 0x3dfd4c | 1 | 1 |
| 149 | 0x3dfd68 | 0x3dfd68 | 6 | 2 |
| 150 | 0x3dfcd8 | 0x3dfcd8 | 1 | 2 |
| 151 | 0x3dfcdc | 0x3dfcdc | 2 | 1 |
| 152 | 0x3dfd6c | 0x3dfd74 | 2 | 2 |
| 153 | 0x3dfe04 | 0x3dfe04 | 1 | 2 |
| 154 | 0x3dfe08 | 0x3dfe14 | 1 | 2 |
| 155 | 0x3dfe18 | 0x3dfe38 | 1 | 1 |
| 156 | 0x3dfd78 | 0x3dfda8 | 1 | 2 |
| 157 | 0x3dfe3c | 0x3dfe3c | 1 | 1 |
| 158 | 0x3dfdac | 0x3dfdac | 1 | 2 |
| 159 | 0x3dfdb0 | 0x3dfdb4 | 1 | 2 |
| 160 | 0x3dfdb8 | 0x3dfdd8 | 1 | 2 |
| 161 | 0x3e030c | 0x3e033c | 1 | 1 |
| 162 | 0x3e033c | 0x3e033c | 2 | 2 |
| 163 | 0x3dfde4 | 0x3dfe00 | 1 | 1 |
| 164 | 0x3dfe40 | 0x3dfe48 | 5 | 2 |
| 165 | 0x3dfe4c | 0x3dfe58 | 1 | 2 |
| 166 | 0x3dfe5c | 0x3dfe60 | 4 | 1 |
| 167 | 0x3e02e0 | 0x3e02f8 | 1 | 1 |
| 168 | 0x3e02fc | 0x3e0304 | 2 | 1 |
| 169 | 0x3dfe60 | 0x3dfe60 | 3 | 2 |
| 170 | 0x3dfe64 | 0x3dfe70 | 1 | 2 |
| 171 | 0x3dfe74 | 0x3dfe84 | 1 | 2 |
| 172 | 0x3dfe88 | 0x3dfe90 | 2 | 1 |
| 173 | 0x3dfe94 | 0x3dfe9c | 2 | 1 |
| 174 | 0x3dfe9c | 0x3dfe9c | 2 | 2 |
| 175 | 0x3dfea0 | 0x3dfea8 | 1 | 2 |
| 176 | 0x3dfeac | 0x3dfeb8 | 1 | 2 |
| 177 | 0x3e0248 | 0x3e028c | 1 | 1 |
| 178 | 0x3dfebc | 0x3dfebc | 3 | 1 |
| 179 | 0x3dfec0 | 0x3dfed4 | 2 | 2 |
| 180 | 0x3dfed8 | 0x3dfef4 | 1 | 2 |
| 181 | 0x3dfef8 | 0x3dff04 | 1 | 2 |
| 182 | 0x3e0134 | 0x3e0160 | 1 | 1 |
| 183 | 0x3dff08 | 0x3dff14 | 3 | 2 |
| 184 | 0x3dff18 | 0x3dff24 | 1 | 2 |
| 185 | 0x3e0164 | 0x3e019c | 1 | 1 |
| 186 | 0x3dff28 | 0x3dff48 | 3 | 3 |
| 187 | 0x3dff54 | 0x3dff54 | 1 | 1 |
| 188 | 0x3dff4c | 0x3dff50 | 1 | 1 |
| 189 | 0x3dff58 | 0x3dff68 | 3 | 2 |
| 190 | 0x3dff6c | 0x3dff78 | 1 | 2 |
| 191 | 0x3e01a0 | 0x3e01c0 | 1 | 1 |
| 192 | 0x3dff7c | 0x3dff8c | 3 | 2 |
| 193 | 0x3dffcc | 0x3dffcc | 1 | 1 |
| 194 | 0x3dff90 | 0x3dffa0 | 1 | 2 |
| 195 | 0x3dffa4 | 0x3dffc8 | 1 | 1 |
| 196 | 0x3dffd0 | 0x3dffdc | 2 | 2 |
| 197 | 0x3dffe4 | 0x3dffec | 1 | 2 |
| 198 | 0x3dfff0 | 0x3e0000 | 2 | 2 |
| 199 | 0x3e0004 | 0x3e0024 | 1 | 1 |
| 200 | 0x3e0028 | 0x3e0028 | 3 | 1 |
| 201 | 0x3e002c | 0x3e0034 | 2 | 2 |
| 202 | 0x3e0038 | 0x3e0044 | 1 | 2 |
| 203 | 0x3e01c4 | 0x3e01fc | 1 | 1 |
| 204 | 0x3e0048 | 0x3e0054 | 3 | 2 |
| 205 | 0x3e0058 | 0x3e006c | 1 | 1 |
| 206 | 0x3e0070 | 0x3e007c | 2 | 2 |
| 207 | 0x3e0080 | 0x3e0094 | 1 | 1 |
| 208 | 0x3e0098 | 0x3e00a4 | 2 | 2 |
| 209 | 0x3e00a8 | 0x3e00c4 | 1 | 2 |
| 210 | 0x3e00c8 | 0x3e00d4 | 1 | 2 |
| 211 | 0x3e0290 | 0x3e02ac | 1 | 1 |
| 212 | 0x3e00d8 | 0x3e00e0 | 4 | 2 |
| 213 | 0x3e00e4 | 0x3e00f0 | 1 | 2 |
| 214 | 0x3e0200 | 0x3e0244 | 1 | 1 |
| 215 | 0x3e00f4 | 0x3e0120 | 4 | 2 |
| 216 | 0x3e0124 | 0x3e0128 | 1 | 1 |
| 217 | 0x3e012c | 0x3e0130 | 2 | 1 |
| 218 | 0x3e0904 | 0x3e0904 | 1 | 1 |
| 219 | 0x3e0908 | 0x3e0918 | 5 | 2 |
| 220 | 0x3e0468 | 0x3e0478 | 1 | 2 |
| 221 | 0x3dfbd0 | 0x3dfbe0 | 1 | 1 |
| 222 | 0x3e091c | 0x3e0928 | 1 | 2 |
| 223 | 0x3e09f0 | 0x3e0a38 | 1 | 2 |
| 224 | 0x3e0a3c | 0x3e0a64 | 1 | 2 |
| 225 | 0x3e0a68 | 0x3e0a74 | 1 | 2 |
| 226 | 0x3e0a78 | 0x3e0a98 | 1 | 1 |
| 227 | 0x3e092c | 0x3e0934 | 1 | 2 |
| 228 | 0x3e0938 | 0x3e093c | 1 | 2 |
| 229 | 0x3e0644 | 0x3e0680 | 1 | 1 |
| 230 | 0x3e0940 | 0x3e0940 | 3 | 2 |
| 231 | 0x3e0944 | 0x3e0958 | 1 | 2 |
| 232 | 0x3e0688 | 0x3e06b0 | 1 | 1 |
| 233 | 0x3e095c | 0x3e095c | 3 | 2 |
| 234 | 0x3e0c64 | 0x3e0c64 | 1 | 2 |
| 235 | 0x3e0ce8 | 0x3e0d04 | 1 | 1 |
| 236 | 0x3e0c68 | 0x3e0c70 | 2 | 1 |
| 237 | 0x3e0960 | 0x3e0970 | 1 | 2 |
| 238 | 0x3e0974 | 0x3e0978 | 1 | 2 |
| 239 | 0x3e06b8 | 0x3e06d8 | 1 | 1 |
| 240 | 0x3e097c | 0x3e097c | 3 | 1 |
| 241 | 0x3e0980 | 0x3e0984 | 5 | 2 |
| 242 | 0x3e0988 | 0x3e098c | 1 | 2 |
| 243 | 0x3e04c8 | 0x3e04c8 | 1 | 1 |
| 244 | 0x3e0990 | 0x3e09ac | 2 | 2 |
| 245 | 0x3e0bd4 | 0x3e0bdc | 1 | 2 |
| 246 | 0x3e0c98 | 0x3e0cb8 | 1 | 1 |
| 247 | 0x3e09b0 | 0x3e09b4 | 1 | 2 |
| 248 | 0x3e09b8 | 0x3e09c8 | 1 | 2 |
| 249 | 0x3e09cc | 0x3e09d4 | 1 | 2 |
| 250 | 0x3e09d8 | 0x3e09e0 | 1 | 2 |
| 251 | 0x3e09e4 | 0x3e09e8 | 1 | 2 |
| 252 | 0x3e04c0 | 0x3e09ec | 1 | 1 |
| 253 | 0x3e04cc | 0x3e04d4 | 2 | 2 |
| 254 | 0x3e04d8 | 0x3e04dc | 1 | 2 |
| 255 | 0x3e04e8 | 0x3e0504 | 1 | 1 |
| 256 | 0x3e04e0 | 0x3e04e0 | 3 | 2 |
| 257 | 0x3e0508 | 0x3e050c | 1 | 1 |
| 258 | 0x3e0c74 | 0x3e0c7c | 1 | 2 |
| 259 | 0x3e0e48 | 0x3e0e68 | 1 | 1 |
| 260 | 0x3e0c80 | 0x3e0c84 | 2 | 1 |
| 261 | 0x3e0c88 | 0x3e0c94 | 2 | 1 |
| 262 | 0x3e0740 | 0x3e0740 | 1 | 1 |
| 263 | 0x3e0be0 | 0x3e0be8 | 20 | 2 |
| 264 | 0x3e0bec | 0x3e0bf0 | 1 | 1 |
| 265 | 0x3e0bf4 | 0x3e0c08 | 2 | 2 |
| 266 | 0x3e0c0c | 0x3e0c10 | 1 | 1 |
| 267 | 0x3e0c14 | 0x3e0c28 | 2 | 1 |
| 268 | 0x3e0c2c | 0x3e0c38 | 5 | 2 |
| 269 | 0x3e0c3c | 0x3e0c60 | 1 | 0 |
| 270 | 0x3e0f34 | 0x3e0f34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 309 | **Edges:** 492

```mermaid
flowchart TD
    BB0["Block 0\n0x3df8b4\n0x3df917"]
    BB1["Block 1\n0x3df918\n0x3df91b"]
    BB2["Block 2\n0x3df91c\n0x3df95f"]
    BB3["Block 3\n0x3df960\n0x3df973"]
    BB4["Block 4\n0x3df974\n0x3df97f"]
    BB5["Block 5\n0x3df980\n0x3df9cb"]
    BB6["Block 6\n0x3df9cc\n0x3df9d3"]
    BB7["Block 7\n0x3df9d4\n0x3dfb8f"]
    BB8["Block 8\n0x3dfb90\n0x3dfb97"]
    BB9["Block 9\n0x3dfb98\n0x3dfba3"]
    BB10["Block 10\n0x3dfba4\n0x3dfba7"]
    BB11["Block 11\n0x3dfba8\n0x3dfbcb"]
    BB12["Block 12\n0x3dfbcc\n0x3dfbcf"]
    BB13["Block 13\n0x3dfbd0\n0x3dfbe3"]
    BB14["Block 14\n0x3dfbe4\n0x3dfbef"]
    BB15["Block 15\n0x3dfbf0\n0x3dfbfb"]
    BB16["Block 16\n0x3dfbfc\n0x3dfc03"]
    BB17["Block 17\n0x3dfc04\n0x3dfc13"]
    BB18["Block 18\n0x3dfc14\n0x3dfc23"]
    BB19["Block 19\n0x3dfc24\n0x3dfc33"]
    BB20["Block 20\n0x3dfc34\n0x3dfc37"]
    BB21["Block 21\n0x3dfc38\n0x3dfc47"]
    BB22["Block 22\n0x3dfc48\n0x3dfc57"]
    BB23["Block 23\n0x3dfc58\n0x3dfc67"]
    BB24["Block 24\n0x3dfc68\n0x3dfc73"]
    BB25["Block 25\n0x3dfc74\n0x3dfc7f"]
    BB26["Block 26\n0x3dfc80\n0x3dfc93"]
    BB27["Block 27\n0x3dfc94\n0x3dfcbf"]
    BB28["Block 28\n0x3dfcc0\n0x3dfcc3"]
    BB29["Block 29\n0x3dfcc4\n0x3dfcd7"]
    BB30["Block 30\n0x3dfcd8\n0x3dfcdb"]
    BB31["Block 31\n0x3dfcdc\n0x3dfcdf"]
    BB32["Block 32\n0x3dfce0\n0x3dfce3"]
    BB33["Block 33\n0x3dfce4\n0x3dfce7"]
    BB34["Block 34\n0x3dfce8\n0x3dfcf3"]
    BB35["Block 35\n0x3dfcf4\n0x3dfd23"]
    BB36["Block 36\n0x3dfd24\n0x3dfd33"]
    BB37["Block 37\n0x3dfd34\n0x3dfd47"]
    BB38["Block 38\n0x3dfd48\n0x3dfd4f"]
    BB39["Block 39\n0x3dfd50\n0x3dfd53"]
    BB40["Block 40\n0x3dfd54\n0x3dfd63"]
    BB41["Block 41\n0x3dfd64\n0x3dfd6b"]
    BB42["Block 42\n0x3dfd6c\n0x3dfd77"]
    BB43["Block 43\n0x3dfd78\n0x3dfdab"]
    BB44["Block 44\n0x3dfdac\n0x3dfdaf"]
    BB45["Block 45\n0x3dfdb0\n0x3dfdb7"]
    BB46["Block 46\n0x3dfdb8\n0x3dfddb"]
    BB47["Block 47\n0x3dfddc\n0x3dfde3"]
    BB48["Block 48\n0x3dfde4\n0x3dfdf7"]
    BB49["Block 49\n0x3dfdf8\n0x3dfe03"]
    BB50["Block 50\n0x3dfe04\n0x3dfe07"]
    BB51["Block 51\n0x3dfe08\n0x3dfe17"]
    BB52["Block 52\n0x3dfe18\n0x3dfe3b"]
    BB53["Block 53\n0x3dfe3c\n0x3dfe3f"]
    BB54["Block 54\n0x3dfe40\n0x3dfe4b"]
    BB55["Block 55\n0x3dfe4c\n0x3dfe5b"]
    BB56["Block 56\n0x3dfe5c\n0x3dfe63"]
    BB57["Block 57\n0x3dfe64\n0x3dfe73"]
    BB58["Block 58\n0x3dfe74\n0x3dfe87"]
    BB59["Block 59\n0x3dfe88\n0x3dfe93"]
    BB60["Block 60\n0x3dfe94\n0x3dfe9f"]
    BB61["Block 61\n0x3dfea0\n0x3dfeab"]
    BB62["Block 62\n0x3dfeac\n0x3dfebb"]
    BB63["Block 63\n0x3dfebc\n0x3dfebf"]
    BB64["Block 64\n0x3dfec0\n0x3dfed7"]
    BB65["Block 65\n0x3dfed8\n0x3dfef7"]
    BB66["Block 66\n0x3dfef8\n0x3dff07"]
    BB67["Block 67\n0x3dff08\n0x3dff17"]
    BB68["Block 68\n0x3dff18\n0x3dff27"]
    BB69["Block 69\n0x3dff28\n0x3dff33"]
    BB70["Block 70\n0x3dff34\n0x3dff47"]
    BB71["Block 71\n0x3dff48\n0x3dff4b"]
    BB72["Block 72\n0x3dff4c\n0x3dff53"]
    BB73["Block 73\n0x3dff54\n0x3dff57"]
    BB74["Block 74\n0x3dff58\n0x3dff6b"]
    BB75["Block 75\n0x3dff6c\n0x3dff7b"]
    BB76["Block 76\n0x3dff7c\n0x3dff8f"]
    BB77["Block 77\n0x3dff90\n0x3dffa3"]
    BB78["Block 78\n0x3dffa4\n0x3dffcb"]
    BB79["Block 79\n0x3dffcc\n0x3dffcf"]
    BB80["Block 80\n0x3dffd0\n0x3dffdf"]
    BB81["Block 81\n0x3dffe0\n0x3dffe3"]
    BB82["Block 82\n0x3dffe4\n0x3dffef"]
    BB83["Block 83\n0x3dfff0\n0x3e0003"]
    BB84["Block 84\n0x3e0004\n0x3e0027"]
    BB85["Block 85\n0x3e0028\n0x3e002b"]
    BB86["Block 86\n0x3e002c\n0x3e0037"]
    BB87["Block 87\n0x3e0038\n0x3e0047"]
    BB88["Block 88\n0x3e0048\n0x3e0057"]
    BB89["Block 89\n0x3e0058\n0x3e006f"]
    BB90["Block 90\n0x3e0070\n0x3e007f"]
    BB91["Block 91\n0x3e0080\n0x3e0097"]
    BB92["Block 92\n0x3e0098\n0x3e00a7"]
    BB93["Block 93\n0x3e00a8\n0x3e00c7"]
    BB94["Block 94\n0x3e00c8\n0x3e00d7"]
    BB95["Block 95\n0x3e00d8\n0x3e00e3"]
    BB96["Block 96\n0x3e00e4\n0x3e00f3"]
    BB97["Block 97\n0x3e00f4\n0x3e0123"]
    BB98["Block 98\n0x3e0124\n0x3e012b"]
    BB99["Block 99\n0x3e012c\n0x3e0133"]
    BB100["Block 100\n0x3e0134\n0x3e014b"]
    BB101["Block 101\n0x3e014c\n0x3e0163"]
    BB102["Block 102\n0x3e0164\n0x3e017f"]
    BB103["Block 103\n0x3e0180\n0x3e0193"]
    BB104["Block 104\n0x3e0194\n0x3e019f"]
    BB105["Block 105\n0x3e01a0\n0x3e01b7"]
    BB106["Block 106\n0x3e01b8\n0x3e01c3"]
    BB107["Block 107\n0x3e01c4\n0x3e01df"]
    BB108["Block 108\n0x3e01e0\n0x3e01f3"]
    BB109["Block 109\n0x3e01f4\n0x3e01ff"]
    BB110["Block 110\n0x3e0200\n0x3e023b"]
    BB111["Block 111\n0x3e023c\n0x3e0247"]
    BB112["Block 112\n0x3e0248\n0x3e0283"]
    BB113["Block 113\n0x3e0284\n0x3e028f"]
    BB114["Block 114\n0x3e0290\n0x3e02a3"]
    BB115["Block 115\n0x3e02a4\n0x3e02af"]
    BB116["Block 116\n0x3e02b0\n0x3e02cf"]
    BB117["Block 117\n0x3e02d0\n0x3e02db"]
    BB118["Block 118\n0x3e02dc\n0x3e02df"]
    BB119["Block 119\n0x3e02e0\n0x3e02f7"]
    BB120["Block 120\n0x3e02f8\n0x3e02fb"]
    BB121["Block 121\n0x3e02fc\n0x3e0307"]
    BB122["Block 122\n0x3e0308\n0x3e030b"]
    BB123["Block 123\n0x3e030c\n0x3e032b"]
    BB124["Block 124\n0x3e032c\n0x3e033f"]
    BB125["Block 125\n0x3e0340\n0x3e0343"]
    BB126["Block 126\n0x3e0344\n0x3e0357"]
    BB127["Block 127\n0x3e0358\n0x3e035b"]
    BB128["Block 128\n0x3e035c\n0x3e036b"]
    BB129["Block 129\n0x3e036c\n0x3e0373"]
    BB130["Block 130\n0x3e0374\n0x3e037f"]
    BB131["Block 131\n0x3e0380\n0x3e038f"]
    BB132["Block 132\n0x3e0390\n0x3e0397"]
    BB133["Block 133\n0x3e0398\n0x3e03a3"]
    BB134["Block 134\n0x3e03a4\n0x3e03a7"]
    BB135["Block 135\n0x3e03a8\n0x3e03bf"]
    BB136["Block 136\n0x3e03c0\n0x3e03d7"]
    BB137["Block 137\n0x3e03d8\n0x3e03f3"]
    BB138["Block 138\n0x3e03f4\n0x3e03ff"]
    BB139["Block 139\n0x3e0400\n0x3e040f"]
    BB140["Block 140\n0x3e0410\n0x3e0417"]
    BB141["Block 141\n0x3e0418\n0x3e041f"]
    BB142["Block 142\n0x3e0420\n0x3e0443"]
    BB143["Block 143\n0x3e0444\n0x3e0467"]
    BB144["Block 144\n0x3e0468\n0x3e047b"]
    BB145["Block 145\n0x3e047c\n0x3e047f"]
    BB146["Block 146\n0x3e0480\n0x3e048b"]
    BB147["Block 147\n0x3e048c\n0x3e0497"]
    BB148["Block 148\n0x3e0498\n0x3e04bb"]
    BB149["Block 149\n0x3e04bc\n0x3e04bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB146
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB146
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB146
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB57
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB61
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB64
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB117
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB116
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB31
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB53
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB54
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB123
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB54
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB121
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB119
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB32
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB112
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB97
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB100
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB102
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"COMPUTED JUMP"| BB74
    BB71 -->|"COMPUTED JUMP"| BB72
    BB71 -->|"COMPUTED JUMP"| BB73
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB105
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB83
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB85
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB107
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB114
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB110
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB146
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB67
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB69
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB76
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB88
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB97
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB63
    BB114 -->|"FALL THROUGH"| BB115

---

[Next part →](INT123_read_frame_0x3df8b4_2.md)